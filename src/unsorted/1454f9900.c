#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f9900.h"
#include "unsorted/144e7f410.h"

void sub_1454f9900(void *a1, void *a2)
{
    uint64_t r8;
    uint64_t v1, v2;

    v1 = *(uint64_u *)a2;
    if (v1 != 0) {
        v2 = *(uint64_u *)(*(uint64_u *)a1 + 456);
        if (v2 != (uint64_t)sub_144e89130) {
            ((fn_t)v2)(a1, v1, r8, sub_144e89130); return;
        }
    }
    return;
}
