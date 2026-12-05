#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457b8280.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141702e30.h"
#include "unsorted/14265e560.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

uint64_t sub_1457b8280(struct s_1457b8280_0 *a1)
{
    uint64_t v1, v4, v7;
    uint32_t v2, v3, v5;
    void *v6;

    if ((void *)a1 == &g_1476d50a0) {
        return (uint64_t)&g_1476d50a0;
    }
    sub_141703e60(&g_1476d50a0);
    v1 = *(uint64_u *)&g_1476d50a8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1476d50a8 = 0;
    *(uint32_u *)&g_1476d50a0 = 0;
    v2 = a1->f0x0_32;
    v3 = a1->f0x4_32;
    if (v3 != 0 && (v2 & 0xfffffff) == 0) {
        v4 = sub_145503b80(v3, 87);
        sub_142664580((uint32_t)v4);
        v5 = *(uint32_u *)&g_1476d50a0;
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_1476d50a8;
            v7 = 0;
            do {
                *(uint64_u *)(v6 + v7) = 0x8080808080808080;
                *(uint64_u *)(v6 + v7 + 8) = 0x8080808080808080;
                v7 = v7 + 2832;
            } while ((uint64_t)v5 * 2832 != v7);
        }
        return sub_1426645f0(a1);
    }
    *(uint32_u *)&g_1476d50a0 = v2;
    *(uint32_u *)&g_1476d50a4 = v3;
    a1->f0x4_32 = 0;
    *(uint64_u *)&g_1476d50a8 = 0;
    *(uint64_u *)&g_1476d50a8 = a1->f0x8_64;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return 0;
}
