#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b88590.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/140019da0.h"
#include "unsorted/140031d50.h"
#include "unsorted/140049600.h"
#include "unsorted/140077e40.h"
#include "unsorted/140428a80.h"
#include "unsorted/141c58180.h"
#include "unsorted/141c581a0.h"
#include "unsorted/142b87540.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/14583c460.h"
#include "unsorted/145ed9980.h"

void sub_142b88590(struct s_142b88590_0 *a1)
{
    uint128_t xmm15;
    uint128_t xmm8;
    struct s_142b88590_32 *v1;
    struct s_142b88590_33 *v2;
    uint64_t v3, v7, v12, v13, v16, v24, v29, v30, v36, v38, v39, v40, v41, v43, v46, v50, v51, v52;
    uint32_t v4, v8, v14, v15, v19, v21, v22, v25, v31, v32, v33, v35, v45;
    void *v5, *v6, *v11, *v23, *v28, *v37, *v42, *v55;
    struct s_142b88590_34 *v9;
    int32_t v10, v27;
    struct s_142b88590_35 *v17;
    float v18, v48, v54;
    struct s_142b88590_36 *v20;
    struct s_142b88590_37 *v26;
    struct s_142b88590_38 *v34;
    struct s_142b88590_39 *v44;
    uint128_t v47, v49, v53, v56, v57, v58, v59, v60;
    struct s_1452dfd90_0 *v61;
    struct s_1452dfd90_0 *v62;
    struct s_1452dfd90_0 *v63;
    struct s_1450cb0e0_0 *v64;
    struct s_1450cb0e0_0 *v65;
    struct s_1450cb0e0_0 *v66;
    struct s_1450cb0e0_0 *v67;
    uint8_t local_23c[20];
    uint8_t local_228[32];
    uint8_t local_208[80];
    uint8_t local_1b8[28];
    uint8_t local_198[176];

    v1 = (struct s_142b88590_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_14a922f30;
    v3 = v1->f0x60_64;
    if (((v3 == 0) | (v2 == NULL)) != 0) {
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v4 = v2->f0x14_32;
        if (v4 == 0) {
            return;
        }
        v5 = (void *)v2->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(v5 + v7);
            v9 = v6 + v8;
            if (*(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v3) break;
            v7 = v7 + 4;
            if ((uint64_t)v4 << 2 == v7) {
                return;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            return;
        }
        v11 = (void *)v2->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v10;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(v11 + ((uint64_t)v14 << 2));
            v9 = v6 + v15;
            v16 = *(uint64_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32);
            if (v16 == v3) break;
            if (v16 > v3) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return;
            }
        }
    }
    if (v9 == NULL) {
        return;
    }
    if (v9->f0x19_8 != 1) {
        return;
    }
    v17 = (struct s_142b88590_35 *)v9->f0x10_64;
    v18 = v17->f0x14c_f32;
    v19 = v17->f0x148_32;
    sub_140019da0(v19, local_228);
    if (*(uint32_u *)local_228 == 0) {
        return;
    }
    sub_140019da0(v19, local_23c);
    v20 = *(ptr_u *)&g_149e4e818;
    if (v20 == NULL) {
        return;
    }
    v21 = *(uint32_u *)local_23c;
    if (v21 == 0) {
        return;
    }
    if (v20->f0x20_8 != 1 || v20->f0x21_8 == 1) {
        v22 = v20->f0x14_32;
        if (v22 == 0) {
            return;
        }
        v23 = (void *)v20->f0x18_64;
        v24 = 0;
        for (;;) {
            v25 = *(uint32_u *)(v23 + v24);
            v26 = v6 + v25;
            if (*(uint32_u *)((v25 != 0 ? (uint64_t)v26 : (uint64_t)v25) + 32) == v21) break;
            v24 = v24 + 4;
            if ((uint64_t)v22 << 2 == v24) {
                return;
            }
        }
    } else {
        v27 = v20->f0x14_32 - 1;
        if (v27 < 0) {
            return;
        }
        v28 = (void *)v20->f0x18_64;
        v29 = 0;
        v30 = (uint32_t)v27;
        for (;;) {
            v31 = (uint32_t)(v29 + v30) >> 1;
            v32 = *(uint32_u *)(v28 + ((uint64_t)v31 << 2));
            v26 = v6 + v32;
            v33 = *(uint32_u *)((v32 != 0 ? (uint64_t)v26 : (uint64_t)v32) + 32);
            if (v33 == v21) break;
            if (v33 > v21) {
                v30 = v31 - 1;
            } else {
                v29 = v31 + 1;
            }
            if ((int32_t)v29 > (int32_t)v30) {
                return;
            }
        }
    }
    if (v26 == NULL || v26->f0x19_8 != 1) {
        return;
    }
    v34 = (struct s_142b88590_38 *)v26->f0x10_64;
    v35 = (uint32_t)sub_14583c460(v34->f0x18_16);
    if (v35 == 0) {
        return;
    }
    v36 = sub_145ed9980(v34->f0x10_64, 0);
    v37 = (void *)sub_144d9c140(8, 8);
    *(uint64_u *)v37 = v36;
    if (v35 == 1) {
        v38 = 1;
    } else {
        v39 = 1;
        v40 = 1;
        v41 = 8;
        do {
            *(uint64_u *)&local_23c[12] = sub_145ed9980(*(uint64_u *)(v26->f0x10_64 + 16), (uint32_t)v39);
            if (v39 == (uint32_t)v40) {
                v40 = ((uint32_t)v40 < 2 ? 1 : (uint32_t)v40 >> 1) + (uint32_t)v40;
                v42 = (void *)sub_144d9c140(8, v40 << 3);
                *(ptr_u *)&local_23c[4] = v42;
                memcpy(v42, v37, v41);
                sub_144d9c130(v37);
                v37 = *(ptr_u *)&local_23c[4];
            }
            v39 = v39 + 1;
            *(uint64_u *)(v37 + v41) = *(uint64_u *)&local_23c[12];
            v41 = v41 + 8;
        } while (v35 != v39);
        v38 = v35;
    }
    v43 = 0;
    do {
        v44 = *(ptr_u *)(v37 + (v43 << 3));
        v45 = v44->f0x0_32;
        if (v45 == -1) goto continue_b61;
        v46 = *(uint64_u *)&g_146df5b88;
        v47 = v44->f0x20_64;
        v48 = v44->f0x28_f32;
        v49 = *(uint128_t *)((void *)v44 + 16);
        v50 = (uint64_t)(uint32_t)v46 * 0x5cdcfaa7 + (v46 >> 32);
        v51 = (uint64_t)(uint32_t)v50 * 0x5cdcfaa7 + (v50 >> 32);
        v52 = (uint64_t)(uint32_t)v51 * 0x5cdcfaa7 + (v51 >> 32);
        v53 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v50, (uint16_t)v51, 16, 16) & 0x7fff7fff7fff7fff)), v_fmul32x4(v_fsub32x4((uint128_t)v44->f0x30_64, v47), u128(0x3800010038000100, 0x3800010038000100)), v47);
        v54 = v44->f0x38_f32;
        *(uint64_u *)&g_146df5b88 = v52;
        xmm8 = v_shuffle32x4(v_shuffle32x4(xmm8, v53, 4, 5, 2, 3), (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v52 & 0x7fff), (v54 - v48) * 3.051851e-5f, v48)), 0, 1, 4, 3);
        if (v44->f0x5_8 == 1) {
            v55 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(sub_144e25990(a1->f0x9c_32) + 24) + 424) + 40) + 48);
            v56 = *(uint128_t *)(v55 + 48);
            v49 = v_fmuladd32x4(v_fadd32x4(xmm8, v49), v_fsub32x4(*(uint128_t *)(v55 + 32), v56), v56);
        }
        v57 = *(uint128_t *)((void *)a1 + 112);
        v58 = (uint32_t)v49;
        v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v60 = v_fmuladd32x4(v_shuffle32x4(v49, v49, 2, 2, 6, 6), *(uint128_u *)((void *)a1 + 96), v_fmuladd32x4(v_shuffle32x4(v49, v49, 1, 1, 5, 5), *(uint128_u *)((void *)a1 + 80), v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 64), v_fmuladd32x4(v_shuffle64x2(v59, v59, 1, 3), 0x4200000042000000, v57))));
        *(uint32_u *)local_228 = v45;
        *(uint128_t *)&local_228[16] = v60;
        *(uint128_u *)&local_208[12] = 0;
        *(uint128_t *)local_208 = 0;
        *(uint64_u *)&local_208[28] = 0x3f8000003f800000;
        *(uint32_u *)&local_208[36] = 0;
        *(uint64_u *)&local_208[40] = 0xbf800000bf800000;
        *(uint64_u *)&local_208[48] = 0x100000000;
        *(uint64_u *)&local_208[64] = 0;
        *(uint64_u *)&local_208[72] = 0x3f800000;
        *(uint32_u *)&local_1b8[16] = 0;
        *(uint128_t *)local_1b8 = 0;
        *(uint64_u *)&local_1b8[20] = 0xffffffff;
        sub_141c58180(local_198);
        *(uint32_u *)&local_198[24] = 0xfffcffff;
        *(uint32_u *)&local_198[32] = 0;
        *(uint128_u *)&local_198[36] = v_eq32x4(xmm15, xmm15);
        *(v256_u *)&local_198[108] = v256(0, 0, 0, 0);
        *(v256_u *)&local_198[88] = v256(0, 0, 0, 0);
        *(v256_u *)&local_198[56] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_198[52] = 8;
        *(uint64_u *)&local_198[124] = 0x3f8000003f800000;
        *(uint32_u *)&local_198[132] = 0x3f800000;
        *(uint64_u *)&local_198[144] = 0;
        *(uint8_t *)&local_198[152] = 255;
        *(uint128_u *)&local_198[154] = 0;
        *(uint32_u *)&local_198[172] = 0xffffffff;
        if (*(uint64_u *)local_208 != 0) {
            sub_140004b40(&g_14abbf350);
            v61 = *(ptr_u *)local_208;
            if (v61 != NULL) {
                sub_1452dfd90(v61, local_208);
            }
            *(uint64_u *)local_208 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
        if (*(uint64_u *)&local_208[8] != 0) {
            sub_140004b40(&g_14abbf350);
            v62 = *(ptr_u *)&local_208[8];
            if (v62 != NULL) {
                sub_1452dfd90(v62, &local_208[8]);
            }
            *(uint64_u *)&local_208[8] = 0;
            sub_144d9dab0(&g_14abbf350);
        }
        *(uint8_t *)&local_208[54] = 0;
        *(uint8_t *)&local_198[161] = 1;
        if (*(uint64_u *)local_1b8 != 0) {
            sub_140004b40(&g_14abbf350);
            v63 = *(ptr_u *)local_1b8;
            if (v63 != NULL) {
                sub_1452dfd90(v63, local_1b8);
            }
            *(uint64_u *)local_1b8 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
        *(uint8_t *)&local_198[165] = 0;
        *(float_u *)&local_208[28] = v18 * v44->f0x44_f32;
        *(uint8_t *)&local_198[168] = 1;
        sub_141c581a0(local_228, 0, 4);
        *(uint64_u *)&local_198[52] = 8;
        v64 = *(ptr_u *)local_1b8;
        if (v64 != NULL) {
            sub_1450cb0e0(v64, local_1b8);
        }
        *(uint64_u *)local_1b8 = 0;
        v65 = *(ptr_u *)&local_208[16];
        if (v65 != NULL) {
            sub_1450cb0e0(v65, &local_208[16]);
        }
        *(uint64_u *)&local_208[16] = 0;
        v66 = *(ptr_u *)&local_208[8];
        if (v66 != NULL) {
            sub_1450cb0e0(v66, &local_208[8]);
        }
        *(uint64_u *)&local_208[8] = 0;
        v67 = *(ptr_u *)local_208;
        if (v67 != NULL) {
            sub_1450cb0e0(v67, local_208);
        }
    continue_b61:
        v43 = v43 + 1;
    } while (v38 != v43);
    sub_144d9c130(v37);
    return;
}
