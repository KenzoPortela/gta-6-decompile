#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420cec30.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400febc0.h"
#include "unsorted/140114490.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140281040.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/14060a8c0.h"
#include "unsorted/14060a900.h"
#include "unsorted/144b41d60.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144f03110.h"
#include "unsorted/14541a640.h"

int32_t sub_1420cec30(struct s_1420cec30_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4, *v15, *v33, *v37, *v44, *v58;
    uint32_t v5, v11, v13, v14, v36, v53, v55, v56, v57;
    struct s_1420cec30_32 *v6;
    uint64_t v7, v10, v34;
    struct s_1420cec30_33 *v8;
    struct s_1420cec30_34 *v9;
    struct s_1420cec30_35 *v12;
    struct s_1420cec30_36 *v16;
    struct s_1420cec30_37 *v17;
    struct s_1420cec30_40 *v18;
    struct s_1420cec30_38 *v19;
    int32_t v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v73;
    uint8_t v32, v51, v54;
    float v35, v42, v43, v50;
    uint128_t v38, v39, v40, v41, v46, v47, v48, v49, v52, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72;
    uint16_t v45;
    uint64_t local_120;

    v1 = (void *)a7;
    v2 = (void *)a5;
    v3 = (void *)a6;
    v4 = (void *)a8;
    v5 = a1->f0x9c_32;
    v6 = (struct s_1420cec30_32 *)sub_144dd79f0(v5);
    if (v6 == NULL) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v8 = (struct s_1420cec30_33 *)v6->f0x13b0_64;
    if (v8 == NULL) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    if ((v8->f0x2030_8 & 2) == 0) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v9 = (struct s_1420cec30_34 *)sub_144f03110(v5);
    if (v9 == NULL) {
        v10 = v5;
    } else {
        v11 = v9->f0x50_32;
        if (v11 == 0x1ffff) {
            v10 = v5;
        } else {
            v12 = *(ptr_u *)&g_14abb6918;
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v12->f0x30_32) != 0) {
                v10 = v5;
            } else if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                v10 = v5;
            } else {
                v15 = (void *)v12->f0x0_64;
                if (v15 == NULL) {
                    v10 = v5;
                } else {
                    v10 = *(uint32_u *)(v15 + v13 * v12->f0x8_32 + 156);
                }
            }
        }
    }
    v16 = (struct s_1420cec30_36 *)sub_144da10f0(v10);
    v17 = (struct s_1420cec30_37 *)sub_1400febc0(v16->f0x650_64, v16->f0x660_64, 252, 1);
    local_120 = (uint64_t)v17;
    if (v17 == NULL) {
        v18 = (struct s_1420cec30_40 *)sub_144da10f0(v5);
        v17 = (struct s_1420cec30_37 *)sub_1400febc0(v18->f0x650_64, v18->f0x660_64, 252, 1);
        if (v17 == NULL) {
            v7 = 0;
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
    }
    v19 = (struct s_1420cec30_38 *)v17->f0x910_64;
    if (v19 == NULL) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v20 = v19->f0x14_32;
    if (v20 < 2) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    if ((v19->f0x2031_8 & 2) == 0) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v21 = v17->f0x91c_32;
    v22 = v21 < 0 ? 0 : (v21 < v20 ? v21 : v20);
    *(uint32_u *)v4 = v22;
    v23 = v22 + 1;
    v24 = v17->f0x740_32;
    v25 = v17->f0x744_32;
    v26 = v17->f0x748_32;
    v27 = v17->f0x74c_32;
    v28 = v24 <= v23 ? v23 : v24;
    v29 = v25 > v23 ? v25 : v23;
    v30 = v22 + 12;
    *(uint32_u *)v3 = *(uint32_u *)a3;
    *(uint32_u *)v1 = *(uint32_u *)v2;
    v31 = v19->f0x14_32;
    v32 = (uint8_t)sub_144b530e0(v17->f0x10_64, a1->f0x9c_32);
    if (v31 <= v22) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v33 = (void *)v19 + 32;
    v34 = (uint32_t)v22;
    v35 = 0.0f;
    v7 = 0;
    v36 = 0;
    for (;;) {
        v37 = v33 + ((uint64_t)(uint32_t)v34 << 6);
        v38 = *(uint128_t *)v37;
        if ((int32_t)v34 > v22) {
            v39 = v_fsub32x4(v38, *(uint128_u *)(v33 + ((uint64_t)(uint32_t)(v34 - 1) << 6)));
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
            v43 = as_f32(rsqrtss(as_u32(v42)));
            v35 = v35 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v42) & as_u32(f32_fma(f32_fma(v43 * v43 * v42, -0.5f, 0.5f), v43, v43) * v42));
        }
        v44 = v37 + 46;
        v45 = *(uint16_u *)v44;
        v46 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(v37 + 50) << 4));
        ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(a1, 0,   &v47);
        v48 = (uint32_t)v47;
        v49 = v_fmax_x86_32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)v45)), u128(0x3d8000003d800000, 0x3d8000003d800000)));
        if ((*(uint8_t *)(v17->f0x528_64 + 32) & 2) != 0) {
            v49 = v_fmax_x86_32x4(u128(0x3fc000003fc00000, 0x3fc000003fc00000), v49);
        }
        if (v32 != 0) {
            v50 = 0.0625f * (float)(int32_t)(uint32_t)(uint8_t)v45;
            if (v50 > as_f32((uint32_t)sub_144b4c540(2))) {
                v49 = v_fmin_x86_32x4(v49, v_shuffle32x4(insert128(0x3d800000, as_u32(v50), 0, 32), insert128(0x3d800000, as_u32(0.0625f * (float)(int32_t)(uint32_t)(uint8_t)(v45 >> 8)), 0, 32), 0, 4, 2, 3));
            }
        }
        v51 = (v28 != -1) & ((int32_t)v34 > v28);
        sub_14060a900(v37, v49);
        sub_14060a8c0(v37, v_shuffle32x4(v49, v49, 1, 1, 3, 3));
        if (v51 == 0) {
            v52 = (uint32_t)v49;
            v53 = *(uint32_u *)a3;
            *(uint32_u *)a3 = v53 + 1;
            *(uint128_t *)(a2 + ((uint64_t)v53 << 4)) = v_fmuladd32x4(v_fneg32x4(v46), v_shuffle32x4(v52, v52, 0, 0, 0, 0), v38);
        }
        v54 = (v29 != -1) & ((int32_t)v34 > v29);
        if (v54 == 0) {
            v55 = *(uint32_u *)v2;
            *(uint32_u *)v2 = v55 + 1;
            *(uint128_t *)(a4 + ((uint64_t)v55 << 4)) = v_fmuladd32x4(v46, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v38);
        }
        if ((v51 | ((int32_t)v34 > v26)) == 0) {
            *(uint32_u *)v3 = *(uint32_u *)a3;
        }
        v56 = *(uint32_u *)v2;
        if ((v54 | ((int32_t)v34 > v27)) == 0) {
            *(uint32_u *)v1 = v56;
        }
        v57 = *(uint32_u *)a3;
        if (((v56 > 1) & ((v57 > 1) & (v32 ^ 1))) == 1) {
            v58 = v33 + ((uint64_t)(uint32_t)(v34 - 1) << 6);
            v59 = *(uint128_t *)v58;
            v60 = *(uint128_t *)(a4 + ((uint64_t)(v56 - 2) << 4));
            v61 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v46);
            v62 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v46);
            v63 = v_shuffle32x4(v62, v62, 1, 0, 7, 7);
            v64 = v_fadd32x4(v61, v63);
            v65 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(v58 + 50) << 4));
            v66 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v63, v61), v64, 0, 4, 1, 5), v_shuffle32x4(v46, v64, 2, 1, 5, 7), 2, 1, 4, 6);
            v67 = v_shuffle32x4(v_fmul32x4(v66, v_fsub32x4(*(uint128_t *)(a2 + ((uint64_t)(v57 - 2) << 4)), v38)), 0, 0, 1, 2, 7);
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)))) {
                v69 = (uint128_t)as_u32(f32_fma(0.0625f, (float)(int32_t)(uint32_t)*(uint8_t *)v44, 0.1f));
                sub_14060a900(v58, v69);
                *(uint128_t *)(a2 + ((uint64_t)(*(uint32_u *)a3 - 2) << 4)) = v_fmuladd32x4(v_fneg32x4(v65), v_shuffle32x4(v69, v69, 0, 0, 0, 0), v59);
            }
            v70 = v_shuffle32x4(v_fmul32x4(v66, v_fsub32x4(v60, v38)), 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)))) {
                v72 = (uint128_t)as_u32(f32_fma(0.0625f, (float)(int32_t)(uint32_t)*(uint8_t *)(v37 + 47), 0.1f));
                sub_14060a8c0(v58, v72);
                *(uint128_t *)(a4 + ((uint64_t)(*(uint32_u *)v2 - 2) << 4)) = v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v65, v59);
            }
        }
        if (((v36 < 3) | !(v35 > 20.0f)) != 1) {
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
        v73 = (uint32_t)v34 + 1;
        v7 = (v7 & 0xffffffffffffff00) | 1;
        if (v73 >= (v31 < v30 ? v31 : v30) || v73 >= (int32_t)v19->f0x14_32) {
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
        v36 = v36 + 1;
        if (v28 == -1 || (int32_t)v34 < (v28 > v29 ? v28 : v29) || v29 == -1) {
            v34 = (uint32_t)v73;
        } else {
            break;
        }
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}
