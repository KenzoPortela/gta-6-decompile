#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a65f50.h"
#include "unsorted/141858b50.h"
#include "unsorted/144fab520.h"
#include "unsorted/144fc99c0.h"

void sub_141a65f50(struct s_141a65f50_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    void *v3, *v4, *v5;
    uint32_t v6, v7;

    if (a1->f0x8_64 != 0) {
        return;
    }
    v1 = a4;
    v2 = -a4 & (uint32_t)(a2 + v1 - 1);
    v3 = (void *)sub_144fac3c0(sub_144fc99c0(0, 5), a3 * a2 + v2, v1);
    a1->f0x0_64 = (uint64_t)v3;
    memset(v3, 0, v2);
    if (a2 > 0x1ffff) {
        return;
    }
    v4 = (void *)(v2 + a1->f0x0_64);
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x18_32 = a3;
    a1->f0x1c_32 = a2;
    if (a2 < 2) {
        v5 = v4;
    } else {
        v6 = 1;
        v5 = v4;
        do {
            *(uint32_u *)v5 = v6;
            v7 = v6 + 1;
            v5 = v4 + a1->f0x18_32 * v6;
            v6 = v7;
        } while (v6 < a1->f0x1c_32);
    }
    *(uint32_u *)v5 = 0x1ffff;
    a1->f0x10_64 = 0;
    return;
}
