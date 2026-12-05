#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418517d0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14020ab20.h"
#include "unsorted/1402e4dc0.h"
#include "unsorted/14079a840.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/1451a42f0.h"
#include "unsorted/1453c7f30.h"

struct s_1418517d0_0 *sub_1418517d0(struct s_1418517d0_0 *a1, struct s_1418517d0_1 *a2, void *a3, struct s_1451a42f0_0 *a4)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5;
    uint32_t v6, v7;
    uint8_t local_50[32];

    v1 = a2->f0x10_32;
    v2 = sub_140aeb590((uint32_t)v1, (uint32_t)v1, a4);
    a1->f0x0_64 = v2;
    v3 = *(uint64_u *)&g_14abce178;
    if (v3 <= v2 && v3 + 0x1fffff >= v2) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)a1 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)a1 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    }
    if (v1 >= 1) {
        v6 = 0;
        do {
            sub_1418518a0(local_50, a2, a3 + 8 + ((uint64_t)(a2->f0xc_32 + v6) << 3));
            sub_1453c7f30(a1->f0x0_64, v6, local_50);
            v7 = v6 + 1;
            v6 = v7;
        } while ((uint32_t)v1 != v6);
    }
    a1->f0x8_32 = a2->f0x14_32 - a2->f0xc_32;
    a1->f0xc_64 = *(uint64_u *)a2->f0x0_64;
    a1->f0x14_32 = a2->f0x8_32;
    return a1;
}

struct s_1418518a0_0 *sub_1418518a0(struct s_1418518a0_0 *a1, struct s_1418518a0_1 *a2, void *a3)
{
    struct s_1418518a0_32 *v1;
    struct s_1453c7f30_0 *v2, *v6;
    uint64_t v3, v4, v5;
    uint8_t local_19;

    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    v1 = *(ptr_u *)a3;
    a1->f0x0_64 = v1->f0x0_64;
    a1->f0x8_64 = v1->f0x8_64;
    a1->f0x10_32 = *(uint32_u *)(*(uint64_u *)a3 + 16);
    v2 = (struct s_1453c7f30_0 *)sub_140aeb590(2, 2, &g_14abc45b8);
    a1->f0x18_64 = (uint64_t)v2;
    v3 = *(uint64_u *)&g_14abce178;
    if (v3 <= (uint64_t)v2 && v3 + 0x1fffff >= (uint64_t)v2) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&a1->f0x18_64 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&a1->f0x18_64 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v2 = (struct s_1453c7f30_0 *)a1->f0x18_64;
        }
    }
    local_19 = a2->f0x1c_32 == 0;
    sub_1453c7f30(v2, 0, &local_19);
    v6 = (struct s_1453c7f30_0 *)a1->f0x18_64;
    local_19 = a2->f0x1c_32 == 1;
    sub_1453c7f30(v6, 1, &local_19);
    return a1;
}
