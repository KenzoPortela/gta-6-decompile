#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141eb4c70.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402529b0.h"
#include "unsorted/1404e1020.h"
#include "unsorted/140e9e6b0.h"
#include "unsorted/14111d360.h"
#include "unsorted/14119f150.h"
#include "unsorted/141a44110.h"
#include "unsorted/141eb53f0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e98ae0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/145104ea0.h"
#include "unsorted/1452c83d0.h"
#include "unsorted/14540c4c0.h"

void class_146337460::vf6(struct s_1402529b0_3 *a2, struct s_141eb4c70_2 *a3)
{
    struct s_141eb4c70_32 *v1, *v11, *v12;
    struct s_141eb4c70_34 *v2;
    uint32_t v3, v36, v40, v44, v48, v49;
    void *v4, *v5, *v6, *v42, *v56;
    struct s_141eb4c70_35 *v7;
    uint128_t v8, v9, v13, v15, v16, v17, v18, v19, v20, v21, v26, v27, v28, v29, v30, v31, v33, v34,
        v35, v51, v52, v53, v54, v55, v58, v59, v60, v61, v63, v65;
    float v10, v50;
    uint64_t v14, v22, v23, v24, v25, v32, v38, v41, v45, v46, v62;
    struct s_141eb4c70_36 *v37;
    struct s_141eb4c70_37 *v39;
    struct s_141eb4c70_38 *v43;
    struct s_141eb4c70_39 *v47;
    int32_t v57;
    struct s_141a44110_0 *v64;
    uint8_t local_368[56];
    uint64_t local_330;
    uint8_t local_328[32];
    uint128_t local_308;
    uint8_t local_2f8[504];
    uint8_t local_f8[12];

    v1 = (struct s_141eb4c70_32 *)a2->f0x18_64;
    if (v1->f0x30_8 != 2) {
        return;
    }
    v2 = ((struct s_1404e1020_34 *)(*(ptr_u *)(((char *)(sub_144e25990(v1->f0x9c_32))) + 24)));
    if ((uint8_t)VCALL(v2, 47)(v2)   == 0) {
        return;
    }
    v3 = a3->f0x1c_32;
    if (v3 == 0) {
        return;
    }
    *(uint64_u *)local_2f8 = 0xffffffff00000000;
    *(uint64_u *)&local_2f8[64] = 0xffffffff00000000;
    *(v256_u *)&local_2f8[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2f8[48] = 0;
    *(uint64_u *)&local_2f8[128] = 0xffffffff00000000;
    *(v256_u *)&local_2f8[80] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2f8[112] = 0;
    *(uint64_u *)&local_2f8[192] = 0xffffffff00000000;
    *(v256_u *)&local_2f8[144] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2f8[176] = 0;
    *(uint64_u *)&local_2f8[256] = 0xffffffff00000000;
    *(v256_u *)&local_2f8[208] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2f8[240] = 0;
    *(uint64_u *)&local_2f8[320] = 0xffffffff00000000;
    *(v256_u *)&local_2f8[272] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2f8[304] = 0;
    *(uint32_u *)&local_2f8[384] = 0;
    *(v256_u *)&local_2f8[336] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2f8[368] = 0;
    *(uint32_u *)&local_2f8[388] = 0xffffffff;
    *(uint64_u *)&local_2f8[448] = 0xffffffff00000000;
    *(v256_u *)&local_2f8[400] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2f8[432] = 0;
    *(v256_u *)&local_2f8[464] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2f8[496] = 0;
    if (a3->f0x1_8 == 1) {
        v4 = ((char *)((void *)a3)) + (uint64_t)(v3 - 1) * 120;
        v5 = ((char *)(v4)) + 144;
        v6 = ((char *)(v4)) + 88;
        v7 = ((struct s_140e9e6c0_33 *)(*(ptr_u *)v6));
        if ((*(uint8_t *)((v7 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)v5 & 1) != 0 ? (uint64_t)v7 : (uint64_t)&g_14a9b1b90)) + 6164) & 0x20) != 0) {
            if (*(uint32_u *)*(uint64_u *)sub_145105480(a2) == 0x7570e9f7) {
                class_1462e6510__vf70((struct class_1462e6510 *)a2->f0x18_64, local_328);
                v8 = *(uint128_t *)local_328;
                v9 = *(uint128_t *)&local_328[16];
                v10 = *(float_u *)&local_328[4];
                v11 = (struct s_141eb4c70_32 *)a2->f0x18_64;
                *(uint32_u *)&local_368[32] = *(uint32_u *)&local_328[8];
                sub_14540c4c0(((struct class_146208640 *)(sub_144e258f0(v11))), ((struct s_1402c5990_0 *)(&local_330)), 0);
                v12 = (struct s_141eb4c70_32 *)a2->f0x18_64;
                v13 = v_fsub32x4(v9, v8);
                v14 = local_330;
                v15 = *(uint128_t *)(((char *)((void *)v12)) + 112);
                v16 = *(uint128_t *)(((char *)((void *)v12)) + 64);
                v17 = *(uint128_t *)(((char *)((void *)v12)) + 80);
                v18 = *(uint128_t *)(((char *)((void *)v12)) + 96);
                v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v15);
                v21 = (uint128_t)as_u32(a3->f0xc_f32 * 0.0004f);
                v22 = *(uint64_u *)&g_146df5b88;
                v23 = 0;
                do {
                    v24 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
                    v25 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
                    v22 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
                    v26 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3)) * 3.051851e-5f, (float)(int32_t)((uint32_t)v25 & 0x7fff), v10));
                    v27 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v13) * 3.051851e-5f, (float)(int32_t)((uint32_t)v22 & 0x7fff), as_f32((uint32_t)v8)));
                    v28 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2)) * 3.051851e-5f, (float)(int32_t)((uint32_t)v24 & 0x7fff), *(float_u *)&local_368[32]));
                    v29 = v_fmuladd32x4(v18, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v20)));
                    v30 = v_fsub32x4(v20, v29);
                    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                    v32 = (uint64_t)local_368 + v23;
                    *(uint64_u *)(v32 + 112) = v14;
                    *(uint128_t *)(v32 + 128) = v29;
                    v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = rsqrtps(v34);
                    *(uint128_t *)(v32 + 144) = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v34), v_fmul32x4(v30, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35)), 0x3f800000), v_shuffle32x4(v21, v21, 0, 0, 0, 0));
                    v23 = v23 + 64;
                } while (v23 != 512);
                *(uint64_u *)&g_146df5b88 = v22;
                v36 = 0x3e3851ec;
                goto L_b33;
            }
        }
        v37 = ((struct s_140e9e6c0_33 *)(*(ptr_u *)v6));
        if ((*(uint8_t *)((v37 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)v5 & 1) != 0 ? (uint64_t)v37 : (uint64_t)&g_14a9b1b90)) + 6164) & 0x20) != 0) {
            this->f0x18_8 = 1;
            return;
        }
    }
    if (this->f0x18_8 != 0) {
        this->f0x18_8 = 1;
        return;
    }
    *(ptr_u *)&local_368[40] = ((char *)((void *)a3)) + 24 + (uint64_t)v3 * 120 + 8;
    v38 = 0;
    v39 = ((struct s_14119f1d0_34 *)(((char *)((void *)a3)) + 32));
    for (;;) {
        if ((int32_t)v38 > 7) {
            v36 = 0x3e99999a;
            break;
        }
        v40 = v39->f0x4c_32;
        if (v40 == 0) goto continue_b19;
        *(uint64_u *)&local_368[48] = v39->f0x50_64;
        v41 = 0;
        while ((int32_t)v38 <= 7) {
            v42 = *(ptr_u *)&local_368[48];
            *(uint64_u *)&local_368[32] = v38;
            v43 = ((struct s_14111dea0_0 *)(*(ptr_u *)(((char *)(v42)) + v41)));
            if (v43 != NULL) {
                if ((uint8_t)sub_1452c83d0(v43->f0x15f0_8) != 0 && (v43->f0x15ea_8 & 2) != 0) {
                    if (v43->f0x15e8_8 == 2) {
                        v44 = v43->f0x1340_32;
                        v45 = (uint64_t)v44 & 0x1ffff;
                        if (v45 == 0x1ffff) {
                            v46 = 0;
                        } else {
                            v47 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3))));
                            if (v47 == NULL) {
                                v46 = 0;
                            } else {
                                v48 = v47->f0x30_32;
                                v49 = *(uint32_u *)(v47->f0x28_64 + (v45 << 2));
                                v46 = (((v44 >> 22) ^ ((v49 >> 17) & 0x3ff)) | ((v49 & v48) ^ v48)) == 0 ? v47->f0x8_32 * (uint32_t)v45 + v47->f0x0_64 : 0;
                            }
                        }
                        if (v46 != a2->f0x18_64) {
                            v50 = f32_max_x86(v43->f0x1800_f32, 0.0f);
                            if (v50 * 10.0f >= *(float_u *)(g_146180bc0 + ((uint64_t)(v1->f0xfa_8 == 9) << 2))) {
                                sub_14111dea0(v43, local_328);
                                v51 = *(uint128_t *)local_328;
                                v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v53 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v52, v52, 1, 3), v51);
                                v54 = *(uint128_t *)(a2->f0x18_64 + 112);
                                v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v56 = ((char *)((void *)v43)) + 32;
                                v57 = *(uint64_u *)&local_368[32];
                                v58 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v55, v55, 1, 3), v54), v53), *(uint128_u *)v56), 0, 0, 1, 2, 7);
                                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                                v61 = *(uint128_u *)v56 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v62 = (uint64_t)local_368 + ((int64_t)v57 << 6);
                                *(uint128_t *)(v62 + 128) = v53;
                                *(uint64_u *)(v62 + 112) = v43->f0x30_64;
                                v63 = (uint128_t)as_u32(v50 * 0.0039999997f * as_f32((uint32_t)v_select32x4(insert128(v60, (uint32_t)-(int32_t)(as_f32((uint32_t)v60) <= 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd))));
                                *(uint128_t *)(v62 + 144) = v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v61);
                                v38 = (uint32_t)(v57 + 1);
                                goto continue_b18;
                            }
                        }
                    }
                }
            }
            v38 = *(uint64_u *)&local_368[32];
        continue_b18:
            v41 = v41 + 8;
            if ((uint64_t)v40 << 3 == v41) break;
        }
    continue_b19:
        v39 = ((struct s_14119f1d0_34 *)(((char *)((void *)v39)) + 120));
        if ((uint64_t)v39 == *(uint64_u *)&local_368[40]) {
            if ((int32_t)v38 < 1) {
                this->f0x18_8 = 1;
                return;
            }
            v36 = 0x3e99999a;
            break;
        }
    }
L_b33:
    if (sub_144e98ae0(((struct s_140007c20_0 *)(v2->f0x170_64))) == 0) {
        v64 = (struct s_141a44110_0 *)sub_144db7a10(*(uint32_u *)(a2->f0x18_64 + 156));
        if (v64 == NULL) {
            return;
        }
        if ((uint8_t)sub_141a44110(v64) == 0) {
            return;
        }
        if (sub_144e98ae0(((struct s_140007c20_0 *)(v2->f0x170_64))) == 0) {
            return;
        }
    }
    v65 = v36;
    *(ptr_u *)local_f8 = local_2f8;
    local_308 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
    *(uint32_u *)&local_f8[8] = 8;
    sub_141eb53f0(v1, ((struct s_140004ce0_1 *)(local_f8)), ((uint64_t)(&local_308)));
    this->f0x18_8 = 1;
    return;
}
