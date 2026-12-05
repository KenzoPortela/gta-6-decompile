#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412bd5e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140064010.h"
#include "unsorted/1400725c0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/14025f410.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e66d30.h"
#include "unsorted/144f2a400.h"
#include "unsorted/144f855e0.h"
#include "unsorted/144f8d270.h"
#include "unsorted/144fe3370.h"
#include "unsorted/145044160.h"
#include "unsorted/14521f310.h"
#include "unsorted/145310cd0.h"
#include "unsorted/145647140.h"

void sub_1412bd5e0(struct s_1412bd5e0_0 *a1, struct s_1412bd5e0_1 *a2, uint32_t a3)
{
    uint64_t r15;
    uint32_t v1, v9, v15, v18;
    uint128_t v2, v8, v11, v12, v17, v19, v20, v21, v23, v24, v25, v28, v29, v30, v32, v34;
    float v3, v10, v26, v27, v31, v33;
    struct s_1400f70b0_0 *v4;
    uint64_t v5, v6, v7, v13, v46, v50, v51, v52;
    struct s_1412bd5e0_32 *v14;
    struct s_1412bd5e0_33 *v16;
    uint8_t v22, v41, v42, v44, v45, v48, v49;
    struct s_1412bd5e0_36 *v35;
    struct s_1412bd5e0_37 *v36;
    int32_t v37, v39;
    void *v38, *v40, *v43, *v47;
    uint8_t local_2a6f8[52];
    uint32_t local_2a6c4;
    uint32_t local_2a6c0;
    uint32_t local_2a6bc;
    uint8_t local_2a6b8[32];
    uint128_t local_2a698;
    uint128_t local_2a688;
    uint128_t local_2a678;
    uint8_t local_2a668[212];
    uint128_t local_2a588;
    uint8_t local_2a578[16400];
    uint8_t local_26568[156800];

    __chkstk();
    a2->f0x4_32 = 0;
    v1 = a1->f0x2c_32;
    *(uint32_u *)&local_2a6f8[48] = v1;
    if ((~v1 & 0x180) == 0) {
        return;
    }
    v2 = a1->f0x24_32;
    v3 = a1->f0x40_f32;
    v4 = *(ptr_u *)&g_14a9ec940;
    local_2a588 = *(uint128_t *)((void *)a1 + 16);
    v5 = sub_144f8d270(v4, &local_2a588, v2, local_2a578, 700, 0);
    v6 = a1->f0xb8_64;
    if (v6 != 0) {
        v7 = sub_1400bf810(v6, 0, 0);
        v5 = (uint32_t)v5;
        if (v7 == 0) {
            v8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v8 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v7 + 64), *(uint128_u *)(v7 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
        }
    } else {
        v8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    if ((int32_t)v5 < 1) {
        v9 = 0;
    } else {
        v10 = f32_min_x86(v3, 50.0f);
        *(ptr_u *)&local_2a6b8[16] = a2;
        *(ptr_u *)&local_2a6b8[24] = a1;
        v11 = v_shuffle32x4(v8, v8, 1, 1, 3, 3);
        v12 = (uint128_t)as_u32(v10 * 0.5f);
        v13 = 0;
        v9 = 0;
        do {
            v14 = (struct s_1412bd5e0_32 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_2a6f8 + v13 + 384) - 1780));
            if (v14 == NULL) goto continue_b20;
            v15 = v14->f0x9c_32;
            if ((uint8_t)sub_145044990(v15) != 0) goto continue_b20;
            v16 = (struct s_1412bd5e0_33 *)sub_144f855e0(v15);
            if ((uint8_t)sub_144f2a400(v15, v14->f0xe8_32) != 0 || (v16 != NULL && v16->f0x1e0_8 == 29)) {
                r15 = (r15 & 0xffffffffffffff00) | 1;
                if ((*(uint32_u *)&local_2a6f8[48] >> 8) & 1) goto continue_b20;
            } else {
                if (*(int8_t *)&local_2a6f8[48] < 0) goto continue_b20;
                r15 = 0;
            }
            if (a3 != 1 || v16->f0x1e0_8 != 10) {
                sub_1412bdc40(local_2a668);
                local_2a678 = *(uint128_t *)((void *)v14 + 112);
                sub_144dc3790(&local_2a678, local_2a6b8);
                *(uint128_t *)&local_2a668[128] = *(uint128_t *)local_2a6b8;
                sub_144fe3370(v14, &local_2a6c0, &local_2a6c4, 1);
                v17 = *(uint128_t *)((void *)v14 + 80);
                v18 = v14->f0x9c_32;
                if ((uint8_t)sub_144e67180(v18) == 0) {
                    v19 = v11;
                    v20 = *(uint128_t *)local_2a6b8;
                    v21 = v17;
                } else {
                    v22 = v14->f0x30_8;
                    if ((uint8_t)sub_144dd12a0(v22, v18, &local_2a6bc) == 0) {
                        v23 = 0;
                    } else {
                        v23 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v22 << 3)) + 8) + ((uint64_t)local_2a6bc << 4));
                    }
                    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
                    v27 = as_f32(rsqrtss(as_u32(v26)));
                    v28 = v_fmul32x4(v17, v23);
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v30 = (uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v21 = v_fmul32x4(v17, v_shuffle32x4(v30, v30, 0, 0, 0, 0));
                    v31 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26));
                    v32 = (uint128_t)as_u32(0.5f * v31);
                    v19 = insert128(v11, as_u32(as_f32((uint32_t)v11) + f32_min_x86(v31, 50.0f)), 0, 32);
                    v20 = v_fmuladd32x4(v21, v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)local_2a6b8);
                }
                v33 = as_f32((uint32_t)v8) + as_f32(local_2a6c0);
                v34 = insert128(v19, as_u32(as_f32((uint32_t)v19) + v10 + as_f32(local_2a6c4)), 0, 32);
                local_2a698 = v17;
                local_2a688 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0)), v21, v20);
                sub_14521f310(local_2a668, &local_2a688, &local_2a698, v34, v33, 1);
                if (a3 == 2) {
                    if ((*(uint8_t *)(*(uint64_u *)&local_2a6b8[24] + 32) & 1) != 0) {
                        v35 = (struct s_1412bd5e0_36 *)sub_144e24670(v14->f0x9c_32);
                        if (v35 != NULL) {
                            v36 = (struct s_1412bd5e0_37 *)v35->f0x700_64;
                            v37 = v36->f0x15f0_32;
                            if (v37 >= 1 && v36->f0x1640_32 == 0) {
                                *(uint8_t *)&local_2a668[207] = 1;
                                v38 = (void *)v36 + 16;
                                v39 = v36->f0x15f4_32;
                                v40 = (void *)v36 + (int64_t)v39 * 160;
                                *(uint32_u *)&local_2a668[196] = *(uint32_u *)(v40 + 104);
                                v41 = *(uint8_t *)(v40 + 173);
                                v42 = v41 << 4;
                                *(uint8_t *)&local_2a668[204] = (int8_t)(v42 == 240 ? (uint32_t)v41 : (uint32_t)v42) >> 4;
                                *(uint128_t *)&local_2a668[160] = *(uint128_t *)(v40 + 32);
                                if (v39 >= 1) {
                                    *(uint8_t *)&local_2a668[208] = 1;
                                    v43 = v38 + (uint64_t)(uint32_t)(v39 - 1) * 160;
                                    *(uint32_u *)&local_2a668[200] = *(uint32_u *)(v43 + 88);
                                    v44 = *(uint8_t *)(v43 + 157);
                                    v45 = v44 << 4;
                                    *(uint8_t *)&local_2a668[205] = (int8_t)(v45 == 240 ? (uint32_t)v44 : (uint32_t)v45) >> 4;
                                    *(uint128_t *)&local_2a668[144] = *(uint128_t *)(v43 + 16);
                                }
                                v46 = (int64_t)v39 + 1;
                                if ((int32_t)v46 < v37) {
                                    *(uint8_t *)&local_2a668[209] = 1;
                                    v47 = v38 + v46 * 160;
                                    *(uint32_u *)&local_2a668[192] = *(uint32_u *)(v47 + 88);
                                    v48 = *(uint8_t *)(v47 + 157);
                                    v49 = v48 << 4;
                                    *(uint8_t *)&local_2a668[206] = (int8_t)(v49 == 240 ? (uint32_t)v48 : (uint32_t)v49) >> 4;
                                    *(uint128_t *)&local_2a668[176] = *(uint128_t *)(v47 + 16);
                                }
                            }
                        }
                    }
                }
                *(uint8_t *)&local_2a668[210] = r15;
                *(uint8_t *)&local_2a668[211] = 0;
                memcpy(local_26568 + (uint64_t)v9 * 224, local_2a668, 224);
                v9 = v9 + 1;
            }
        continue_b20:
            v13 = v13 + 16;
        } while ((uint64_t)(uint32_t)v5 << 4 != v13);
        a2 = *(ptr_u *)&local_2a6b8[16];
        a2->f0x4_32 = 0;
        if (v9 == 0) {
            return;
        }
        v50 = (uint64_t)v9 * 224;
        if (a2->f0x0_32 < v9) {
            v51 = a2->f0x8_64;
            if (v51 != 0) {
                sub_144d9c130(v51);
            }
            a2->f0x8_64 = 0;
            a2->f0x0_32 = 0;
            v52 = sub_144d9c140(16, v50);
            a2->f0x8_64 = v52;
            if (v52 == 0) {
                __trap("bp");
            }
            a2->f0x0_32 = v9;
        }
        memcpy(a2->f0x8_64, local_26568, v50);
    }
    a2->f0x4_32 = v9;
    return;
}

struct s_1412bdc40_0 *sub_1412bdc40(struct s_1412bdc40_0 *a1)
{
    *(uint64_u *)((void *)a1 + 16) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 24) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 32) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 48) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 56) = 0x3f8000003f800000;
    *(uint128_t *)a1 = 0;
    *(uint64_u *)((void *)a1 + 128) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 136) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 144) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 152) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 160) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 168) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 176) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 184) = 0x7f7fffff7f7fffff;
    a1->f0xc0_64 = 0xffffffffffffffff;
    a1->f0xc8_32 = 0xffffffff;
    a1->f0xcc_64 = 0;
    return a1;
}
