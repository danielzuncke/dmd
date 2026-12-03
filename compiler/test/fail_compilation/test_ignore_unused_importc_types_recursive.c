/* TEST_OUTPUT:
---
fail_compilation/test_ignore_unused_importc_types_recursive.c(13): Error: struct `test_ignore_unused_importc_types_recursive.X` cannot have field `x` with same struct type
fail_compilation/test_ignore_unused_importc_types_recursive.c(18): Error: struct `test_ignore_unused_importc_types_recursive.A` no size because of forward reference
fail_compilation/test_ignore_unused_importc_types_recursive.c(17):        error on member `test_ignore_unused_importc_types_recursive.A.b`
---
*/

// https://github.com/dlang/dmd/issues/20470

// Invalid structs that contain themselves: looking for the placeholder must not loop.

struct X { struct X x; __int128 v; };
struct X gx = {0};

struct B;
struct A { struct B b; __int128 v; };
struct B { struct A a; };
struct A ga = {0};
