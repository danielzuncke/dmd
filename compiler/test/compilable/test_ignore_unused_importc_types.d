// https://github.com/dlang/dmd/issues/20470
// EXTRA_FILES: imports/imp_ignore_unused_importc_types.c
import imports.imp_ignore_unused_importc_types;

void main()
{
    auto p = &g;
}

// D code can declare and refer to the type, but not use values
class C { s128 x; S s; }        // class objects are only reached through references
struct W { s128 v; }

void decls()
{
    s128 x;                     // default initialization
    W w;
    s128[2] a;
    take(&x);
    take(&w.v);
    take(&a[0]);
    static assert(s128.sizeof == 16 && s128.alignof == 16 && S.sizeof == 32);
    static assert(!is(typeof(g + 1)));
    static assert(is(typeof(&g)));
}

void classes()
{
    auto c = new C;
    take(&c.x);
    scope c2 = new C;           // on the stack, still only used through a reference
    take(&c2.s.v);
}

// references to pointers are pointers
void refPtr(ref s128* p) { take(p); }

void pointers()
{
    s128* p = &g;
    refPtr(p);
    s128*[2] ps = [&g, &arr[1]];
    foreach (ref q; ps)
        take(q);
    foreach (q; ps)
        take(q);
}

// slices only refer to elements, like pointers
void takeSlice(s128[] s) { take(s.ptr); }

void slices()
{
    s128[] d = arr[];
    takeSlice(d);
    take(&d[1]);
    auto n = d.length;
    s128[2] b;
    takeSlice(b[]);
    auto e = new s128[](3);     // default initialized elements
    take(&e[0]);
    auto c = d.capacity;
    auto same = d is e;         // compares references
    s128*[] ps = [&g];
    auto qs = ps.dup;
}

void typeOnly()
{
    s128*[int] aa;              // pointers only, hashed by address
    int[s128*] bb;
    bb[&g] = 1;
    typeof(S.init) x;
}

struct WithDefault { s128 v; int x = 1; }   // not zero-initialized
void defaults() { WithDefault w; take(&w.v); }
