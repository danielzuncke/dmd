/* TEST_OUTPUT:
---
fail_compilation/test_ignore_unused_importc_types.c(73): Error: cannot use `a` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(74): Error: cannot use `a` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(74): Error: cannot use `b` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(75): Error: cannot use `a` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(76): Error: cannot use `x` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(77): Error: cannot use `a` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(78): Error: cannot use `a` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(79): Error: cannot use `a` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(80): Error: cannot use `u` of type `unsigned __int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(80): Error: cannot use `a` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(81): Error: cannot use `a` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(82): Error: cannot use return value of `t9` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(82): Error: cannot use `a` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(83): Error: cannot use parameter `x` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(84): Error: cannot use `a` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(85): Error: cannot use `u` of type `unsigned __int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(96): Error: cannot use `a` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(97): Error: cannot use `a` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(98): Error: cannot use `a` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(99): Error: cannot use `a` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(100): Error: cannot use `*p` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(101): Error: cannot use `arr[0]` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(102): Error: cannot use `(*ps).v` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(103): Error: cannot use `a` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(104): Error: cannot use `a` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(105): Error: cannot use `a` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(106): Error: cannot use `a` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(107): Error: cannot use `cast(__int128_t)1` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(108): Error: cannot use `x` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(111): Error: cannot use `*ps` of type `S` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(111): Error: cannot use `gs` of type `S` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(112): Error: cannot use `gs` of type `S` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(113): Error: cannot use `getS()` of type `S` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(114): Error: cannot use `s` of type `S` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(115): Error: cannot use `s` of type `S` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(116): Error: cannot use `x` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(117): Error: cannot use compound literal `(struct S){1, 2}` of type `S` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(118): Error: cannot use compound literal `(__int128_t[2]){1, 2}` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(120): Error: cannot use compound literal `(__int128_t){-1}` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(121): Error: cannot use compound literal `(struct S){1}` of type `S` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(122): Error: cannot use `a` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(123): Error: cannot use `x` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(124): Error: cannot use `a` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(125): Error: cannot use `a` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(126): Error: cannot use `a` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(126): Error: cannot use `b` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(127): Error: cannot use return value of `t42` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(128): Error: cannot use return value of `t43` of type `S` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(128): Error: cannot use `*p` of type `S` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(140): Error: cannot use `g3` of type `L3` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(140): Error: cannot use `h3` of type `L3` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(141): Error: cannot use `ga` of type `A` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(141): Error: cannot use `gb` of type `A` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(142): Error: cannot use `n1` of type `N` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(142): Error: cannot use `*n2.next` of type `N` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(143): Error: cannot use `g3.c.b[2].a[1].v` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(145): Error: cannot use `a` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.c(148): Error: cannot use `a` of type `__int128`, only declarations and pointers are supported
---
*/

// https://github.com/dlang/dmd/issues/20470

// Declaring __int128 is accepted, using a value is an error.
// Errors at global scope stop function bodies from being checked, see test_ignore_unused_importc_types_global.c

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

struct S { char c; __int128 v; };
struct S gs, *ps;
__int128 arr[2], *p;
int c;
int printf(const char *, ...);
void (*fp)(__int128);
struct S getS(void);
void takeS(struct S);

int t13(void)  { return !a; }                       // logical operators
int t14(void)  { return a && 1; }
void t15(void) { a += 1; }                          // compound assignment
int t16(void)  { return (a, 1); }                   // comma
int t17(void)  { return *p == 0; }                  // through a pointer
int t18(void)  { return arr[0] == 0; }              // array element
int t19(void)  { return ps->v == 0; }               // member of a containing struct
int t20(void)  { return a.__bytes[0]; }             // member of the placeholder itself
void t21(void) { printf("%d", a); }                 // variadic argument
void t22(void) { fp(a); }                           // through a function pointer
void t23(void) { switch (a) { default: break; } }   // switch condition
int t24(int i) { switch (i) { case (__int128)1: return 1; } return 0; } // cast to the type
void t25(void) { static __int128 x = 1; }           // static local initializer

// structs containing the type can't be used by value either
void t26(void) { *ps = gs; }                        // copy
void t27(void) { takeS(gs); }                       // passed by value
int t28(void)  { return getS().c; }                 // returned by value
void t29(void) { struct S s = {1, a}; }             // initializer
void t30(void) { struct S s = {1, -1}; }            // brace elision into the placeholder (was silently 255)
void t31(void) { __int128 x[2] = {1, 2}; }          // array initializer
int t32(void)  { return (struct S){1, 2}.c; }       // compound literals
void *t33(void) { return (__int128[2]){1, 2}; }

void *t34(void) { return &(__int128){-1}; }          // was accepted, `-1` gave 255
void *t35(void) { return &(struct S){1}; }
void t36(void) { c ? a : 1; }                       // conditional branches
void t37(void) { __int128 x[2] = {}; }              // empty initializer
void t39(void) { a; }                               // discarded values are still read
void t40(void) { (void)a; }
void t41(void) { c ? a : b; }
__int128 t42(void) { for (;;); }                    // definition returning by value
struct S t43(struct S *p) { return *p; }

// nesting is found, also through arrays, unions and anonymous members
struct L0 { __int128 v; };
struct L1 { struct L0 a[2]; };
struct L2 { struct L1 b[3]; int x; };
struct L3 { union { struct L2 c; long l; }; };
struct A { int i; struct { union { char c; __int128 v; }; }; };
struct N { struct N *next; __int128 v; };           // recursion through a pointer
struct L3 g3, h3;
struct A ga, gb;
struct N n1, n2;
void t44(void) { g3 = h3; }
void t45(void) { ga = gb; }
void t46(void) { n1 = *n2.next; }
int t47(void)  { return g3.c.b[2].a[1].v == 0; }

void t48(void) { for (;; a) {} }                    // discarded in a for increment

// accepted divergence from gcc: an unevaluated operand is still checked
int t38(void) { return sizeof(a + 1); }
