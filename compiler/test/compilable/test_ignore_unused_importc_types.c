// https://github.com/dlang/dmd/issues/20470

// Declarations involving __int128 are accepted as long as no value is used.

typedef __int128 s128;
typedef unsigned __int128 u128;

s128 g;                         // zero-initialized global
u128 *p = 0;
struct S { char c; __int128 v; };
void proto(__int128);           // prototype only, never called
void take(__int128 *);

void use(void) { take(&g); }    // only the address is used

_Static_assert(sizeof(__int128) == 16, "size");
#if defined(__x86_64__) || defined(__aarch64__)
_Static_assert(_Alignof(__int128) == 16, "alignment as in gcc");
_Static_assert(sizeof(struct S) == 32, "layout as in gcc");
#endif

#if defined(__linux__)
#include <linux/types.h>        // the case from the issue: typedefs only
#endif
