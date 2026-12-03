/* TEST_OUTPUT:
---
fail_compilation/test_ignore_unused_importc_types.d(66): Error: cannot use `g` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(72): Error: cannot use `a` of type `W` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(72): Error: cannot use `b` of type `W` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(73): Error: cannot use `gs` of type `S` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(73): Error: cannot use `gs` of type `S` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(74): Error: cannot use `c.x` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(74): Error: cannot use `g` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(75): Error: cannot use `__int128_t.init` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(76): Error: cannot use `g` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(77): Error: cannot use `g` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(78): Error: cannot use `x` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(70): Error: cannot use return value of `id` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(70): Error: cannot use parameter `x` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(70): Error: cannot use `x` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(79): Error: template instance `test_ignore_unused_importc_types.id!(__int128_t)` error instantiating
fail_compilation/test_ignore_unused_importc_types.d(79): Error: cannot use `g` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(79): Error: cannot use `id(g)` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(82): Error: cannot use parameter `x` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(83): Error: cannot use parameter `x` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(84): Error: cannot use return value of `t14` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(84): Error: cannot use `g` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(86): Error: cannot use `g` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(87): Error: cannot use `x` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(88): Error: cannot use `new __int128_t` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(91): Error: cannot use struct literal `S(1, g)` of type `S` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(92): Error: cannot use struct literal `S(1)` of type `S` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(93): Error: cannot use `new __int128_t(g)` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(94): Error: cannot use `new S(1, g)` of type `S` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(95): Error: cannot use `g` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(95): Error: cannot use `g` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(96): Error: cannot use `g` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(97): Error: cannot use `g` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(98): Error: cannot use `b` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(98): Error: cannot use `arr` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(99): Error: cannot use parameter `x` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(100): Error: cannot use return value of `t24` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(100): Error: cannot use `arr` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(101): Error: cannot use `b[]` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(102): Error: cannot use `a` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(102): Error: cannot use `b` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(103): Error: cannot use `a` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(106): Error: cannot have associative array of `__int128`
fail_compilation/test_ignore_unused_importc_types.d(107): Error: cannot have associative array key of `__int128`
fail_compilation/test_ignore_unused_importc_types.d(108): Error: cannot have associative array key of `S` containing `__int128`
fail_compilation/test_ignore_unused_importc_types.d(109): Error: cannot have associative array of `__int128`
fail_compilation/test_ignore_unused_importc_types.d(111): Error: cannot use `arr` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(111): Error: cannot use `arr` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(112): Error: cannot use `arr[]` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(112): Error: cannot use `arr[]` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(114): Error: cannot use `S.init` of type `S` containing `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(115): Error: cannot use `__int128_t[2].init` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(116): Error: cannot use `__int128_t.init` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(118): Error: cannot use `arr` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(119): Error: cannot use `arr[]` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(120): Error: cannot use `d` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(121): Error: cannot use `d` of type `__int128`, only declarations and pointers are supported
fail_compilation/test_ignore_unused_importc_types.d(122): Error: cannot use `d` of type `__int128`, only declarations and pointers are supported
---
*/
// https://github.com/dlang/dmd/issues/20470
// EXTRA_FILES: imports/imp_ignore_unused_importc_types.c
import imports.imp_ignore_unused_importc_types;

long t() { return cast(long) g; }   // value used from D

class C { s128 x; }
struct W { s128 v; }
T id(T)(T x) { return x; }

void t1() { W a, b; a = b; }                            // D struct containing it
bool t2() { return gs == gs; }                          // struct equality compares members
bool t3(C c) { return c.x == g; }                       // class field
void t4() { auto x = g.init; }
void t5() { auto x = g.tupleof; }                       // the placeholder's own members
void t6() { auto x = __traits(getMember, g, "__bytes"); }
void t7() { foreach (x; arr) {} }                       // copied element
void t8() { id(g); }                                    // template by value

// references are a D concept, not supported
void t12(ref s128 x) { }
void t13(out s128 x) { }
ref s128 t14() { return g; }
void refParam(ref s128 x);
void t15() { refParam(g); }
void t16() { foreach (ref x; arr) {} }
void t17() { auto p = new s128; }                       // druntime takes it by `ref`

// D literals and array copies
char t9() { return S(1, g).c; }                         // struct literal
char t18() { return S(1).c; }
void t10() { auto p = new s128(g); }                    // was an error about the placeholder's member
void t19() { auto p = new S(1, g); }
size_t t20() { return [g, g].length; }                  // array literal
void t21() { s128[] d = [g]; }
void t22() { auto x = [1: g]; }                         // associative array literal
void t11() { s128[2] b; b = arr; }                      // static arrays are copied by value
void t23(s128[2] x) { }
s128[2] t24() { return arr; }
void t25() { s128[2] b; b[] = arr[]; }                  // slice copy
void t26() { s128[] a, b; auto c = a ~ b; }             // concatenation
void t27() { s128[] a, b; a ~= b; }

// associative arrays hash, compare and copy their keys and values
void t28() { s128[int] aa; }
void t29() { int[s128] aa; }
void t30() { int[S] aa; }
void t31() { s128[][int] aa; }
// comparing arrays compares the elements
bool t32() { return arr == arr; }
bool t33() { return arr[] < arr[]; }
// no value is known, not even zero
char t34() { return S.init.c; }
size_t t35() { return arr.init.length; }
void t36() { auto x = g.init; }
// copies into new memory
void t37() { auto d = arr.dup; }
void t38() { auto d = arr[].idup(); }
void t39() { s128[] d; d.length = 5; }
void t40() { s128[] d; d.length++; }
void t41() { s128[] d; d.reserve(5); }
