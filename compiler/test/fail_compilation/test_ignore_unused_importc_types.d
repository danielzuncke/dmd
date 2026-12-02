/* TEST_OUTPUT:
---
fail_compilation/test_ignore_unused_importc_types.d(10): Error: cannot use `g` of type `__int128`, ImportC only supports declaring it
---
*/
// https://github.com/dlang/dmd/issues/20470
// EXTRA_FILES: imports/imp_ignore_unused_importc_types.c
import imports.imp_ignore_unused_importc_types;

long t() { return cast(long) g; }   // value used from D
