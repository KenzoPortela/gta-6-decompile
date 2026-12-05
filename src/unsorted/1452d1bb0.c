#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452d1bb0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1401bd830.h"
#include "unsorted/1404d44b0.h"
#include "unsorted/140c4e860.h"
#include "unsorted/142089b10.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dd7660.h"
#include "unsorted/144f514d0.h"
#include "unsorted/1450021b0.h"

void sub_1452d1bb0(struct s_1452d1bb0_0 *a1)
{
    struct s_1404d44b0_0 *v1;
    struct s_1452d1bb0_32 *v2;
    uint8_t v3;
    uint64_t v4;
    struct s_1452d1bb0_35 *v5;

    sub_1452d1c40(a1);
    v1 = (struct s_1404d44b0_0 *)a1->f0x968_64;
    if (v1 != NULL) {
        sub_1404d44b0(v1);
    }
    if ((a1->f0xb79_8 & 8) == 0) {
        return;
    }
    v2 = (struct s_1452d1bb0_32 *)sub_1450021b0(a1->f0x688_64);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x30_8;
    if (v3 != 4) {
        if (v3 != 2) {
            return;
        }
        v4 = v2->f0x9c_32;
    } else {
        if (*(uint8_t *)(sub_144f515e0(v2) + 48) != 2) {
            return;
        }
        v4 = *(uint32_u *)(sub_144f515e0(v2) + 156);
    }
    v5 = (struct s_1452d1bb0_35 *)sub_144db7a10(v4);
    if (v5 != NULL) {
        v5->f0x4d0_8 = v5->f0x4d0_8 | 0x80;
    }
    return;
}

uint128_t sub_1452d1c40(struct s_1452d1c40_0 *a1)
{
    float v1;
    uint32_t v2;
    uint64_t v3, v8, v17;
    struct s_1452d1c40_33 *v4;
    struct s_1452d1c40_34 *v5;
    uint8_t v6;
    struct s_1452d1c40_35 *v7;
    void *v9, *v10, *v12, *v16;
    v256_t v11, v13, v14, v15;
    uint8_t local_78[96];

    v1 = a1->f0x788_f32;
    if (v1 == -1000000.0f) {
        return (uint128_t)as_u32(v1);
    }
    v2 = a1->f0x7c8_32;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) == (uint16_t)(v2 >> 16)) {
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            if ((v4->f0x154_8 & 1) != 0) {
                v5 = (struct s_1452d1c40_34 *)v4->f0x48_64;
                if (v5 != NULL) {
                    v6 = v5->f0x30_8;
                    if (v6 != 3) {
                        if (v6 == 2) {
                            v7 = *(ptr_u *)&g_14a9b33c0;
                            v8 = v7->f0x10_64 & a1->f0x7c0_64;
                            if (v8 >= v7->f0x18_32) {
                                v8 = 0;
                            }
                            if ((uint8_t)sub_144dd7660(*(uint32_u *)(v7->f0x20_64 + v7->f0x1c_32 * v8 + 64), 2) != 0) {
                                v9 = (void *)a1 + 1920;
                                v10 = (void *)a1 + 1600;
                                v11 = *(v256_u *)v9;
                                v12 = (void *)a1 + 1952;
                                v13 = *(v256_u *)v12;
                                *(v256_u *)&local_78[64] = *(v256_u *)&a1->f0x7c0_64;
                                *(v256_u *)&local_78[32] = v13;
                                *(v256_u *)local_78 = v11;
                                sub_142089b10(v10, a1, local_78, v10);
                                v14 = *(v256_u *)v9;
                                v15 = *(v256_u *)v12;
                                v16 = (void *)a1 + 1760;
                                *(v256_u *)&local_78[64] = *(v256_u *)&a1->f0x7c0_64;
                                *(v256_u *)&local_78[32] = v15;
                                *(v256_u *)local_78 = v14;
                                sub_142089b10(v16, a1, local_78, v16);
                            }
                        }
                    } else if (v4->f0x155_8 == 13 && a1->f0x690_f32 > a1->f0x7d0_f32) {
                        v17 = a1->f0x7c0_64;
                        a1->f0x680_64 = v17;
                        a1->f0x720_64 = v17;
                    }
                }
            }
        }
    }
    *(uint64_u *)((void *)a1 + 1920) = 0;
    *(uint64_u *)((void *)a1 + 1928) = 0xc9742400;
    *(uint64_u *)((void *)a1 + 1936) = 0;
    *(uint64_u *)((void *)a1 + 1944) = 0xc9742400;
    *(uint64_u *)((void *)a1 + 1952) = 0;
    *(uint64_u *)((void *)a1 + 1960) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 1968) = 0;
    *(uint64_u *)((void *)a1 + 1976) = 0x3f800000;
    a1->f0x7c0_64 = 0;
    a1->f0x7c8_64 = 0xffffffff00000000;
    a1->f0x7d0_64 = 0x7f7fffff7f7fffff;
    a1->f0x7d8_16 = 0;
    a1->f0x7da_8 = 0;
    return u128(0xc9742400, 0x0);
}
