#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145969b30.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140066af0.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/141b27590.h"
#include "unsorted/14364b010.h"
#include "unsorted/14383c290.h"
#include "unsorted/14430ee40.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145524260.h"

void class_1465d3ba0::vf17(struct s_14364b010_2 *a2, struct s_145969b30_2 *a3)
{
    struct s_145969b30_32 *v1;
    struct s_145969b30_33 *v2;
    struct s_145969b30_34 *v3;
    void *v4, *v10, *v11;
    uint32_t v5, v6, v7, v8;
    uint64_t v9;
    uint8_t local_94[4];
    uint8_t local_90[4];
    uint32_t local_8c;
    uint8_t local_88[48];
    uint8_t local_58[31];

    v1 = (struct s_145969b30_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    v2 = (struct s_145969b30_33 *)sub_141b27590(((struct s_141b27590_0 *)(a2->f0x38_64)), ((struct s_141b27590_0 *)(a2->f0x40_64)));
    if (v2 == NULL) {
        return;
    }
    if (sub_1404e2c40(v2->f0x48_32) == 0) {
        return;
    }
    if (sub_144dd7540(v1->f0x9c_32) == 0) {
        return;
    }
    if (a3->f0x94_32 == 0) {
        return;
    }
    if (a3->f0xd4_32 != 0) {
        return;
    }
    v3 = (struct s_145969b30_34 *)this->f0x40_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3->f0x40_64;
    if (v4 == NULL) {
        return;
    }
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0x3f80000000000000;
    *(uint128_t *)&local_88[16] = 0;
    *(uint64_u *)&local_88[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_88[40] = 0x3f8000003f800000;
    *(uint128_t *)local_58 = 0;
    *(uint64_u *)&local_58[16] = 0x1ffff;
    sub_145524260(((struct s_142b7ddb0_1 *)(local_58)), 0);
    *(uint32_u *)&local_58[24] = 0;
    *(uint16_u *)&local_58[28] = 255;
    *(uint8_t *)&local_58[30] = 0;
    if ((uint8_t)VCALL(v4, 1)(v4, local_88, a2, 0)   != 0) {
        local_8c = 0;
        v5 = a3->f0x64_32;
        sub_14383c8f0(v1, v5, ((uint64_t)(&local_8c)), ((uint64_t)(local_90)), ((uint64_t)(local_88)), ((uint64_t)(local_94)));
        v6 = this->f0x48_32;
        v7 = local_8c;
        v8 = a3->f0xd4_32;
        if (v8 != a3->f0xd0_32) {
            v9 = v8;
        } else {
            sub_14430ee40(((struct s_140003fc0_0 *)(((char *)((void *)a3)) + 208)), (v8 > 1 ? v8 >> 1 : 1) + v8);
            v9 = a3->f0xd4_32;
        }
        v10 = (void *)a3->f0xd8_64;
        a3->f0xd4_32 = v9 + 1;
        v11 = ((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 4);
        *(uint32_u *)v11 = v5;
        *(uint32_u *)(((char *)(v11)) + 4) = v6;
        *(uint32_u *)(((char *)(v11)) + 8) = v7;
        *(uint8_t *)(((char *)(v11)) + 12) = 0;
    }
    return;
}
