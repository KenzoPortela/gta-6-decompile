#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141be6e90.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140066af0.h"
#include "unsorted/140118050.h"
#include "unsorted/14016a100.h"
#include "unsorted/140283720.h"
#include "unsorted/14049de50.h"
#include "unsorted/14068db00.h"
#include "unsorted/142789f80.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/143be3420.h"
#include "unsorted/143be34c0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e741d0.h"
#include "unsorted/144e74220.h"
#include "unsorted/144fe4920.h"

void sub_141be6e90(struct s_141be6e90_0 *a1)
{
    uint32_t v1;

    if ((a1->f0x4d1_8 & 4) != 0) {
        v1 = a1->f0x4c4_32;
        if (v1 != -1) {
            sub_141be6ec0(*(uint64_u *)&g_14ab56d70, v1, (void *)a1 + 1088); return;
        }
    }
    return;
}

void sub_141be6ec0(struct s_141be6ec0_0 *a1, uint32_t a2, struct s_144e74220_1 *a3)
{
    void *v1, *v4, *v11, *v24, *v31, *v33, *v38;
    uint32_t v2, v3, v5, v6, v7, v9, v10, v13, v14, v15, v16, v19, v22, v23, v26, v27, v28;
    uint128_t v8, v12, v34, v35, v37, v39;
    uint64_t v17, v30, v32;
    struct s_141be6ec0_32 *v18;
    struct s_141be6ec0_34 *v20;
    struct s_141be6ec0_33 *v21;
    struct s_141be6ec0_35 *v25;
    struct s_144e40a00_0 *v29;
    float v36;
    v256_t v40;
    uint8_t local_100[8];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = (void *)a1 + 120;
    sub_140004b40(v1);
    v2 = a1->f0x68_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)a1->f0x70_64;
    } else {
        v4 = (void *)a1->f0x70_64;
        v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v2 - 1);
            v11 = v4 + (uint64_t)v10 * 1040;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + 16 + (v15 << 6)) == a2) {
                        v3 = v15 | (v10 << 4);
                        goto break_b9;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b9:
    sub_144d9dab0(v1);
    if (v3 == -1) {
        return;
    }
    v17 = ((v3 & 0xf) << 6) + ((uint64_t)v4 + (uint64_t)(v3 >> 4) * 1040);
    v18 = *(ptr_u *)(v17 + 64);
    if (v18 == NULL) {
        return;
    }
    v19 = v18->f0x8_32;
    if (v19 == 0x1ffff) {
        v20 = NULL;
    } else {
        v21 = *(ptr_u *)&g_14abb6918;
        v22 = v19 & 0x1ffff;
        v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
        if ((~v23 & v21->f0x30_32) != 0) {
            v20 = NULL;
        } else if ((v23 & 0x7fe0000) != (v19 & 0xfffe0000)) {
            v20 = NULL;
        } else {
            v20 = (struct s_141be6ec0_34 *)(v22 * v21->f0x8_32 + v21->f0x0_64);
        }
    }
    v24 = (void *)(v17 + 28);
    if ((uint8_t)sub_1427ac3e0(local_78, *(uint32_u *)v24, v20, v18->f0x44_8) == 0) {
        return;
    }
    v25 = (struct s_141be6ec0_35 *)sub_14278cf80(*(uint32_u *)v24);
    v26 = v18->f0x38_32;
    v27 = *(uint32_u *)&g_14abbef44;
    v28 = v26 < v27 ? v27 - v26 : v26 - v27;
    if (v28 == 0) {
        if (v20 != NULL) {
            v29 = (struct s_144e40a00_0 *)sub_144e63d10(v20->f0x9c_32);
            if (v29 != NULL) {
                if (v25 == NULL) {
                    v30 = 0;
                } else {
                    v30 = v25->f0x8_32;
                }
                sub_14016a100(local_100, v20, v30);
                if (*(uint32_u *)local_100 == 0) {
                    sub_144e40a00(v29, &local_e8);
                    v31 = (void *)v18 + 16;
                    *(uint128_t *)v31 = v_fadd32x4(*(uint128_t *)v31, local_e8);
                    sub_144fe4920(v29, &local_f8);
                } else {
                    v32 = *(uint64_u *)local_100;
                    sub_143be3420(v29, &local_e8, v32);
                    v33 = (void *)v18 + 16;
                    *(uint128_t *)v33 = v_fadd32x4(*(uint128_t *)v33, local_e8);
                    sub_143be34c0(v29, &local_f8, v32);
                }
                v34 = v_fadd32x4(*(uint128_t *)((void *)v18 + 32), local_f8);
                *(uint128_t *)((void *)v18 + 32) = v34;
            }
        }
    } else {
        v35 = *(uint128_t *)((void *)a3 + 48);
        v36 = *(float_u *)&g_14abbef54 / (float)(int64_t)(uint64_t)v28;
        local_c8 = *(uint128_t *)&local_78[48];
        local_b8 = v35;
        v37 = v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0);
        local_d8 = v37;
        sub_144e741d0(&local_88, &local_b8, &local_c8, &local_d8);
        v38 = (void *)v18 + 16;
        *(uint128_t *)v38 = v_fadd32x4(*(uint128_t *)v38, local_88);
        local_a8 = v37;
        sub_144e74220(&local_98, a3, local_78, &local_a8);
        v39 = v_fadd32x4(*(uint128_t *)((void *)v18 + 32), local_98);
        *(uint128_t *)((void *)v18 + 32) = v39;
    }
    v40 = *(v256_u *)local_78;
    *(v256_u *)((void *)a3 + 32) = *(v256_u *)&local_78[32];
    *(v256_u *)a3 = v40;
    return;
}
