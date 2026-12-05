#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dad0c0.h"
#include "unsorted/14016bda0.h"
#include "unsorted/144dad110.h"
#include "unsorted/145f0b930.h"

int32_t sub_144dad0c0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    struct s_144dad110_0 *v2;
    uint32_t v3;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 144);
    if (v1 != (uint64_t)sub_145f0b930) {
        v2 = (struct s_144dad110_0 *)((fn_t)v1)(a1, a2, a3, sub_145f0b930);
        a3 = (uint32_t)a3;
    } else {
        v2 = a1 + 256;
    }
    v3 = (uint32_t)sub_144dad110(v2, a2, (uint32_t)a3 << 1) >> 1;
    return v3;
}
