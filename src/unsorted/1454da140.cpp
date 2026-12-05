#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454da140.h"
#include "unsorted/14011f640.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14044a6e0.h"
#include "unsorted/140bbf5f0.h"
#include "unsorted/141c9e4c0.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da2360.h"
#include "unsorted/144e51210.h"
#include "unsorted/14528d540.h"
#include "unsorted/14528d8a0.h"
#include "unsorted/14002c9d0.h"

float class_146520fd0::vf11(uint128_t a2, uint128_t a3, uint32_t a4)
{
    uint32_t v1, v18, v19, v23, v33, v34, v39, v42, v45, v49, v53, v54, v56, v57, v60, v66, v71, v72,
        v73, v74, v75, v81, v82, v83, v89, v91, v97, v98;
    uint64_t v2, v10, v11, v15, v17, v21, v22, v50, v51, v55, v58, v59, v86, v93, v95;
    float v3, v4, v5, v7, v8, v24, v25, v26, v27, v30, v31, v61, v62, v63, v64, v67, v68, v99;
    uint128_t v6, v9, v20, v28, v29, v32, v47, v48, v65, v69, v76, v77, v78, v79, v80;
    struct class_146520fd0 *v12;
    void *v13, *v14, *v35, *v90, *v92;
    uint16_t v16, v52, v85;
    uint8_t v36, v94;
    int32_t v37, v38, v40, v41, v43, v44;
    struct class_146520fd0 *v46;
    struct s_1454da140_32 *v70;
    struct s_1454da140_33 *v84;
    struct s_1454da140_34 *v87;
    struct s_1454da140_35 *v88;
    int64_t v96;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint8_t local_1b0[8];
    uint64_t local_1a8;
    uint32_t local_19c;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint64_t local_170;
    uint64_t local_168;
    uint32_t local_15c;
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint64_t local_140;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[57];

    v1 = this->f0x110_32;
    v2 = *(uint64_u *)modff;
    v3 = 0.5f * (float)(int64_t)(uint64_t)this->f0xf0_32;
    v4 = (float)(int64_t)(uint64_t)this->f0xfc_32;
    v5 = 1.0f / v4;
    v6 = ((fn_t)v2)(insert128(0x3f000000, as_u32(v3 * v5), 0, 32), local_128);
    v7 = 0.5f * (float)(int64_t)(uint64_t)this->f0xf4_32;
    v8 = v7 + this->f0x114_f32;
    v9 = ((fn_t)v2)(insert128(0x3f800000, as_u32(v5 * v7), 0, 32), local_128);
    local_168 = (uint64_t)this;
    *(uint128_t *)local_188 = a3;
    *(uint128_t *)local_198 = a2;
    *(uint32_u *)local_1b0 = v1;
    local_1b8 = v6;
    local_1bc = as_u32(v8);
    if (a4 != 1) {
        if (a4 != 0) {
            v10 = 186;
            v11 = 506;
        } else {
            v10 = 184;
            v11 = 504;
        }
    } else {
        v10 = 185;
        v11 = 505;
    }
    v12 = (struct class_146520fd0 *)local_168;
    v13 = (void *)(uint64_t)v12->vt;
    v14 = ((char *)((void *)this)) + 136 + ((uint32_t)*(uint8_t *)(((char *)((void *)v12)) + v10) << 4);
    v15 = (uint32_t)((uint64_t)*(uint8_t *)(((char *)((void *)v12)) + v11) * 3) << 4;
    local_170 = (uint64_t)v14;
    ((struct class_146520fd0_vtbl *)v13)->vf31(v12, v14);
    v16 = *(uint16_u *)(((char *)(v14)) + 10);
    v17 = *(uint64_u *)modff;
    v18 = (uint8_t)v16;
    v19 = (v18 << 16) | (v18 << 8);
    v20 = ((uint32_t)v16 << 24) | v19 | v18;
    v21 = (uint64_t)this + 360 + v15;
    *(uint128_u *)(v21 + 32) = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v12->f0xf0_64) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
    *(uint64_u *)v21 = v22;
    v23 = v12->f0xfc_32;
    v24 = (float)(int64_t)(uint64_t)v23;
    *(uint32_u *)(v21 + 28) = (v23 << 16) + 1;
    v25 = v12->f0x110_f32;
    v26 = 1.0f / v24;
    *(float_u *)(v21 + 8) = f32_fma(v24, as_f32((uint32_t)((fn_t)v17)((uint8_t)v16, local_128, v19)), v25);
    v27 = v12->f0x114_f32;
    v28 = ((fn_t)v17)(insert128(0x3f000000, as_u32(0.5f * as_f32((uint32_t)(v22 >> 32)) * v26), 0, 32), local_128);
    v29 = *(uint128_t *)local_198;
    *(float_u *)(v21 + 12) = f32_fma(v24, as_f32((uint32_t)v28), -v27);
    *(uint64_u *)(v21 + 16) = 0;
    v30 = v12->f0x124_f32;
    v31 = f32_fma(0.5f, v24, v30) * v26;
    v32 = *(uint128_t *)local_188;
    v33 = f32_to_i64_trunc(f32_max_x86(2.0f, f32_round_ceil(v31) + f32_round_floor(v31)));
    v34 = ((v33 * v33) << 8) | 0xffff0000;
    v35 = (void *)(v21 + 24);
    *(uint32_u *)v35 = v34;
    v36 = v12->f0x12c_8;
    if ((v36 & 2) != 0) {
        return v30;
    }
    if ((v36 & 1) == 0) {
        return v30;
    }
    v37 = f32_to_i32_trunc(f32_round_floor(v5 * (f32_fma(-v4, as_f32((uint32_t)v9), -as_f32((uint32_t)v32)) + as_f32(local_1bc))));
    v38 = f32_to_i32_trunc(f32_round_floor((float)(int64_t)(uint64_t)v33 * 0.5f));
    v39 = v38 << 1;
    local_1b4 = v39;
    v40 = v38 + v37;
    v41 = v37 - v38;
    v42 = v34 | v39 | 1;
    *(uint64_u *)local_150 = (uint32_t)v41;
    local_15c = v40;
    *(uint32_u *)v35 = v42;
    if (v41 > v40) {
        return v30;
    }
    v43 = f32_to_i32_trunc(f32_round_floor(v5 * (f32_fma(-as_f32(local_1b8), v4, -*(float_u *)local_1b0) + (v3 + as_f32((uint32_t)v29)))));
    v44 = v43 - v38;
    local_140 = (uint32_t)v44;
    if (v44 > v38 + v43) {
        return v30;
    }
    v45 = *(uint64_u *)local_150;
    local_1b4 = local_1b4 + 1;
    v46 = (struct class_146520fd0 *)local_168;
    local_158 = 0;
    local_1a8 = v21;
    v47 = v_shuffle32x4(v_shuffle32x4(v29, v32, 0, 4, -1, -1), (uint128_t)as_u32(v30), 0, 1, -1, 4);
    v48 = v_fmul32x4(v47, v47);
    v49 = 0;
    v50 = v45;
    v51 = 0;
    v52 = v42;
    do {
        local_19c = v49;
        v53 = (uint32_t)v50 - *(uint32_u *)local_150;
        local_148 = v51;
        *(uint64_u *)local_1b0 = v50;
        local_1bc = v50 + 1;
        local_1b8 = v53 << 16;
        v54 = 0;
        v55 = 0;
        do {
            v56 = v46->f0xf4_32;
            v57 = v46->f0xfc_32;
            *(uint32_u *)local_188 = v54;
            v58 = local_140;
            v59 = *(uint64_u *)modff;
            *(uint64_u *)local_198 = v55;
            v60 = v58 + v55;
            v61 = (float)(int64_t)(uint64_t)v57;
            v62 = 0.5f * (float)(int64_t)(uint64_t)v56;
            v63 = v62 + v46->f0x114_f32;
            v64 = 1.0f / v61;
            v65 = ((fn_t)v59)(insert128(0x3f000000, as_u32(v62 * v64), 0, 32), local_128);
            v66 = v46->f0xf0_32;
            v67 = (float)(int64_t)(uint64_t)(v57 * v60) + v46->f0x110_f32;
            v68 = 0.5f * (float)(int64_t)(uint64_t)v66;
            v69 = ((fn_t)v59)(insert128(0x3f000000, as_u32(v68 * v64), 0, 32), local_128);
            if (v66 / v57 <= v60) {
                v70 = (struct s_1454da140_32 *)local_1a8;
                v71 = *(uint64_u *)local_1b0;
            } else {
                v71 = *(uint64_u *)local_1b0;
                if (v56 / v57 <= v71) {
                    v70 = (struct s_1454da140_32 *)local_1a8;
                    v72 = *(uint64_u *)local_198;
                    v73 = *(uint32_u *)local_188;
                    goto continue_b12;
                }
                ((struct class_1465210e0 *)(local_168))->sub_14528d540(((struct s_1425e3500_1 *)(local_128)), v60, v71);
                v70 = (struct s_1454da140_32 *)local_1a8;
                v74 = *(uint32_u *)local_128;
                v75 = v70->f0x18_32;
                v52 = v75;
                if ((~v74 & 0x3fffff) == 0) {
                    v72 = *(uint64_u *)local_198;
                    v73 = *(uint32_u *)local_188;
                    goto continue_b12;
                }
                v76 = *(uint128_t *)&local_128[16];
                v77 = *(uint128_t *)&local_128[32];
                v78 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v76, v77), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v77, v76), v47) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                v79 = v_fmul32x4(v78, v78);
                v80 = (uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                if ((v_fcmp_ugt32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v48, v48, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v81 = ((uint32_t)(local_148 + *(uint64_u *)local_198) & 0xffff) | ((uint32_t)*(uint16_u *)&local_128[54] << 16);
                    sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_134, v74);
                    v82 = local_134;
                    local_130 = v82;
                    if ((uint8_t)sub_144da2360(&local_130) == 0) {
                        if ((uint8_t)sub_144e51f40(v82) == 0) {
                            sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_12c, v74);
                            sub_14044a6e0(local_12c, (__clobbered_rdx & 0xffffffffffff0000) | 39, 0);
                        }
                        v83 = v81 & 0xbfffffff;
                    } else {
                        sub_14528d8a0(*(uint32_u *)&g_14ab42e90, v74, 0);
                        v83 = v81 | 0x40000000;
                    }
                    *(uint32_u *)&local_128[52] = v83;
                    *(uint8_t *)&local_128[56] = *(uint8_t *)&local_128[56] & 0xfe;
                    v84 = (struct s_1454da140_33 *)local_170;
                    v85 = v84->f0x8_16;
                    if (v85 != v84->f0xa_16) {
                        v86 = v85;
                    } else {
                        v87 = (struct s_1454da140_34 *)local_170;
                        sub_141c9e4c0(v87, (uint64_t)v85 + 16, v85);
                        v86 = v87->f0x8_16;
                    }
                    v88 = (struct s_1454da140_35 *)local_170;
                    v89 = (uint8_t)v75 * local_19c;
                    v72 = *(uint64_u *)local_198;
                    v70 = (struct s_1454da140_32 *)local_1a8;
                    v71 = *(uint64_u *)local_1b0;
                    v90 = (void *)v88->f0x0_64;
                    v88->f0x8_16 = v86 + 1;
                    v91 = v89 + v72;
                    v92 = ((char *)(v90)) + ((uint32_t)(uint16_t)v86 << 6);
                    *(uint32_u *)v92 = v74;
                    *(uint128_t *)(((char *)(v92)) + 16) = *(uint128_t *)&local_128[16];
                    *(uint128_t *)(((char *)(v92)) + 32) = *(uint128_t *)&local_128[32];
                    *(uint8_t *)(((char *)(v92)) + 56) = *(uint8_t *)&local_128[56];
                    v93 = local_158;
                    *(uint64_u *)(((char *)(v92)) + 48) = *(uint64_u *)&local_128[48];
                    v94 = (uint8_t)(v91 << 3) & 0x1f;
                    v95 = (uint64_t)v70 + (v91 & 0xfffffffc) + 32;
                    *(uint32_u *)v95 = shl32((uint32_t)v93 & 0xff, v94) | (~shl32(255, v94) & *(uint32_u *)v95);
                    local_158 = (uint32_t)(v93 + 1);
                    v52 = v70->f0x18_16;
                    v73 = *(uint32_u *)local_188;
                    goto continue_b12;
                }
                v70 = (struct s_1454da140_32 *)local_1a8;
                v71 = *(uint64_u *)local_1b0;
            }
            v72 = *(uint64_u *)local_198;
            v73 = *(uint32_u *)local_188;
        continue_b12:
            v96 = v57 * local_1bc;
            v97 = v72 + 1;
            v98 = (v52 + v73) | local_1b8;
            v70->f0x18_32 = v98;
            v70->f0x10_f32 = f32_fma(v61, as_f32((uint32_t)v69), v67) - v68;
            v99 = v63 + f32_fma(-v61, as_f32((uint32_t)v65), -(float)v96);
            v70->f0x14_f32 = v99;
            v54 = v73 + 0x1000000;
            v55 = v97;
            v52 = v98;
        } while (local_1b4 != v97);
        v49 = local_19c + 1;
        v50 = local_1bc;
        v51 = (uint32_t)local_148 + local_1b4;
        v52 = v98;
    } while (v71 != local_15c);
    return v99;
}
