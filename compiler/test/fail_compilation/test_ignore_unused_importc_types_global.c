/* TEST_OUTPUT:
---
fail_compilation/test_ignore_unused_importc_types_global.c(27): Error: cannot use `g1` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types_global.c(28): Error: cannot use `g2` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types_global.c(29): Error: cannot use `g3` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types_global.c(31): Error: cannot use `s2` of type `S` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types_global.c(32): Error: cannot use `s3` of type `S` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types_global.c(35): Error: cannot use `arr1` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types_global.c(36): Error: cannot use `arr2` of type `S` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types_global.c(37): Error: cannot use `arr3` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types_global.c(38): Error: cannot use compound literal `(struct S){1}` of type `S` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types_global.c(39): Error: cannot use `c1` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types_global.c(42): Error: bit-field `x` of type `__int128` is not supported
fail_compilation/test_ignore_unused_importc_types_global.c(42): Error: bit-field `y` of type `unsigned __int128` is not supported
fail_compilation/test_ignore_unused_importc_types_global.c(42): Error: anonymous bit-field of type `__int128` is not supported
---
*/

// https://github.com/dlang/dmd/issues/20470

// Initializing a global is a use of the type, also for structs and arrays containing it.

struct S { char c; __int128 v; };
struct T { struct S s; };
union U { __int128 a; long l[2]; };

__int128 g1 = 1;
__int128 g2 = {0};
static __int128 g3 = 1;
struct S s1 = {1};                  // the placeholder member is zero, but S is used
struct S s2 = {1, -1};              // brace elision into the placeholder (was silently 255)
struct S s3 = {};
struct T t1 = {{1}};                // nested
union U u1 = { .l = {1, 2} };       // through another union member
__int128 arr1[2] = {1, 2};
struct S arr2[2] = {{1}};
__int128 arr3[2] = {};
struct S *ps = &(struct S){1};      // compound literal
const __int128 c1 = 0;

// gcc accepts __int128 bit-fields, but their layout and values need the integer type
struct B { __int128 x : 3; unsigned __int128 y : 2; __int128 : 1; };
