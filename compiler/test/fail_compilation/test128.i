/* TEST_OUTPUT:
---
fail_compilation/test128.i(13): Error: cannot use `__res` of type `unsigned __int128`, only declarations and pointers are supported
fail_compilation/test128.i(14): Error: cannot use `__res` of type `unsigned __int128`, only declarations and pointers are supported
fail_compilation/test128.i(15): Error: cannot use `__res` of type `unsigned __int128`, only declarations and pointers are supported
---
 */

// https://issues.dlang.org/show_bug.cgi?id=23614

unsigned long long _mulx_u64(unsigned long long __X, unsigned long long __Y, unsigned long long *__P)
{
    unsigned __int128 __res = (__int128) __X * __Y;
    *__P = (unsigned long long) (__res >> 64);
    return (unsigned long long) __res;
}
