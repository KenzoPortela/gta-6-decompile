#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454d1c20.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400947e0.h"
#include "unsorted/1400be1d0.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/145149ca0.h"

void sub_1454d1c20(float a1, float a2, float a3, struct s_1454d1c20_3 *a4, uint8_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint64_t a16, uint32_t a17, uint64_t a18, uint64_t a19, uint64_t a20, uint64_t a21, uint64_t a22, uint64_t a23, uint64_t a24, uint64_t a25, uint64_t a26)
{
    uint32_t v1, v2, v14;
    float v3, v4, v5, v10, v11, v16, v25, v59, v63, v64, v65, v84, v85, v86, v87, v89, v91, v97, v101;
    void *v6, *v7, *v8, *v17, *v18, *v19, *v26, *v33, *v34, *v67, *v113;
    struct s_1454d1c20_32 *v9;
    uint128_t v12, v20, v21, v22, v24, v27, v28, v29, v30, v35, v36, v37, v38, v39, v40, v41, v42, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v60, v61, v62, v66, v68, v69, v70,
        v71, v72, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v88, v90, v92, v93, v94, v95, v96,
        v98, v99, v100, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112;
    uint64_t v13, v15, v31, v32, v57, v58, v73;
    struct s_1454d1c20_3 *v23;
    uint8_t v43;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[16];
    uint128_t local_168;
    uint8_t local_158[112];

    local_188 = as_u32(a3);
    if (0.0001f > a1 && 0.0001f > a2) {
        return;
    }
    v1 = a17;
    if (v1 == 0) {
        return;
    }
    v2 = a7;
    v3 = as_f32(a14);
    v4 = as_f32(a12);
    v5 = as_f32(a8);
    v6 = (void *)a26;
    v7 = (void *)a24;
    v8 = (void *)a9;
    v9 = *(ptr_u *)&g_149fe6540;
    v10 = *(float_u *)a10;
    local_1a8 = as_u32(a1 * a4->f0x0_f32);
    *(uint128_t *)&local_158[64] = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0);
    v11 = v3 * 30.0f * *(float_u *)&g_14abce284;
    local_1a4 = as_u32(v10 * a2);
    *(uint128_t *)&local_158[32] = v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0);
    v12 = (uint128_t)as_u32(v5 * v5);
    *(uint128_t *)&local_158[48] = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    local_190 = as_u32(f32_fma(v11, 0.035f, 2.75f));
    local_18c = as_u32(f32_fma(v11, 0.0105f, 0.25f));
    *(uint128_t *)&local_158[16] = (uint128_t)as_u32(v4 * 9.8f * v10 * 0.005f);
    local_198 = as_u32(f32_fma(v11, 0.0075f, 5.0f));
    local_19c = as_u32(f32_fma(v11, 0.002f, 3.0f));
    local_194 = as_u32(f32_fma(v11, 0.051f, 5.0f));
    local_1a0 = as_u32(f32_fma(v11, 0.083f, 8.0f));
    v13 = 0;
    v14 = 0;
    do {
        v15 = v13 << 1;
        v16 = *(float_u *)(a18 + v15);
        if (!(v16 >= 1e-6f)) goto continue_b17;
        v17 = (void *)a19;
        v18 = (void *)a20;
        v19 = (void *)a21;
        local_17c = as_u32(v16);
        v20 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a11, v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v17 + v15), (uint128_t)*(uint32_u *)(v18 + v15), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v19 + v15), 0, 1, 4, 3)), *(uint128_u *)a16), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        *(uint128_t *)local_178 = v22;
        if (!(as_f32((uint32_t)v22) > 0.0f)) {
            v23 = (struct s_1454d1c20_3 *)a10;
            v24 = *(uint128_t *)((void *)v23 + 16);
            v25 = as_f32(local_1a4);
        } else {
            if (a5 == 0) {
                v24 = *(uint128_t *)((void *)a4 + 16);
            } else {
                v26 = v7 + (v13 << 3);
                v27 = *(uint32_u *)v26;
                v28 = *(uint128_t *)(v8 + 48);
                v29 = *(uint32_u *)(v26 + 4);
                v30 = *(uint32_u *)(v26 + 8);
                v31 = v9->f0x0_64;
                v32 = v9->f0x8_64;
                v33 = v8 + 16;
                v34 = v8 + 32;
                v35 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)v34, v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)v33, v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)v8, v28)));
                v36 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v37 = v_shuffle32x4(v35, v28, 0, 1, 2, 7);
                v38 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36, v36), v37));
                v39 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
                v40 = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v28), 0, 1, 2, 7);
                v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v42 = v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v40);
                if (v31 != 0) {
                    v43 = a6;
                    *(uint128_t *)local_158 = v42;
                    ((fn_t)v32)(v31, &local_168, local_158, v43);
                } else {
                    *(uint128_t *)local_158 = v42;
                    if (v32 != (uint64_t)sub_14514ea70) {
                        ((fn_t)v32)(&local_168, local_158, a6, v28);
                    } else {
                        sub_14514ea70(&local_168, local_158, a6);
                    }
                }
                v44 = local_168;
                v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v48 = rsqrtps(v47);
                v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44);
                v50 = *(uint128_t *)v8;
                v51 = *(uint128_t *)v34;
                v52 = v_select32x4(v_fcmp_olt32x4(*(uint128_t *)&local_158[48], v47), v_fmul32x4(v49, *(uint128_u *)&local_158[64]), v_select32x4(v_fcmp_olt32x4(v47, 0), v_fmul32x4(0, v49), v44));
                v53 = *(uint128_t *)v33;
                v54 = v_shuffle32x4(v50, v51, 0, 4, 1, 5);
                v55 = v_shuffle32x4(v53, 0, 0, 4, 1, 5);
                v56 = (uint32_t)v52;
                v24 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v50, v51, 2, 6, 3, 7), v_shuffle32x4(v53, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v54, v55, 2, 6, 3, 7), v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v54, v55, 0, 4, 1, 5)))), *(uint128_u *)&local_158[32]);
            }
            v23 = a4;
            v25 = as_f32(local_1a8);
        }
        v57 = (uint32_t)*(uint16_u *)(a23 + v13) << 4;
        v58 = (uint32_t)*(uint16_u *)(a22 + v13) << 4;
        v59 = as_f32((uint32_t)*(uint128_t *)local_178);
        local_180 = v23->f0x4_32;
        v60 = v_fsub32x4(*(uint128_t *)(v7 + v57), *(uint128_u *)(v7 + v58));
        v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)));
        v64 = as_f32(rsqrtss(as_u32(v63)));
        v65 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v63) & as_u32(f32_fma(f32_fma(-0.5f, v64 * v64 * v63, 0.5f), v64, v64) * v63));
        local_184 = as_u32(v65 * 0.01f);
        if (!(v59 > 0.0f)) {
            v66 = (uint128_t)as_u32(f32_max_x86(0.0f, f32_min_x86(1.0f, as_f32((uint32_t)*(uint128_u *)local_178 ^ 0x80000000) / v65)));
        } else {
            v66 = 0x3f800000;
        }
        v67 = (void *)a25;
        *(uint128_t *)&local_158[96] = v66;
        v68 = (uint128_t)as_u32(f32_max_x86(v65, 1e-6f));
        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
        v70 = rcpps(v69);
        v71 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v70, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v70, v70), v60);
        v72 = (uint32_t)v66;
        v73 = v13 << 3;
        v74 = v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v24, v_fneg32x4(*(uint128_u *)(v67 + v73)));
        v75 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
        *(uint128_t *)&local_158[80] = v71;
        v76 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
        v77 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = rsqrtps(v79);
        v81 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v79) & v_fmul32x4(v74, v80);
        v82 = v_fmuladd32x4(v_fneg32x4(v76), v_shuffle32x4(v81, v81, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v81, v81, 1, 2, 4, 7), v75));
        v83 = v_fmuladd32x4(v_fneg32x4(v75), v_shuffle32x4(v82, v82, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v82, v82, 2, 0, 5, 7), v76));
        v84 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v79)), 0, 32) & insert128(v80, as_u32(f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v80) * as_f32((uint32_t)v80) * as_f32((uint32_t)v79), 0.5f), as_f32((uint32_t)v80), as_f32((uint32_t)v80)) * as_f32((uint32_t)v79)), 0, 32)));
        if (!(as_f32(a13) > 1e-6f)) {
            v85 = v84;
        } else if (!(as_f32((uint32_t)*(uint128_t *)local_178) > 0.0f)) {
            v85 = v84;
        } else {
            v86 = (float)(int64_t)(uint64_t)v14 * as_f32(a15);
            v87 = v86 * 0.025f;
            v88 = sinf(v87 + as_f32(local_18c));
            v89 = f32_fma(as_f32((uint32_t)v88), 0.25f, f32_fma(as_f32((uint32_t)as_u128(sinf(v87 + as_f32(local_190)))), 0.15f, 0.5f));
            v90 = sinf(v87 + as_f32(local_198));
            v91 = v86 * 0.05f;
            v92 = sinf(v91 + as_f32(local_194));
            v93 = sinf(v91 + as_f32(local_19c));
            v94 = sinf(v91 + as_f32(local_1a0));
            v95 = (uint128_t)as_u32(f32_fma(f32_fma(0.5f, f32_min_x86(v84 * 0.02f, 1.0f), 0.5f), f32_fma(f32_fma(as_f32((uint32_t)v90), 0.1f, v89), f32_fma(as_f32((uint32_t)v93) + as_f32((uint32_t)v94), 0.6f, f32_fma(as_f32((uint32_t)v92), 0.8f, 2.0f)), -1.0f) * as_f32(a13), 1.0f));
            v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
            v74 = v_fmul32x4(v74, v96);
            v85 = v84 * as_f32((uint32_t)v96 & 0x7fffffff);
        }
        v97 = as_f32(local_184);
        v98 = *(uint128_t *)&local_158[80];
        v99 = v_shuffle32x4(v_fmul32x4(v74, v83), 0, 0, 1, 2, 7);
        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v101 = v25 * v97;
        v102 = (uint128_t)as_u32(v85 * v101 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7))));
        v103 = v_shuffle32x4(v_fmul32x4(v74, v98), 0, 0, 1, 2, 7);
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v105 = (uint128_t)as_u32(v101 * (v85 * (as_f32(local_180) * as_f32(local_188))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7))));
        v106 = v_fmuladd32x4(v98, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmul32x4(v83, v_shuffle32x4(v102, v102, 0, 0, 0, 0)));
        v107 = *(uint128_t *)&local_158[96];
        v108 = v_shuffle32x4(v106, insert128(v107, as_u32(f32_fma(as_f32(~(int32_t)-(int32_t)(0.0f < *(float_u *)local_178) & (uint32_t)*(uint128_u *)&local_158[16]) * v97, as_f32((uint32_t)v107), as_f32((uint32_t)v_shuffle64x2(v106, v106, 1, 2)))), 0, 32), 0, 1, 4, 3);
        v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
        v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
        v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
        v112 = (uint128_t)as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v111)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), rsqrtps(v111))) * 50.0f / as_f32(local_17c)));
        v113 = v6 + v73;
        *(uint128_t *)v113 = v_fmuladd32x4(v108, v_shuffle32x4(v112, v112, 0, 0, 0, 0), *(uint128_u *)v113);
    continue_b17:
        v13 = v13 + 2;
        v14 = v14 + 1;
    } while ((uint64_t)v1 << 1 != v13);
    return;
}
