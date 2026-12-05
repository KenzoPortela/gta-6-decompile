#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14457d4a0.h"
#include "unsorted/14225be70.h"
#include "unsorted/14457d230.h"

void class_1466336f0::vf7(void *a2, uint64_t a3)
{
    struct class_1466336f0 *self = this;
    uint32_t v1, v10, v17, v20, v21, v22, v23, v32, v33, v41, v42, v43, v44, v45, v46, v52, v55, v57,
        v58, v59, v60, v64, v65, v68, v69, v71, v72, v95, v96, v98, v99;
    void *v2, *v3, *v4, *v7, *v97;
    struct s_14457d4a0_32 *v5;
    uint64_t v6, v9, v12, v15, v19, v27, v28;
    int64_t v8, v13;
    uint128_t v11, v14, v16, v18, v24, v26, v30, v34, v35, v36, v37, v38, v47, v48, v49, v50, v51, v53,
        v54, v56, v61, v62, v63, v66, v67, v70, v73, v74, v75, v76, v77, v80, v81, v83, v84, v85, v86,
        v87, v88, v89, v90, v91;
    float v25, v29, v39, v78, v79, v82, v92;
    int32_t v31, v40, v93;
    bool v94;
    uint8_t local_2ae;
    uint8_t local_2ad;
    uint32_t local_2ac;
    uint8_t local_2a8[8];
    uint8_t local_2a0[8];
    uint8_t local_298[8];
    uint64_t local_290;
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint32_t local_27c;
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_26c;
    uint8_t local_268[336];
    uint8_t local_118[48];

    v1 = self->f0x24_32;
    local_288 = self->f0x28_8 == 0 ? v1 : (v1 & 0x7ffffff8) + 1;
    v2 = *(ptr_u *)a2;
    v3 = (void *)VCALL(v2, 37)(v2);
    v4 = (void *)VCALL(v3, 18)(v3);
    *(ptr_u *)local_118 = v4;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)&local_118[16] = a3;
    *(uint32_u *)&local_118[24] = 0;
    *(uint128_u *)&local_118[32] = 0;
    VCALL(v4, 1)(v4, local_118);
    v5 = (struct s_14457d4a0_32 *)self->f0x8_64;
    VCALL(v5, 5)(v5, local_268);
    if (*(uint32_u *)&local_268[4] == 0) {
        return;
    }
    local_290 = (uint64_t)self;
    *(uint64_u *)&local_268[96] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_268[104] = 0x7fffffff7fffffff;
    v6 = 0;
    do {
        v7 = *(ptr_u *)local_118;
        *(uint64_u *)&local_268[8] = v6;
        VCALL(v7, 2)(v7, local_118, v6);
        if (*(uint32_u *)local_268 == 0) goto continue_b25;
        v8 = *(uint32_u *)&local_268[8];
        local_2ac = 0;
        *(uint128_t *)&local_268[64] = (uint128_t)as_u32((float)v8);
        do {
            v9 = *(uint8_t *)(self->f0x8_64 + 80);
            v10 = self->f0x18_32;
            if (v10 == 0) {
                local_2ae = 255;
                *(uint64_u *)local_2a8 = 0;
                *(uint64_u *)local_2a0 = 0;
                *(uint64_u *)local_298 = 0;
            } else {
                v11 = self->f0x10_64;
                local_2ae = 255;
                *(uint64_u *)local_298 = 0;
                *(uint64_u *)local_2a0 = 0;
                *(uint64_u *)local_2a8 = 0;
                *(uint64_u *)&local_268[16] = v9;
                local_284 = v9 + 3;
                v12 = self->f0x1c_32;
                *(uint64_u *)&local_268[40] = (uint64_t)v10 << 1;
                *(uint64_u *)&local_268[24] = v12;
                local_2ad = self->f0x28_8;
                v13 = local_2ac;
                *(uint128_t *)&local_268[80] = v_fdiv32x4(u128(0x4000000040000000, 0x4000000040000000), v11);
                v14 = v_shuffle32x4((uint128_t)as_u32((float)v13), (uint128_t)*(uint32_u *)&local_268[64], 0, 4, 2, 3);
                *(uint64_u *)&local_268[48] = self->f0xac_32;
                *(uint128_t *)&local_268[112] = v14;
                v15 = 0;
                v16 = 0;
                do {
                    if (!((local_288 >> ((uint32_t)v15 & 0x1f)) & 1)) goto continue_b14;
                    v17 = *(uint64_u *)&local_268[24];
                    v18 = *(uint128_t *)&local_268[80];
                    *(uint64_u *)&local_268[32] = v15;
                    v19 = (((v17 + (uint32_t)v15) * 5) & 7) << 4;
                    v20 = *(uint32_u *)(g_1466310e0 + v19);
                    v21 = *(uint32_u *)(g_1466310e4 + v19);
                    v22 = *(uint32_u *)(g_1466310e8 + v19);
                    v23 = *(uint32_u *)(g_1466310ec + v19);
                    v24 = insert128(u128(0x1, 0x200000000), v20, 0, 32);
                    local_280 = v23;
                    local_27c = v20;
                    *(uint128_t *)&local_268[176] = v_shuffle32x4(v24, v24, 0, 1, 2, 0);
                    *(uint128_t *)&local_268[160] = v_shuffle32x4((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0);
                    *(uint128_t *)&local_268[144] = v_shuffle32x4((uint128_t)v22, (uint128_t)v22, 0, 0, 0, 0);
                    *(uint128_t *)&local_268[128] = v_shuffle32x4((uint128_t)v23, (uint128_t)v23, 0, 0, 0, 0);
                    v25 = 0.0f;
                    v26 = 0;
                    v27 = 0;
                    v28 = 0;
                    v29 = 1.0f;
                    do {
                        local_26c = as_u32(v25);
                        v30 = v_fmul32x4(v18, *(uint128_u *)&local_268[112]);
                        *(uint128_t *)&local_268[320] = v26;
                        *(uint64_u *)&local_268[56] = v27;
                        *(uint128_t *)&local_268[304] = v18;
                        if (v27 < *(uint64_u *)&local_268[48]) {
                            v30 = v_fadd32x4((uint128_t)*(uint64_u *)(local_290 + ((uint64_t)((uint32_t)v28 & 0xfffffffe) << 2) + 44), v30);
                        }
                        v31 = f32_to_i32_trunc(as_f32((uint32_t)v30));
                        v32 = local_27c;
                        v33 = local_280;
                        v34 = *(uint128_t *)&local_268[176];
                        v35 = *(uint128_t *)&local_268[160];
                        v36 = *(uint128_t *)&local_268[144];
                        v37 = *(uint128_t *)&local_268[128];
                        v38 = *(uint128_t *)&local_268[96];
                        v39 = as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 3, 3));
                        v40 = f32_to_i32_trunc(v39);
                        v41 = (v40 - 1) * v32;
                        v42 = v41 + (uint64_t)(uint32_t)v31 - 1;
                        local_274 = as_u32(v39 - f32_round_trunc(v39));
                        v43 = (v42 << 13) ^ v42;
                        v44 = v32 * v40;
                        v45 = v44 + (uint64_t)(uint32_t)v31 - 1;
                        local_270 = as_u32((float)(int32_t)(((v43 * v21 * v43 + v22) * v43 + v33) & 0x7fffffff));
                        v46 = (v45 << 13) ^ v45;
                        v47 = insert128((uint128_t)(uint32_t)(v40 + 1), (uint32_t)v31, 32, 32);
                        v48 = insert128(v47, (uint32_t)(v40 + 2), 96, 32);
                        v49 = v_shuffle32x4(v48, v48, 0, 1, 1, 3);
                        v50 = v_mul32x4(v49, v34);
                        v51 = v_add32x4(v49, v34);
                        v52 = (uint32_t)(v51 >> 64) + v41;
                        v53 = v_shuffle32x4(v50, v51, 0, 5, 6, 3);
                        v54 = v_shuffle32x4(v53, v47, 0, 5, 2, 3);
                        v55 = (v52 << 13) ^ v52;
                        v56 = v_add32x4(v53, insert128(v_shuffle32x4(v54, v54, 1, 0, 2, 2), v44, 64, 32));
                        v57 = v41 + v31;
                        v58 = (v57 << 13) ^ v57;
                        v59 = v41 + (uint32_t)(v51 >> 32);
                        *(uint128_t *)&local_268[272] = insert128(v16, as_u32((float)(int32_t)(((v55 * v21 * v55 + v22) * v55 + v33) & 0x7fffffff)), 0, 32);
                        v60 = (v59 << 13) ^ v59;
                        v61 = v_shl32x4(v56, 13) ^ v56;
                        v62 = v_sitof32x4(v_add32x4(v37, v_mul32x4(v_add32x4(v36, v_mul32x4(v_mul32x4(v61, v35), v61)), v61)) & v38);
                        v63 = v_shuffle64x2(v62, v62, 1, 2);
                        *(uint128_t *)&local_268[288] = v63;
                        *(uint128_t *)&local_268[240] = insert128(v63, as_u32(as_f32((uint32_t)v63) + (float)(int32_t)(((v46 * v21 * v46 + v22) * v46 + v33) & 0x7fffffff)), 0, 32);
                        v64 = v44 + (uint32_t)(v51 >> 32);
                        v65 = (v64 << 13) ^ v64;
                        local_278 = as_u32((float)(int32_t)(((v60 * v21 * v60 + v22) * v60 + v33) & 0x7fffffff));
                        *(uint128_t *)&local_268[256] = v_shuffle32x4(v62, v62, 1, 1, 3, 3);
                        v66 = (uint32_t)v50;
                        v67 = insert128(insert128(v_shuffle32x4(v66, v66, 0, 0, 0, 0), (uint32_t)(v31 - 1), 0, 32), (uint32_t)v31, 32, 32);
                        v68 = (uint32_t)(v50 >> 96) + (uint64_t)(uint32_t)v31 - 1;
                        v69 = (uint32_t)(v50 >> 96) + (uint32_t)(v51 >> 32);
                        v70 = v_add32x4(insert128(v53, v44, 32, 32), v_shuffle32x4(v67, v67, 0, 1, 2, 1));
                        v71 = (v69 << 13) ^ v69;
                        v72 = (v68 << 13) ^ v68;
                        v73 = v_shl32x4(v70, 13) ^ v70;
                        v16 = v_sitof32x4(v_add32x4(v37, v_mul32x4(v_add32x4(v36, v_mul32x4(v_mul32x4(v73, v35), v73)), v73)) & v38);
                        v74 = v_shuffle32x4(v16, v16, 1, 1, 3, 3);
                        v75 = insert128(v74, as_u32(as_f32((uint32_t)v74) + (float)(int32_t)(((v65 * v21 * v65 + v22) * v65 + v33) & 0x7fffffff)), 0, 32);
                        v76 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                        *(uint128_t *)&local_268[224] = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                        v77 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                        *(uint128_t *)&local_268[192] = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                        v78 = 0.5f * as_f32((uint32_t)as_u128(cosf(3.1415927f * (as_f32((uint32_t)v30) - f32_round_trunc(as_f32((uint32_t)v30))))));
                        v79 = 3.1415927f * as_f32(local_274);
                        *(uint128_t *)&local_268[208] = insert128(0x3f000000, as_u32(0.5f - v78), 0, 32);
                        v80 = cosf(v79);
                        v81 = *(uint128_t *)&local_268[240];
                        v82 = 0.5f * as_f32((uint32_t)v80);
                        v28 = v28 + 2;
                        v83 = v_fadd32x4(v_shuffle32x4(v62, v81, 0, 4, 2, 3), v_sitof32x4(v_add32x4(v37, v_mul32x4(insert128((uint128_t)(v58 * v21 * v58 + v22), v72 * v21 * v72 + v22, 32, 32), insert128((uint128_t)v58, v72, 32, 32))) & v38));
                        v84 = v_fadd32x4(v_shuffle32x4(*(uint128_t *)&local_268[272], v75, 0, 4, 2, 3), v_shuffle64x2(v16, v16, 1, 2));
                        v85 = v_shuffle32x4(v62, v16, 0, 5, 2, 3);
                        v86 = (uint128_t)as_u32(0.5f + v78);
                        v87 = *(uint32_u *)&local_268[208];
                        v88 = v_fmuladd32x4(v_fmuladd32x4(u128(0xaf000000ae800000, 0xaf000000ae800000), v_shuffle32x4(insert128(v83, as_u32(as_f32((uint32_t)v83) + (as_f32((uint32_t)*(uint128_t *)&local_268[256]) + as_f32(local_278))), 0, 32), *(uint128_u *)&local_268[192], 0, 5, 6, 7), v_fmuladd32x4(u128(0xae800000af000000, 0xae800000af000000), v_fadd32x4(v84, v_shuffle32x4(v75, insert128(v30, as_u32((float)(int32_t)(((v71 * v21 * v71 + v22) * v71 + v33) & 0x7fffffff)), 0, 32), 0, 4, 2, 3)), v_fmuladd32x4(u128(0xaf800000af800000, 0xaf800000af800000), v_shuffle32x4(*(uint128_t *)&local_268[288], v16, 0, 6, -1, -1), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(u128(0xaf000000ae800000, 0xaf000000ae800000), v_shuffle32x4(insert128(v84, as_u32(as_f32((uint32_t)v84) + (as_f32((uint32_t)v16) + as_f32(local_270))), 0, 32), *(uint128_u *)&local_268[224], 0, 5, 6, 7), v_fmuladd32x4(u128(0xae800000af000000, 0xae800000af000000), v_fadd32x4(v83, v_shuffle32x4(v_shuffle32x4(v62, v62, 0, 3, 6, 7), v81, 4, 1, 2, 3)), v_fmuladd32x4(u128(0xaf800000af800000, 0xaf800000af800000), v_shuffle32x4(v85, v85, 1, 0, 6, 7), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v_shuffle32x4(v86, v86, 0, 0, 0, 0)));
                        v89 = *(uint128_t *)&local_268[320];
                        v90 = v_fmul32x4(v88, v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f + v82), 0, 32), insert128(0x3f000000, as_u32(0.5f - v82), 0, 32), 0, 4, 2, 3));
                        v91 = *(uint128_t *)&local_268[304];
                        v92 = f32_fma(v29, f32_fma(0.5f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7))), 0.5f), as_f32((uint32_t)v89));
                        v25 = v29 + as_f32(local_26c);
                        v18 = v_fadd32x4(v91, v91);
                        v26 = insert128(v89, as_u32(v92), 0, 32);
                        v27 = *(uint64_u *)&local_268[56] + 1;
                        v29 = v29 * 0.5f;
                    } while (*(uint64_u *)&local_268[40] != v28);
                    v15 = *(uint64_u *)&local_268[32];
                    v93 = f32_to_i32_trunc(v92 * 255.0f / v25);
                    v94 = (uint32_t)v15 == 3;
                    if (v94 || (local_2ad & 1) == 0) {
                        self = (struct class_1466336f0 *)local_290;
                        v9 = *(uint64_u *)&local_268[16];
                        if (v94) {
                            local_2ae = v93;
                        } else if ((uint32_t)v15 == 2) {
                            *(uint64_u *)local_298 = (uint32_t)v93;
                        } else if ((uint32_t)v15 != 1) {
                            *(uint64_u *)local_2a8 = (uint32_t)v93;
                        } else {
                            *(uint64_u *)local_2a0 = (uint32_t)v93;
                        }
                    } else {
                        self = (struct class_1466336f0 *)local_290;
                        v9 = *(uint64_u *)&local_268[16];
                        *(uint64_u *)local_298 = (uint32_t)v93;
                        *(uint64_u *)local_2a8 = (uint32_t)v93;
                        *(uint64_u *)local_2a0 = (uint32_t)v93;
                    }
                continue_b14:
                    v95 = (uint32_t)v15 + 1;
                    v15 = v95;
                } while (v95 != local_284);
            }
            v96 = local_2ac;
            v97 = *(ptr_u *)local_118;
            VCALL(v97, 3)(v97, local_118, v96, *(uint8_t *)local_298 | (((uint32_t)*(uint8_t *)local_2a0 << 8) | (((uint32_t)*(uint8_t *)local_2a8 << 16) | ((uint8_t)v9 == 0 ? 0xff000000 : (uint32_t)local_2ae << 24))));
            v98 = v96 + 1;
            local_2ac = v98;
        } while (v98 < *(uint32_u *)local_268);
    continue_b25:
        v99 = (uint32_t)*(uint64_u *)&local_268[8] + 1;
        v6 = v99;
    } while (v99 < *(uint32_u *)&local_268[4]);
    return;
}
