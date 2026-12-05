#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ead50.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140af8330.h"
#include "unsorted/140b952b0.h"
#include "unsorted/142bf2400.h"
#include "unsorted/1442eacb0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"

int32_t class_1465cad10::vf4(struct s_14002dec0_36 *a2)
{
    struct s_1442ead50_32 *v1;
    struct s_1442ead50_33 *v2;
    struct s_1442ead50_36 *v3;
    struct s_1442ead50_35 *v4;
    struct s_1442ead50_37 *v5;
    uint32_t v6, v10;
    void *v7, *v11;
    uint64_t v8, v12, v13;
    struct s_1442ead50_34 *v9;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26;
    float v24, v27, v28;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_1442ead50_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442ead50_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_1442ead50_36 *)v1->f0x10_64;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = (struct s_1442ead50_37 *)v3->f0x20_64;
            for (;;) {
                v6 = v5->f0xc_32;
                if (v6 != 0) {
                    v7 = (void *)v5->f0x10_64;
                    v8 = 0;
                    do {
                        v4 = ((struct s_140af9ce0_40 *)(*(ptr_u *)(((char *)(v7)) + v8)));
                        if (v4 != NULL) {
                            if ((uint8_t)VCALL(v4, 0)(v4, 0x29432610)   != 0) goto break_b20;
                        }
                        v8 = v8 + 8;
                    } while ((uint64_t)v6 << 3 != v8);
                }
                v5 = (struct s_1442ead50_37 *)v5->f0x28_64;
                if (v5 == NULL) {
                    v4 = NULL;
                    break;
                }
            }
        }
    } else {
        v9 = (struct s_1442ead50_34 *)v2->f0x20_64;
        for (;;) {
            v10 = v9->f0xc_32;
            if (v10 != 0) {
                v11 = (void *)v9->f0x10_64;
                v12 = 0;
                do {
                    v4 = ((struct s_140af9ce0_40 *)(*(ptr_u *)(((char *)(v11)) + v12)));
                    if (v4 != NULL) {
                        if ((uint8_t)VCALL(v4, 0)(v4, 0x29432610)   != 0) goto break_b20;
                    }
                    v12 = v12 + 8;
                } while ((uint64_t)v10 << 3 != v12);
            }
            v9 = (struct s_1442ead50_34 *)v9->f0x28_64;
            if (v9 == NULL) {
                v4 = NULL;
                break;
            }
        }
    }
break_b20:
    v13 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0)));
    if (((v13 == 0) | (v4 == NULL)) != 0) {
        return 0;
    }
    if (sub_140b961d0(v4->f0x20_32) == 0 || (int32_t)v4->f0x24_32 < 0) {
        return 0;
    }
    local_a8 = *(uint128_t *)(v13 + 112);
    sub_144dc3790(&local_a8, &local_98);
    v14 = *(uint128_t *)(((char *)((void *)v4)) + 160);
    v15 = *(uint128_t *)(((char *)((void *)v4)) + 176);
    v16 = local_98;
    local_c8 = v15;
    local_b8 = v14;
    local_d8 = v16;
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = (uint32_t)sub_142bf31b0(&local_b8, &local_c8, &local_d8);
    v23 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v14), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v15), v16));
    v24 = this->f0x10_f32;
    v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
    if (v27 >= v24 * v24 && (v28 = this->f0x14_f32, v28 * v28 >= v27)) {
        return 1;
    }
    return 0;
}
