#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ddfd40.h"
#include "unsorted/14000a040.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006d010.h"
#include "unsorted/140270d20.h"
#include "unsorted/140835770.h"
#include "unsorted/140bbe2c0.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/145125b00.h"
#include "unsorted/14526a080.h"
#include "unsorted/145299a50.h"
#include "unsorted/145be7350.h"

int32_t sub_141ddfd40(struct s_141ddfd40_0 *a1)
{
    struct s_141ddfd40_32 *v1;
    uint128_t v2, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v68;
    float v3, v6, v57, v60, v61, v69;
    void *v4, *v62;
    int16_t v7;
    struct s_141ddfd40_37 *v8;
    uint32_t v63, v67;
    struct s_141ddfd40_33 *v64;
    uint64_t v65;
    struct s_141ddfd40_34 *v66;
    uint8_t local_f8[16];
    uint8_t local_e0[8];
    uint128_t local_d8;
    uint8_t local_c8[16];

    v1 = (struct s_141ddfd40_32 *)sub_144ec2f60(a1, 0x74d5e09100000000);
    sub_144ec2da0(a1, local_f8, 0x74d5e09100000000);
    v2 = sub_144ec2d90(*(uint32_u *)local_f8, *(uint32_u *)&local_f8[4]);
    if (v1 != NULL) {
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)v2 ^ 0x80000000), as_f32((uint32_t)v2)))) {
            if (!(a1->f0x124_f32 >= 1.0f)) {
                v3 = a1->f0x11c_f32;
                v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
                if (v3 == 0.0f) {
                    a1->f0x11c_32 = v2;
                    ((void (*)(FD_ANYARGS))sub_140bbe510)(*(uint32_u *)(v4 + 156), *(uint8_t *)(v4 + 250), 0,   &v5);
                    v6 = as_f32((uint32_t)v2) * -0.017453292f;
                    a1->f0x120_f32 = v6 * as_f32((uint32_t)v5);
                    v7 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v4 + 32) + 248) + 256);
                    if (v7 >= 0) {
                        v8 = (struct s_141ddfd40_37 *)VCALL(v4, 18)(v4, insert128(v2, as_u32(v6), 0, 32));
                        if (v8 != NULL) {
                            sub_145126330(v8->f0x0_64, local_f8, (uint32_t)v7);
                            sub_145be7350(v8, local_c8, (uint32_t)v7);
                            v9 = *(uint128_t *)local_f8;
                            v10 = *(uint32_u *)&local_f8[12];
                            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
                            v12 = v_fadd32x4(v9, v9);
                            v13 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
                            v14 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
                            v15 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
                            v16 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
                            v17 = v_fmuladd32x4(v14, v12, v_fmul32x4(v15, v11));
                            v18 = *(uint128_t *)local_c8;
                            v19 = v_fmuladd32x4(v_fneg32x4(v11), v16, v_fmul32x4(v13, v12));
                            v20 = v_fmuladd32x4(v_fneg32x4(v16), v14, v_fneg32x4(v_fmuladd32x4(v13, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            v21 = *(uint32_u *)&local_c8[12];
                            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                            v23 = v_fadd32x4(v18, v18);
                            v24 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
                            v25 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
                            v26 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
                            v27 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
                            v28 = v_fmuladd32x4(v25, v23, v_fmul32x4(v26, v22));
                            v29 = v_fmuladd32x4(v_fneg32x4(v22), v27, v_fmul32x4(v24, v23));
                            v30 = v_fmuladd32x4(v_fneg32x4(v27), v25, v_fneg32x4(v_fmuladd32x4(v24, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            v31 = v_shuffle32x4(v30, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3);
                            v32 = v_shuffle32x4(v29, v_shuffle32x4(v30, v28, 0, 5, 2, 3), 4, 5, 2, 3);
                            v33 = v_shuffle32x4(v28, v_shuffle32x4(v29, v30, 0, 5, 2, 3), 4, 5, 2, 3);
                            v34 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
                            v35 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
                            v36 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
                            v37 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
                            v38 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
                            v39 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
                            v40 = v_fmuladd32x4(v_fneg32x4(v39), v38, v_fmul32x4(v36, v37));
                            v41 = v_fmuladd32x4(v_fneg32x4(v36), v35, v_fmul32x4(v34, v38));
                            v42 = v_fmuladd32x4(v_fneg32x4(v34), v37, v_fmul32x4(v35, v39));
                            v43 = v_shuffle32x4(v_fmul32x4(v40, v31), 0, 0, 1, 2, 7);
                            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                            v46 = rcpps(v45);
                            v47 = v_shuffle32x4(v42, v40, 0, 4, 1, 5);
                            v48 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46);
                            v49 = v_shuffle32x4(v41, 0, 0, 4, 1, 5);
                            v50 = (uint32_t)v17;
                            v51 = v_fmul32x4(v_shuffle32x4(v47, v49, 0, 4, 1, 5), v48);
                            v52 = v_fmul32x4(v_shuffle32x4(v47, v49, 2, 6, 3, 7), v48);
                            v53 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v42, v40, 2, 6, 3, 7), v_shuffle32x4(v41, 0, 2, 6, 3, 7), 0, 4, 1, 5), v48);
                            v54 = (uint32_t)v20;
                            v55 = v_fmuladd32x4(v53, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v51, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
                            v56 = v_fmuladd32x4(v53, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v51, v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
                            a1->f0x120_32 = (uint32_t)as_u128(atan2f(v_shuffle64x2(v56, v56, 1, 2), v_shuffle64x2(v55, v55, 1, 2)));
                        }
                    }
                }
                v57 = a1->f0x124_f32 + *(float_u *)&g_14abbef4c;
                a1->f0x124_f32 = v57;
                v58 = ~(uint128_t)(uint32_t)-(int32_t)(v57 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v57)), 0, 32);
                ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(5, v58,   &v59);
                v60 = v1->f0x4_f32;
                v61 = a1->f0x11c_f32;
                *(uint32_u *)local_e0 = 0;
                sub_144ec2e30(local_e0, f32_fma(as_f32((uint32_t)v59), v60 - v61, v61));
                local_d8 = *(uint64_u *)local_e0;
                sub_145299a50(a1, 0x74d5e09100000000, &local_d8, 0x4001, 0);
                v62 = v4 + 156;
                v63 = *(uint32_u *)v62;
                v64 = (struct s_141ddfd40_33 *)sub_144da0df0(v63);
                if (v64 == NULL) {
                    v65 = v63;
                } else {
                    v64->f0x14_32 = v64->f0x14_32 | 0x20;
                    v65 = *(uint32_u *)v62;
                }
                v66 = (struct s_141ddfd40_34 *)sub_144db7a10((uint32_t)v65);
                v67 = (v65 & 0xffffffffffffff00) | 1;
                if (v66 == NULL) {
                    return v67;
                }
                ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(3, v58,   &v68);
                v69 = a1->f0x120_f32;
                v66->f0x46c_f32 = f32_fma(-as_f32((uint32_t)v68), as_f32((uint32_t)as_u128(fmodf(v69, 6.2831855f))), v69);
                return v67;
            }
        }
    }
    a1->f0x11c_64 = 0;
    a1->f0x124_32 = 0;
    return 0;
}
