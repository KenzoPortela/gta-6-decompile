#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454fe360.h"
#include "unsorted/140001000.h"
#include "unsorted/140013e80.h"
#include "unsorted/140014250.h"
#include "unsorted/1404b6850.h"
#include "unsorted/1411924d0.h"
#include "unsorted/141192570.h"
#include "unsorted/141192680.h"
#include "unsorted/1411927e0.h"
#include "unsorted/1411951d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14573f7f0.h"
#include "unsorted/14573f8b0.h"

void sub_1454fe360(struct s_1454fe360_0 *a1, struct s_1454fe360_1 *a2, struct s_1454fe360_2 *a3, struct s_1454fe360_3 *a4, uint64_t a5, uint8_t a6)
{
    uint32_t v1, v2, v5, v9, v13, v16, v17, v23, v25, v31;
    struct s_1454fe360_34 *v3;
    struct s_1454fe360_35 *v4;
    uint64_t v6, v10, v14, v18, v33, v35;
    float v7;
    struct s_141192570_0 *v8, *v11;
    uint8_t v12, v21;
    struct s_1454fe360_32 *v15;
    void *v19, *v20, *v26, *v27, *v29, *v30, *v32, *v34;
    struct s_1454fe360_33 *v22;
    uint128_t v24;
    v256_t v28;
    uint8_t local_e8[88];
    uint8_t local_90[25];
    uint8_t local_70[24];

    v1 = a2->f0x160c_32;
    v2 = a2->f0x1604_32;
    if ((v1 | v2) == 0) {
        if ((a6 | a3->f0x5_8) != 1) {
            return;
        }
    } else {
        if (v2 != 0) {
            v3 = (struct s_1454fe360_34 *)a5;
            v4 = (struct s_1454fe360_35 *)a4->f0x8_64;
            if (v3 == NULL) {
                v3 = (struct s_1454fe360_34 *)(a4->f0x10_64 + 8);
            }
            if (*(uint32_u *)(v4->f0x30_64 + (uint64_t)v3->f0x4_32 * 24) == v2) goto L_b8;
        }
        if (v1 == 0) {
            return;
        }
        v5 = a4->f0x0_32;
        v6 = 0;
        while (*(uint32_u *)((void *)a2 + v6 + 5648) != v5) {
            v6 = v6 + 4;
            if ((uint64_t)v1 << 2 == v6) {
                return;
            }
        }
    }
L_b8:
    a1->f0x8_f32 = a1->f0x8_f32 + a3->f0x0_f32;
    a1->f0xc_f32 = f32_max_x86(a3->f0x0_f32, 0.0f) + a1->f0xc_f32;
    v7 = a3->f0x0_f32;
    if (0.0f > v7) {
        a1->f0x10_f32 = a1->f0x10_f32 - v7;
        return;
    }
    a1->f0x1_8 = 1;
    v8 = (void *)a1 + 32;
    v9 = a1->f0x1c_32;
    if (v9 != 0) {
        v10 = v9;
        v11 = v8;
        v12 = 0;
        for (;;) {
            v10 = (uint32_t)v10;
            for (;;) {
                if ((uint8_t)sub_141192680(v11, a2) != 0) break;
                v11 = (void *)v11 + 120;
                if ((uint64_t)v11 != v10 * 120 + (uint64_t)v8) continue;
                if ((v12 & 1) == 0) goto break_b10;
                sub_1411927e0(v8, (void *)v8 + v10 * 120, v10);
                return;
            }
            sub_141192570(v11, a2, a3);
            v10 = a1->f0x1c_32;
            v11 = (void *)v11 + 120;
            if ((uint64_t)v11 == v10 * 120 + (uint64_t)v8) {
                sub_1411927e0(v8, (void *)v8 + v10 * 120, v10);
                return;
            }
            v12 = 1;
        }
    }
break_b10:
    sub_1411924d0(a2, local_70);
    v13 = a2->f0x17fc_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 != 0x1ffff) {
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
        if (v15 != NULL) {
            v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            if (((v16 >> 17) & 0x3ff) == v13 >> 22) {
                v17 = v15->f0x30_32;
                if ((v16 & v17) == v17) {
                    v18 = (uint32_t)v14 * v15->f0x8_32;
                    v19 = (void *)v15->f0x0_64;
                    *(uint128_t *)local_e8 = 0;
                    *(uint64_u *)&local_e8[16] = 0x1ffff;
                    if (v19 == NULL) goto L_b12;
                    v20 = v19 + v18;
                    v21 = *(uint8_t *)(v20 + 48);
                    v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3));
                    v23 = (uint32_t)(((uint64_t)v20 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
                    *(uint32_u *)&local_e8[16] = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
                    goto L_b12;
                }
            }
        }
    }
    *(uint128_t *)local_e8 = 0;
    *(uint64_u *)&local_e8[16] = 0x1ffff;
L_b12:
    v24 = *(uint128_u *)local_70;
    *(uint64_u *)&local_e8[40] = *(uint64_u *)&local_70[16];
    *(uint128_u *)&local_e8[24] = v24;
    *(uint128_t *)&local_e8[48] = 0;
    *(uint64_u *)&local_e8[63] = 0;
    *(ptr_u *)&local_e8[80] = local_90;
    *(uint64_u *)&local_e8[72] = 3;
    *(uint8_t *)&local_90[24] = 0;
    sub_141192570(local_e8, a2, a3);
    v25 = a1->f0x1c_32;
    if (v25 == a1->f0x18_32) {
        if ((uint8_t)sub_1411951d0(*(uint32_u *)&local_e8[48], (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_e8[70], a1->f0x50_32, a1->f0x66_8) != 0) {
            sub_14573f7f0((void *)a1 + 24, v8);
            sub_14573f8b0((void *)a1 + 24, local_e8);
        }
    } else {
        a1->f0x1c_32 = v25 + 1;
        v26 = (void *)v8 + (uint64_t)v25 * 120;
        v27 = v26 + 88;
        *(uint128_u *)v26 = 0;
        *(uint32_u *)(v26 + 16) = *(uint32_u *)&local_e8[16];
        *(uint32_u *)(v26 + 20) = *(uint32_u *)&local_e8[20];
        v28 = *(v256_u *)&local_e8[40];
        *(v256_u *)(v26 + 24) = *(v256_u *)&local_e8[24];
        *(v256_u *)(v26 + 40) = v28;
        v29 = v26 + 80;
        *(ptr_u *)v29 = v27;
        v30 = v26 + 72;
        *(uint64_u *)v30 = 3;
        v31 = *(uint32_u *)&local_e8[76];
        if (v31 != 0) {
            v32 = *(ptr_u *)&local_e8[80];
            v33 = (uint64_t)v31 << 3;
            if (v31 > 3) {
                v34 = (void *)sub_144d9c140(8, v33);
                if (v34 == NULL) {
                    v34 = v27;
                }
                *(ptr_u *)v29 = v34;
                *(uint32_u *)v30 = v31;
                v27 = v34;
            } else if (v31 == 1) {
                *(uint64_u *)v27 = *(uint64_u *)v32;
                goto L_b17;
            }
            memcpy(v27, v32, v33);
        L_b17:
            *(uint32_u *)(v26 + 76) = v31;
        }
        *(uint8_t *)(v26 + 112) = *(uint8_t *)&local_90[24];
    }
    *(uint32_u *)&local_e8[76] = 0;
    v35 = *(uint64_u *)&local_e8[80];
    if ((uint64_t)local_90 != v35 && v35 != 0) {
        sub_144d9c130(v35);
    }
    v10 = a1->f0x1c_32;
    sub_1411927e0(v8, (void *)v8 + v10 * 120, v10);
    return;
}
