#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c88c90.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140066af0.h"
#include "unsorted/140a319b0.h"
#include "unsorted/142c07d60.h"
#include "unsorted/142c0b210.h"
#include "unsorted/142c3f490.h"
#include "unsorted/143b13150.h"
#include "unsorted/1443144f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eea0c0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/1455db8cc.h"

int32_t sub_142c88c90(struct s_142c88c90_0 *a1, void *a2, uint32_t a3)
{
    struct s_142c88c90_33 *v1;
    uint64_t v2, v6, v34, v75;
    struct s_142c88c90_34 *v3;
    int32_t v4, v52;
    uint128_t v5, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90;
    struct s_140a319b0_0 *v7;
    void *v8;
    bool v9;
    float v10, v53, v76;
    uint32_t v55;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint8_t local_1e8[48];
    uint8_t local_1b8[128];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];

    v1 = (struct s_142c88c90_33 *)sub_142c424e0(a1->f0x10_64, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_128 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_128, local_1e8);
        v3 = (struct s_142c88c90_34 *)sub_144eea0c0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else if ((uint8_t)sub_142c0dc60((void *)v3 + 3248) == 0) {
            v2 = 0;
        } else {
            *(uint64_u *)local_1b8 = 0;
            *(uint64_u *)&local_1b8[16] = 0x3f800000;
            *(uint64_u *)&local_1b8[24] = 0;
            *(uint64_u *)&local_1b8[32] = 0x3f80000000000000;
            *(uint64_u *)&local_1b8[40] = 0;
            *(uint64_u *)&local_1b8[48] = 0;
            *(uint64_u *)&local_1b8[56] = 0x3f800000;
            *(v256_u *)&local_1b8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1b8[96] = v256(0, 0, 0, 0);
            v4 = v3->f0xcc8_32;
            if (v4 < 1) {
                v5 = 0;
            } else {
                v6 = sub_142c07d60((uint32_t)v4, (uint32_t)((uint32_t)v4 + (uint64_t)v3->f0xcc0_32 - 1));
                v5 = *(uint32_u *)(v3->f0xcb8_64 + ((int64_t)(int32_t)v6 << 7) + 4);
            }
            local_1ec = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_1ec = 0;
            }
            v7 = (struct s_140a319b0_0 *)a1->f0x10_64;
            v8 = (void *)sub_144315dd0(v7, -1.0f, sub_142c405a0(v7, 1), 0, 0, 1, 0, &local_1ec);
            *(uint128_t *)&local_1e8[32] = 0;
            *(uint128_t *)&local_1e8[16] = 0;
            v9 = v8 == NULL;
            if (v9) {
                v10 = -1.0f;
            } else {
                VCALL(v8, 70)(v8, local_108);
                v11 = v_fsub32x4(*(uint128_t *)&local_108[16], *(uint128_u *)local_108);
                ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)v1,   &v12);
                local_138 = *(uint128_t *)(v8 + 112);
                sub_144dc3790(&local_138, &local_118);
                *(uint128_t *)&local_1e8[16] = local_118;
                v10 = f32_fma(f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3))), 0.5f, as_f32((uint32_t)v12));
            }
            if ((uint8_t)sub_143b15d80(v3, 0.0, local_1b8) == 0) {
                v13 = 0x3f800000;
                v14 = u128(0x3f800000, 0x0);
                v15 = 0x3f80000000000000;
            } else {
                v16 = v_shuffle32x4(0, *(uint128_u *)&local_1b8[80], 4, 5, 2, 7);
                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = rsqrtps(v19);
                v15 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v19), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16), v16);
                v21 = (uint64_t)v15;
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = rsqrtps(v24);
                v26 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21), v15);
                v13 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v26, v26, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7), 0x3f800000));
                v27 = *(uint128_t *)&local_1b8[64];
                v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_1e8[32] = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v27);
                v14 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7)), v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_shuffle32x4(v15, v15, 2, 0, 5, 7)));
            }
            v29 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
            v30 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
            v31 = v_shuffle32x4(v_shuffle32x4(v13, v14, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v32 = v_shuffle32x4(v29, v30, 0, 4, 1, 5);
            v33 = v_shuffle32x4(v29, v30, 2, 6, 3, 7);
            local_1f0 = as_u32(v10 * v10);
            v34 = sub_143b15d80(v3, 0.0, local_1b8);
            v35 = *(uint32_u *)&local_1e8[8];
            if ((uint8_t)v34 == 0) {
                v36 = 0;
                v2 = 0;
            } else {
                v37 = *(uint128_t *)&local_1b8[64];
                v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v36 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v38, v38, 1, 3), 0x4200000042000000, v37), v35, 0, 1, 4, 3);
                v39 = v_fsub32x4(v36, *(uint128_u *)&local_1e8[32]);
                v40 = v_shuffle64x2(v39, v39, 1, 2);
                if (as_f32((uint32_t)(insert128(v40, as_u32(f32_fma(as_f32((uint32_t)v31), as_f32((uint32_t)v40), f32_fma(as_f32((uint32_t)v33), as_f32((uint32_t)v_shuffle32x4(v39, v39, 1, 1, 3, 3)), as_f32((uint32_t)v32) * as_f32((uint32_t)v39)))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.002f) {
                    v2 = 0;
                    goto L_b35;
                }
                v41 = v_shuffle32x4(0, *(uint128_u *)&local_1b8[80], 4, 5, 2, 7);
                v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                if (0.010000001f > as_f32((uint32_t)v44)) {
                    v2 = 0;
                    goto L_b35;
                }
                v45 = rsqrtps(v44);
                v46 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v46, 0)) & 7) == 0) {
                    v2 = 0;
                    goto L_b35;
                }
                v47 = v_shuffle32x4(v_fmul32x4(v46, v15), 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                if (1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) > 0.005f) {
                    v2 = 0;
                    goto L_b35;
                }
                if (!v9) {
                    v49 = v_fsub32x4(v36, *(uint128_u *)&local_1e8[16]);
                    v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    if (as_f32(local_1f0) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)))) {
                        v2 = 0;
                        goto L_b35;
                    }
                }
                *(uint128_t *)a2 = v36;
                v2 = 1;
            }
            v52 = a3 - 1;
            v53 = as_f32((uint32_t)v5) / (float)v52;
            v54 = insert128(v5, as_u32(v53), 0, 32);
            v55 = v52;
            do {
                if ((uint8_t)sub_143b15d80(v3, v54, local_1b8) != 0) {
                    v56 = *(uint128_t *)&local_1b8[64];
                    v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v58 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v57, v57, 1, 3), 0x4200000042000000, v56), v35, 0, 1, 4, 3);
                    v59 = v_fsub32x4(v36, v58);
                    v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                    if (0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)))) goto continue_b34;
                    v62 = v_fsub32x4(v58, *(uint128_u *)&local_1e8[32]);
                    v63 = v_shuffle64x2(v62, v62, 1, 2);
                    if (as_f32((uint32_t)(insert128(v63, as_u32(f32_fma(as_f32((uint32_t)v31), as_f32((uint32_t)v63), f32_fma(as_f32((uint32_t)v33), as_f32((uint32_t)v_shuffle32x4(v62, v62, 1, 1, 3, 3)), as_f32((uint32_t)v32) * as_f32((uint32_t)v62)))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.002f) break;
                    v64 = v_shuffle32x4(0, *(uint128_u *)&local_1b8[80], 4, 5, 2, 7);
                    v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                    if (0.010000001f > as_f32((uint32_t)v67)) break;
                    v68 = rsqrtps(v67);
                    v69 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v67) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v64);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v69)) & 7) == 0) break;
                    v70 = v_shuffle32x4(v_fmul32x4(v69, v15), 0, 0, 1, 2, 7);
                    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                    if (1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))) > 0.005f) break;
                    if (!v9) {
                        v72 = v_fsub32x4(v58, *(uint128_u *)&local_1e8[16]);
                        v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                        if (as_f32(local_1f0) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)))) break;
                    }
                    *(uint128_t *)(a2 + ((uint64_t)(uint32_t)v2 << 4)) = v58;
                    v36 = v58;
                    v2 = (uint32_t)v2 + 1;
                }
                v54 = insert128(v5, as_u32(v53 + as_f32((uint32_t)v54)), 0, 32);
            continue_b34:
                v55 = v55 - 1;
            } while (v55 != 0);
        L_b35:
            *(uint32_u *)&local_1b8[116] = 0;
            v75 = *(uint64_u *)&local_1b8[120];
            if (v75 != 0) {
                sub_144d9c130(v75);
            }
        }
        v76 = *(float_u *)&g_149aa27fc;
        if (!(v76 > 0.0f)) {
            return v2;
        }
        if ((uint32_t)v2 == 2) {
            v77 = *(uint128_t *)a2;
            v78 = v_fsub32x4(*(uint128_t *)(a2 + 16), v77);
            v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v82 = rsqrtps(v81);
            v83 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82);
            v84 = (uint128_t)as_u32(f32_max_x86(v76, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v81)) & as_u32(as_f32((uint32_t)v83) * as_f32((uint32_t)v81))) + 0.1f));
            v85 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v81), v_fmul32x4(v83, v78), *(uint128_t *)((void *)a1 + 2224)), v_shuffle32x4(v84, v84, 0, 0, 0, 0), v77);
        } else {
            if ((uint32_t)v2 == 1) {
                v86 = *(uint128_t *)local_1e8;
                v85 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v76), (uint128_t)as_u32(v76), 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 2224), v86);
                v87 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            } else {
                if ((uint32_t)v2 != 0) {
                    if ((uint32_t)v2 >= a3) {
                        return v2;
                    }
                    v88 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(a2 + ((uint64_t)(uint32_t)(v2 - 1) << 4)));
                    v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                    if (!(v76 * v76 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7))))) {
                        return v2;
                    }
                    *(uint128_t *)(a2 + ((uint64_t)(uint32_t)v2 << 4)) = v_fmuladd32x4(*(uint128_t *)((void *)a1 + 2224), v_shuffle32x4((uint128_t)as_u32(v76), (uint128_t)as_u32(v76), 0, 0, 0, 0), *(uint128_u *)local_1e8);
                    return (uint64_t)((uint32_t)v2 + 1);
                }
                v86 = *(uint128_t *)local_1e8;
                v85 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v76), (uint128_t)as_u32(v76), 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 2224), v86);
                *(uint128_t *)a2 = *(uint128_t *)local_1e8;
                v87 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            }
            *(uint128_t *)(a2 + 16) = v_fmul32x4(v_fadd32x4(v85, v86), v87);
        }
        *(uint128_t *)(a2 + 32) = v85;
        v2 = 3;
    }
    return v2;
}
