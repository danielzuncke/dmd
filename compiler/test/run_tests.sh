#!/bin/bash
# Run the dmd tests relevant to the current work (R4: __int128 accepted until used),
# with AUTO_UPDATE=1 so TEST_OUTPUT blocks are rewritten; check the changes with git diff.
#   ./run_tests.sh            rebuild dmd and druntime, then run all tests below
#   ./run_tests.sh ignore     only tests whose path contains "ignore" (the new ones)
#   NO_BUILD=1 ./run_tests.sh skip the rebuild
# Lives in compiler/test (untracked, don't commit it).
cd "$(dirname "$(readlink -f "$0")")" || exit 1
DMD_REPO=$(git rev-parse --show-toplevel) || exit 1
export HOST_DMD=${HOST_DMD:-$HOME/dlang/dmd-2.114.0/linux/bin64/dmd}
export AUTO_UPDATE=1

if [ -z "$NO_BUILD" ]; then
    echo "=== building dmd and druntime"
    # both only rebuild what changed; druntime also refreshes druntime/import
    # (__importc_builtins.di, core/stdc/config.d), which the tests read
    if ! (cd "$DMD_REPO" && ./compiler/src/build.d && make -C druntime -j"$(nproc)" > /dev/null); then
        echo "build FAILED, not running tests"
        exit 1
    fi
fi

TESTS=(
    # new tests
    fail_compilation/test_ignore_unused_importc_types.c
    fail_compilation/test_ignore_unused_importc_types.d
    fail_compilation/test_ignore_unused_importc_types_global.c
    fail_compilation/test_ignore_unused_importc_types_recursive.c
    compilable/test_ignore_unused_importc_types.c
    compilable/test_ignore_unused_importc_types.d
    # existing tests touched by the change
    fail_compilation/test128.i      # __int128 arithmetic (bmi2intrin _mulx_u64): must still fail, new message
    compilable/stdcheaders.c        # remove the aarch64 guard around <signal.h>
    fail_compilation/fail22827.d    # D `cent`/`ucent`: must keep failing unchanged
)

pass=() fail=() missing=()
for t in "${TESTS[@]}"; do
    [ $# -gt 0 ] && [[ $t != *"$1"* ]] && continue
    if [ ! -f "$t" ]; then missing+=("$t"); continue; fi
    echo "=== $t"
    # -f: also rerun when only druntime changed (run.d only compares against the dmd binary)
    if ./run.d -f "$t"; then pass+=("$t"); else fail+=("$t"); fi
done

echo
echo "passed:  ${#pass[@]}";  for t in "${pass[@]}";    do echo "  $t"; done
echo "FAILED:  ${#fail[@]}";  for t in "${fail[@]}";    do echo "  $t"; done
[ ${#missing[@]} -gt 0 ] && { echo "missing: ${#missing[@]}"; for t in "${missing[@]}"; do echo "  $t"; done; }
echo
echo "TEST_OUTPUT changes:"
git -C "$DMD_REPO" status --short -- compiler/test
[ ${#fail[@]} -eq 0 ]
