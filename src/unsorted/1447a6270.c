#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447a6270.h"
#include "unsorted/14006d200.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1402529b0.h"
#include "unsorted/141eb9c20.h"
#include "unsorted/1421153a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144f399e0.h"
#include "unsorted/144f7bd40.h"
#include "unsorted/144f97130.h"
#include "unsorted/145104ea0.h"

void *sub_1447a6270(void *a1)
{
    uint32_t v1, v8, v9, v13, v15, v21, v22;
    int32_t v2;
    void *v3, *v14, *v20;
    v256_t v4, v5, v7;
    uint64_t v6, v10, v16, v17;
    struct s_1447a6270_32 *v11, *v12;
    struct s_1447a6270_33 *v18, *v19;

    v1 = *(uint32_u *)&g_149e496e8;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_149e496e8 = v2;
        v3 = (void *)sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        *(ptr_u *)&g_149e496e0 = v3;
        if (v2 != 0) {
            v4 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v5 = zext256_64((uint64_t)(uint32_t)v2 - 1);
            v6 = 0;
            do {
                v7 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v5, v5, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v4, v4));
                __unknown("unlifted vpmaskmovq mem=rw",   v6,   v3,   0,   trunc128_256(v7),   0,   extract128_256(v7, 128));
                v6 = v6 + 4;
            } while ((((uint64_t)(uint32_t)v2 + 3) & 0xfffffffffffffffc) != v6);
        }
        *(uint8_t *)&g_149e496f7 = 1;
        v8 = v2;
    } else {
        v8 = v1;
        v3 = *(ptr_u *)&g_149e496e0;
    }
    v9 = *(uint32_u *)a1;
    v10 = v9 % v8;
    v11 = *(ptr_u *)(v3 + (v10 << 3));
    v12 = v11;
    while (v12 != NULL) {
        if (v9 == v12->f0x0_32) {
            return (void *)v12 + 8;
        }
        v12 = (struct s_1447a6270_32 *)v12->f0x10_64;
    }
    v13 = *(uint32_u *)&g_149e496f0 + 1;
    *(uint32_u *)&g_149e496f0 = v13;
    if (v13 != v8 || *(uint8_t *)&g_149e496f7 == 0) {
        v14 = v3;
    } else {
        v15 = (uint32_t)sub_1400f6200(v8);
        v16 = (uint64_t)v15 << 3;
        v14 = (void *)sub_144f97130((int32_t)v15 > -1 ? v16 : 0xffffffffffffffff);
        memset(v14, 0, v16);
        v17 = 0;
        do {
            v18 = *(ptr_u *)(v3 + (v17 << 3));
            while (v18 != NULL) {
                v19 = (struct s_1447a6270_33 *)v18->f0x10_64;
                v20 = v14 + ((uint64_t)(v18->f0x0_32 % v15) << 3);
                v18->f0x10_64 = *(uint64_u *)v20;
                *(ptr_u *)v20 = v18;
                v18 = v19;
            }
            v17 = v17 + 1;
        } while (v17 != v8);
        *(uint32_u *)&g_149e496e8 = v15;
        if (v3 == NULL) {
            v21 = v9;
            v22 = v15;
        } else {
            sub_144d9c130(v3);
            v21 = *(uint32_u *)a1;
            v22 = *(uint32_u *)&g_149e496e8;
        }
        *(ptr_u *)&g_149e496e0 = v14;
        v10 = v21 % v22;
        v11 = *(ptr_u *)(v14 + (v10 << 3));
    }
    v12 = (struct s_1447a6270_32 *)sub_144f97130(24);
    if (v12 != NULL) {
        v12->f0x0_32 = *(uint32_u *)a1;
        v12->f0x8_64 = 0;
        v12->f0x10_64 = (uint64_t)v11;
    }
    *(ptr_u *)(v14 + (v10 << 3)) = v12;
    return (void *)v12 + 8;
}

void class_146336c80__vf9(uint64_t a1, struct s_1447a6470_1 *a2)
{
    uint32_t v1, v14, v15;
    uint64_t v2, v3, v13;
    void *v4, *v12;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    struct s_1447a6470_33 *v16;
    uint32_t local_14;

    v1 = *(uint32_u *)(a2->f0x18_64 + 156);
    if ((uint8_t)sub_144f399e0(v1) == 0) {
        return;
    }
    v2 = sub_144d9fa40(v1);
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(v4 + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(v4 + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(v4 + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(v4 + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(v4 + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(v4 + 29);
                        if (v11 == 30) {
                            return;
                        }
                        v6 = v11;
                    }
                }
            }
        }
    }
    v12 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    if (v12 == NULL) {
        return;
    }
    v13 = sub_145105480(a2);
    if (v13 == 0) {
        return;
    }
    v14 = *(uint32_u *)&g_149e496e8;
    if (v14 == 0) {
        return;
    }
    v15 = *(uint32_u *)*(uint64_u *)v13;
    v16 = *(ptr_u *)(*(uint64_u *)&g_149e496e0 + ((uint64_t)(v15 % v14) << 3));
    for (; v16 != NULL; v16 = v16->f0x10_64) {
        if (v15 == v16->f0x0_32) {
            local_14 = *(uint32_u *)*(uint64_u *)sub_145105480(a2);
            sub_144f7bd40(v12 + 168, *(uint64_u *)sub_1447a6270(&local_14), 0, 2); return;
        }
    }
    return;
}
