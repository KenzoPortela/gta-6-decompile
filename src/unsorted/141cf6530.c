#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cf6530.h"
#include "unsorted/14034d990.h"
#include "unsorted/144f00e80.h"

void sub_141cf6530(struct s_141cf6530_0 *a1, uint16_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint16_t a9, uint8_t a10, uint8_t a11)
{
    uint16_t v1, v2, v4, v43;
    uint32_t v3, v35, v38, v39, v40, v41, v45, v66, v67, v68, v69, v76, v77, v78, v79;
    uint64_t v5, v33, v42, v44, v48, v64, v70, v74;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v47, v51, v52, v53, v54, v55, v56, v57, v58, v72;
    uint8_t v29, v30, v49, v50, v71;
    v256_t v31, v32, v37, v63, v65, v73, v75;
    void *v34, *v36;
    float v46, v59, v60, v61, v62;
    uint32_t local_300;
    uint32_t local_2fc;
    uint32_t local_2f8;
    uint8_t local_2f4[60];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[154];
    uint8_t local_188[154];

    v1 = a1->f0x8_16;
    if (v1 <= a2) {
        return;
    }
    v2 = *(uint16_u *)a3;
    if (v1 < v2) {
        return;
    }
    v3 = a8;
    v4 = a9;
    v5 = a1->f0x0_64;
    v6 = *(uint128_t *)a7;
    v7 = *(uint128_t *)a6;
    local_300 = *(uint32_u *)&g_1492505a8;
    *(uint64_u *)&local_2f4[4] = v5;
    *(uint64_u *)&local_2f4[20] = (uint32_t)((uint64_t)a2 * 5) << 5;
    v8 = v_fsub32x4(v6, v7);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12);
    v14 = v_fmul32x4(v13, v8);
    v15 = v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v14, v14, 1, 2, 4, 7)));
    v16 = v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0);
    v17 = v_fmul32x4(v14, v16);
    v18 = v_fmul32x4(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v15);
    v19 = v_fadd32x4(v18, v17);
    v20 = v_fsub32x4(v18, v17);
    v21 = v_fadd32x4(v19, v7);
    v22 = v_fadd32x4(v20, v6);
    *(uint128_t *)&local_2f4[44] = v20;
    v23 = v_fsub32x4(v6, v21);
    v24 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)))) {
        v28 = v22;
        v22 = v21;
        v21 = v28;
    }
    *(uint32_u *)local_2f4 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v13, as_u32(as_f32((uint32_t)v13) * as_f32((uint32_t)v11)), 0, 32);
    sub_144f00e80(local_188);
    v29 = a11;
    v30 = a10;
    local_238 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_248 = v21;
    local_278 = v15;
    *(ptr_u *)&local_2f4[12] = a4;
    sub_14034e960(local_188, &local_248, &local_278, a4, v2, a5, v3, 0, (uint64_t)((v2 > a2 ? (uint32_t)v2 : (uint32_t)v1) - 1) * 160 + v5, &local_300, 0, 0, local_2f4, &local_238, 1, v30, v29, 0);
    v31 = *(v256_u *)local_188;
    v32 = *(v256_u *)&local_188[24];
    v33 = *(uint16_u *)a3;
    v34 = (void *)a1->f0x0_64;
    v35 = (uint32_t)v4 - 2;
    *(uint64_u *)&local_2f4[28] = 0x8000000080000000;
    *(uint64_u *)&local_2f4[36] = 0x8000000080000000;
    v36 = v34 + ((uint32_t)(v33 * 5) << 5);
    *(v256_u *)(v36 + 24) = v32;
    *(v256_u *)v36 = v31;
    *(uint64_u *)(v36 + 56) = *(uint64_u *)&local_188[56];
    *(uint32_u *)(v36 + 64) = *(uint32_u *)&local_188[64];
    v37 = *(v256_u *)&local_188[68];
    *(v256_u *)(v36 + 88) = *(v256_u *)&local_188[88];
    *(v256_u *)(v36 + 68) = v37;
    *(uint8_t *)(v36 + 120) = *(uint8_t *)&local_188[120];
    v38 = *(uint32_u *)&local_188[124];
    *(uint32_u *)(v36 + 121) = *(uint32_u *)&local_188[121];
    *(uint32_u *)(v36 + 124) = v38;
    *(uint8_t *)(v36 + 128) = *(uint8_t *)&local_188[128];
    v39 = *(uint32_u *)&local_188[129];
    *(uint32_u *)(v36 + 132) = *(uint32_u *)&local_188[132];
    *(uint32_u *)(v36 + 129) = v39;
    *(uint8_t *)(v36 + 136) = *(uint8_t *)&local_188[136];
    v40 = *(uint32_u *)&local_188[137];
    *(uint32_u *)(v36 + 140) = *(uint32_u *)&local_188[140];
    *(uint32_u *)(v36 + 137) = v40;
    *(uint8_t *)(v36 + 146) = *(uint8_t *)&local_188[146];
    *(uint16_u *)(v36 + 144) = *(uint16_u *)&local_188[144];
    v41 = *(uint32_u *)&local_188[147];
    *(uint32_u *)(v36 + 150) = *(uint32_u *)&local_188[150];
    *(uint32_u *)(v36 + 147) = v41;
    v42 = *(uint16_u *)a3;
    v43 = v42 + 1;
    v44 = ((uint32_t)(v42 * 5) << 5) + a1->f0x0_64;
    v45 = v35 & 0xffff;
    *(uint16_u *)a3 = v43;
    if ((uint16_t)v35 > 1) {
        v46 = 1.0f / (float)(int32_t)(v45 + 1);
    } else {
        v46 = 0.5f;
    }
    *(uint64_u *)&local_2f4[4] = *(uint64_u *)&local_2f4[4] + *(uint64_u *)&local_2f4[20];
    if ((uint16_t)v35 != 0) {
        v47 = v18 ^ *(uint128_u *)&local_2f4[28];
        v48 = 1;
        for (;;) {
            sub_144f00e80(local_228);
            v49 = a10;
            local_298 = v47;
            v50 = a11;
            v51 = (uint128_t)as_u32(v46 * (float)(int32_t)v48);
            v52 = v_fmul32x4(v_fsub32x4(v22, v21), v_shuffle32x4(v51, v51, 0, 0, 0, 0));
            v53 = v_fadd32x4(v21, v52);
            v54 = v_fsub32x4(v53, v22);
            v55 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
            local_2a8 = v53;
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
            v60 = as_f32(rsqrtss(as_u32(v59)));
            local_2f8 = (uint32_t)-(int32_t)(1.1754944e-38f <= v59) & as_u32(f32_fma(f32_fma(-0.5f, v60 * v60 * v59, 0.5f), v60, v60) * v59);
            v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
            v62 = as_f32(rsqrtss(as_u32(v61)));
            local_2fc = (uint32_t)-(int32_t)(1.1754944e-38f <= v61) & as_u32(f32_fma(f32_fma(-0.5f, v62 * v62 * v61, 0.5f), v62, v62) * v61);
            local_2b8 = v15;
            sub_14034e960(local_228, &local_2a8, &local_2b8, *(uint64_u *)&local_2f4[12], v43, a5, v3, 0, v44, &local_2fc, 0, 0, &local_2f8, &local_298, 1, v49, v50, 0);
            v63 = *(v256_u *)local_228;
            v64 = a1->f0x0_64 + ((uint32_t)((uint64_t)*(uint16_u *)a3 * 5) << 5);
            *(v256_u *)(v64 + 24) = *(v256_u *)&local_228[24];
            *(v256_u *)v64 = v63;
            *(uint64_u *)(v64 + 56) = *(uint64_u *)&local_228[56];
            *(uint32_u *)(v64 + 64) = *(uint32_u *)&local_228[64];
            v65 = *(v256_u *)&local_228[68];
            *(v256_u *)(v64 + 88) = *(v256_u *)&local_228[88];
            *(v256_u *)(v64 + 68) = v65;
            *(uint8_t *)(v64 + 120) = *(uint8_t *)&local_228[120];
            v66 = *(uint32_u *)&local_228[124];
            *(uint32_u *)(v64 + 121) = *(uint32_u *)&local_228[121];
            *(uint32_u *)(v64 + 124) = v66;
            *(uint8_t *)(v64 + 128) = *(uint8_t *)&local_228[128];
            v67 = *(uint32_u *)&local_228[129];
            *(uint32_u *)(v64 + 132) = *(uint32_u *)&local_228[132];
            *(uint32_u *)(v64 + 129) = v67;
            *(uint8_t *)(v64 + 136) = *(uint8_t *)&local_228[136];
            v68 = *(uint32_u *)&local_228[137];
            *(uint32_u *)(v64 + 140) = *(uint32_u *)&local_228[140];
            *(uint32_u *)(v64 + 137) = v68;
            *(uint16_u *)(v64 + 144) = *(uint16_u *)&local_228[144];
            *(uint8_t *)(v64 + 146) = *(uint8_t *)&local_228[146];
            v69 = *(uint32_u *)&local_228[147];
            *(uint32_u *)(v64 + 150) = *(uint32_u *)&local_228[150];
            *(uint32_u *)(v64 + 147) = v69;
            v70 = *(uint16_u *)a3;
            v43 = v70 + 1;
            v44 = ((uint32_t)(v70 * 5) << 5) + a1->f0x0_64;
            *(uint16_u *)a3 = v43;
            if ((uint32_t)(-v45 + v48 + 1) != 1) {
                v48 = (uint32_t)v48 + 1;
            } else {
                break;
            }
        }
    }
    sub_144f00e80(local_228);
    v71 = a11;
    v72 = *(uint128_t *)&local_2f4[44] ^ *(uint128_u *)&local_2f4[28];
    local_268 = v22;
    local_258 = v72;
    local_288 = v15;
    sub_14034e960(local_228, &local_268, &local_288, *(uint64_u *)&local_2f4[12], v43, a5, v3, 0, v44, local_2f4, 0, *(uint64_u *)&local_2f4[4], &local_300, &local_258, 1, a10, v71, 0);
    v73 = *(v256_u *)local_228;
    v74 = a1->f0x0_64 + ((uint32_t)((uint64_t)*(uint16_u *)a3 * 5) << 5);
    *(v256_u *)(v74 + 24) = *(v256_u *)&local_228[24];
    *(v256_u *)v74 = v73;
    *(uint64_u *)(v74 + 56) = *(uint64_u *)&local_228[56];
    *(uint32_u *)(v74 + 64) = *(uint32_u *)&local_228[64];
    v75 = *(v256_u *)&local_228[68];
    *(v256_u *)(v74 + 88) = *(v256_u *)&local_228[88];
    *(v256_u *)(v74 + 68) = v75;
    *(uint8_t *)(v74 + 120) = *(uint8_t *)&local_228[120];
    v76 = *(uint32_u *)&local_228[124];
    *(uint32_u *)(v74 + 121) = *(uint32_u *)&local_228[121];
    *(uint32_u *)(v74 + 124) = v76;
    *(uint8_t *)(v74 + 128) = *(uint8_t *)&local_228[128];
    v77 = *(uint32_u *)&local_228[129];
    *(uint32_u *)(v74 + 132) = *(uint32_u *)&local_228[132];
    *(uint32_u *)(v74 + 129) = v77;
    *(uint8_t *)(v74 + 136) = *(uint8_t *)&local_228[136];
    v78 = *(uint32_u *)&local_228[137];
    *(uint32_u *)(v74 + 140) = *(uint32_u *)&local_228[140];
    *(uint32_u *)(v74 + 137) = v78;
    *(uint8_t *)(v74 + 146) = *(uint8_t *)&local_228[146];
    *(uint16_u *)(v74 + 144) = *(uint16_u *)&local_228[144];
    v79 = *(uint32_u *)&local_228[147];
    *(uint32_u *)(v74 + 150) = *(uint32_u *)&local_228[150];
    *(uint32_u *)(v74 + 147) = v79;
    *(uint16_u *)a3 = *(uint16_u *)a3 + 1;
    return;
}
