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

// gcc's predefined names
__int128_t g2;
__uint128_t g3;

// storage classes and qualifiers without initializer
extern __int128 e;
_Thread_local __int128 tl;
_Atomic __int128 at;
static const __int128 sc;

// containing aggregates: declaring, member access and addresses are fine
struct T { struct S s; __int128 arr[2]; };
union U { __int128 a; long l[2]; };
struct S gs;
struct T gt;
union U gu;
struct S *ps = &gs;

void (*fp)(__int128) = proto;   // function pointer, not called
__int128 *arrp[2] = { 0, &g };  // array of pointers

enum { A = sizeof(__int128), B = _Alignof(unsigned __int128), C = sizeof(struct T) };

void decls(void)
{
    __int128 x;                 // local without initializer
    struct S s;
    __int128 arr[2];
    __typeof__(g) y;            // typeof doesn't read the value
    take(&x);
    take(&arr[1]);              // address of an element
    take(&s.v);
    take(&ps->v);
    take(&gt.s.v);
}

long sizes(void)
{
    // the operand of sizeof/_Alignof is not evaluated
    return sizeof g + sizeof(gs) + _Alignof(g) + sizeof(gt.arr) + sizeof(*ps);
}

char members(void)
{
    return gs.c + ps->c + gt.s.c + (char)gu.l[0];   // other members of containing aggregates
}

long pointers(void)
{
    __int128 *q = &g, *r = q + 1;   // pointer arithmetic only needs the size
    r++;
    if (q == r || !q)               // comparing pointers
        return 0;
    return (r - q) + *(long *)q;    // reading through a cast pointer is the escape hatch
}

int generic(void)
{
    return _Generic(g, __int128: 1, default: 0);    // controlling expression is not evaluated
}

// copying through pointers is the visible workaround for copying values
void *memcpy(void *, const void *, unsigned long);
void copy(struct S *d, const struct S *s) { memcpy(d, s, sizeof *d); }

// nesting: arrays, unions, anonymous members, recursion through pointers
struct L0 { __int128 v; };
struct L1 { struct L0 a[2]; };
struct L2 { struct L1 b[3]; int x; };
struct L3 { union { struct L2 c; long l; }; };
struct N { struct N *next; __int128 v; };
struct M2;
struct M1 { struct M2 *m; __int128 v; };
struct M2 { struct M1 *m; struct M1 one; };
struct L3 gl3;
struct N n;
struct M2 m2;

long nested(void)
{
    take(&gl3.c.b[2].a[1].v);
    take(&n.next->next->v);
    take(&m2.m->m->one.v);
    return gl3.l + gl3.c.x + sizeof(struct L3);
}
