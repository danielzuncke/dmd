/* TEST_OUTPUT:
---
fail_compilation/test_ignore_unused_importc_types.c(27): Error: cannot use `a` of type `__int128`, ImportC only supports declaring it
fail_compilation/test_ignore_unused_importc_types.c(28): Error: cannot use `a` of type `__int128`, ImportC only supports declaring it
fail_compilation/test_ignore_unused_importc_types.c(29): Error: cannot use `a` of type `__int128`, ImportC only supports declaring it
fail_compilation/test_ignore_unused_importc_types.c(30): Error: cannot use `x` of type `__int128`, ImportC only supports declaring it
fail_compilation/test_ignore_unused_importc_types.c(31): Error: cannot use `a` of type `__int128`, ImportC only supports declaring it
fail_compilation/test_ignore_unused_importc_types.c(32): Error: cannot use `a` of type `__int128`, ImportC only supports declaring it
fail_compilation/test_ignore_unused_importc_types.c(33): Error: cannot use `a` of type `__int128`, ImportC only supports declaring it
fail_compilation/test_ignore_unused_importc_types.c(34): Error: cannot use `u` of type `unsigned __int128`, ImportC only supports declaring it
fail_compilation/test_ignore_unused_importc_types.c(35): Error: cannot use `a` of type `__int128`, ImportC only supports declaring it
fail_compilation/test_ignore_unused_importc_types.c(36): Error: cannot use `a` of type `__int128`, ImportC only supports declaring it
fail_compilation/test_ignore_unused_importc_types.c(37): Error: cannot use parameter `x` of type `__int128`, ImportC only supports declaring it
fail_compilation/test_ignore_unused_importc_types.c(38): Error: cannot use `a` of type `__int128`, ImportC only supports declaring it
fail_compilation/test_ignore_unused_importc_types.c(39): Error: cannot use `u` of type `unsigned __int128`, ImportC only supports declaring it
---
*/

// https://github.com/dlang/dmd/issues/20470

// Declaring __int128 is accepted, using a value is an error.

__int128 a, b;
unsigned __int128 u;
void f(__int128);

int t1(void)         { return a + 1; }              // arithmetic
int t2(void)         { return a == b; }             // comparison
int t3(void)         { return (long)a; }            // explicit cast
int t4(void)         { __int128 x = 0; return 0; }  // initializer, implicit conversion
int t5(void)         { a++; return 0; }             // postfix increment
int t5b(void)        { ++a; return 0; }             // prefix increment
int t6(void)         { if (a) return 1; return 0; } // condition
int t7(void)         { u = a; return 0; }           // assignment
int t8(void)         { f(a); return 0; }            // passed by value
__int128 t9(void)    { return a; }                  // returned by value
void t10(__int128 x) { }                            // definition with by-value parameter
int t11(void)        { return -a; }                 // unary
int t12(void)        { return u >> 64; }            // shift
