#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff8150.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140066af0.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24640.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/145054730.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/14515e2e0.h"

int8_t sub_141ff8150(float a1, struct s_141ff8150_1 *a2, struct s_141ff8150_2 *a3)
{
    uint128_t v1, v6, v7, v8, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v46, v47, v48, v49, v50, v51, v52, v56,
        v67, v68, v69;
    uint32_t v2, v5, v57, v60, v61, v71, v73, v74;
    struct s_141ff8150_32 *v3;
    struct s_141ff8150_39 *v4;
    float v9, v29, v43, v63, v65, v70;
    struct s_141ff8150_33 *v10;
    struct s_141ff8150_34 *v11;
    struct s_141ff8150_35 *v12;
    int32_t v13, v14, v16;
    int16_t v15;
    void *v44, *v53, *v54, *v62, *v75;
    uint64_t v55, v58;
    struct s_141ff8150_37 *v59;
    struct s_141ff8150_38 *v64;
    struct s_144e40a00_0 *v66;
    struct s_141ff8150_40 *v72;
    uint8_t local_238[16];
    uint128_t local_228;
    uint8_t local_218[32];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[12];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    class_1462e6510__vf70((struct class_1462e6510 *)a3, local_218);
    v1 = *(uint128_t *)&local_218[16];
    v2 = a3->f0x9c_32;
    v3 = (struct s_141ff8150_32 *)sub_144e24640(v2);
    if (v3 != NULL) {
        v4 = (struct s_141ff8150_39 *)v3->f0x7a0_64;
        if (v4 == NULL) {
            v5 = v2;
        } else {
            if ((void *)v4 == a2) {
                return 1;
            }
            sub_144e40a00(sub_1450bb780(v2), local_218);
            v6 = *(uint128_t *)local_218;
            v7 = v_fmul32x4(v6, v6);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32(rsqrtss((uint32_t)v8));
            if (0.5f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(v9 * v9 * as_f32((uint32_t)v8), -0.5f, 0.5f), v9, v9) * as_f32((uint32_t)v8)), 0, 32)))) {
                return 1;
            }
            v5 = a3->f0x9c_32;
        }
    } else {
        v5 = v2;
    }
    v10 = (struct s_141ff8150_33 *)sub_144eb34d0(v5);
    if (v10 == NULL || (v10->f0x10_8 & 2) == 0) {
        v11 = (struct s_141ff8150_34 *)sub_144e24670(a2->f0x9c_32);
        if (v11 != NULL) {
            v12 = (struct s_141ff8150_35 *)v11->f0x700_64;
            v13 = v12->f0x15f0_32;
            if (v13 >= 1) {
                v14 = v12->f0x15f4_32;
                local_148 = *(uint128_t *)((void *)a3 + 112);
                sub_144dc3790(&local_148, &local_f8);
                local_158 = local_f8;
                v15 = (uint16_t)sub_14515e2e0(v12, &local_158, (uint32_t)((v14 > 1 ? v14 : 1) - 1), 0);
                if (v15 >= 0 && v13 != 1) {
                    v16 = v13 - 1;
                    v17 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)((void *)v12 + ((uint32_t)((v16 <= (uint16_t)v15 ? (uint64_t)(uint16_t)v15 : (uint64_t)(uint16_t)v15 + 1) * 5) << 5) + 32), *(uint128_u *)((void *)v12 + (v16 > (uint16_t)v15 ? (uint64_t)(uint16_t)v15 : (uint64_t)(uint32_t)((uint64_t)(uint16_t)v15 - 1)) * 160 + 32)), 0, 0, 1, 6, 3);
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = rsqrtps(v20);
                    v22 = v_fmul32x4(v_fmul32x4(v21, v21), v20);
                    v23 = v_fcmp_olt32x4(0, v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v22, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
                    v24 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v23 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v23, 0, 1, -1, 5);
                    VCALL(a3, 143)(a3, &local_108, 0, v22);
                    v25 = v_shuffle32x4(v_fmul32x4(v24, local_108), 0, 0, 1, 2, 7);
                    VCALL(a3, 142)(a3, &local_118, 0);
                    v26 = v_shuffle32x4(v_fmul32x4(v24, local_118), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v25, v26, 0, 2, 4, 6), v_shuffle32x4(v25, v26, 1, 3, 5, 7));
                    v28 = v_fmul32x4(v1, v_fadd32x4(v_shuffle32x4(v27, 0, 0, 2, 4, 6), v_shuffle32x4(v27, 0, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
                    goto L_b8;
                }
            }
        }
    }
    v30 = v_shuffle32x4(0, *(uint128_u *)((void *)a3 + 80), 4, 5, 2, 7);
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v23 = v_fcmp_olt32x4(0, v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
    v35 = v_shuffle32x4(0, *(uint128_u *)((void *)a3 + 64), 4, 5, 2, 7);
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    v24 = v_fcmp_olt32x4(0, v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35);
    v40 = v_shuffle32x4(v_fmul32x4(v23, *(uint128_u *)((void *)a2 + 80)), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))))) {
        v29 = as_f32((uint32_t)v1);
    } else {
        v29 = as_f32((uint32_t)v1);
        v24 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
        v23 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
L_b8:
    v42 = *(uint128_t *)((void *)a3 + 112);
    local_168 = v42;
    sub_144dc3790(&local_168, &local_228);
    v43 = a1 + 0.1f;
    local_178 = v42;
    sub_144dc3790(&local_178, local_218);
    v44 = (void *)a2 + 112;
    local_188 = *(uint128_t *)v44;
    sub_144dc3790(&local_188, &local_128);
    v45 = v_shuffle32x4(v_fmul32x4((uint128_t)(uint64_t)v_fsub32x4(*(uint128_t *)local_218, local_128), *(uint128_u *)((void *)a2 + 64)), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v24 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v47 = (uint128_t)as_u32(v29 + v43);
    v48 = v_fmuladd32x4(v24, v_shuffle32x4(v47, v47, 0, 0, 0, 0), local_228);
    VCALL(a2, 138)(a2, local_218, 0);
    VCALL(a3, 138)(a3, &local_138, 0);
    v49 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_218, local_138), v23), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fmuladd32x4(v51, v23, v48);
    local_228 = v52;
    local_198 = *(uint128_t *)v44;
    sub_144dc3790(&local_198, local_1a8);
    v53 = (void *)(sub_144e24670(a2->f0x9c_32) + 2528);
    v54 = (void *)VCALL(v53, 1)(v53, local_1a8);
    v55 = VCALL(v53, 2)(v53);
    if ((uint64_t)v54 == v55) {
        return 1;
    }
    v56 = (uint128_t)as_u32(15.0f - as_f32((uint32_t)v51));
    for (;;) {
        v57 = *(uint32_u *)v54;
        v58 = (uint64_t)v57 & 0x1ffff;
        if (v58 == 0x1ffff) goto continue_141ff878a;
        v59 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v57 >> 17) & 0x1f) << 3));
        if (v59 == NULL) goto continue_141ff878a;
        v60 = *(uint32_u *)(v59->f0x28_64 + (v58 << 2));
        if (((v60 >> 17) & 0x3ff) != v57 >> 22) goto continue_141ff878a;
        v61 = v59->f0x30_32;
        if ((v60 & v61) != v61) goto continue_141ff878a;
        v62 = (void *)v59->f0x0_64;
        if (v62 == NULL) goto continue_141ff878a;
        v63 = *(float_u *)&local_1a8[8];
        v64 = v62 + (uint32_t)v58 * v59->f0x8_32;
        v4 = (struct s_141ff8150_39 *)0x1ffff;
        for (;;) {
            if ((void *)v64 != a3) {
                v4 = (struct s_141ff8150_39 *)sub_144eb34d0(v64->f0x9c_32);
                if (v4 == NULL || (v4->f0x10_8 & 2) == 0) {
                    local_1c8 = *(uint128_t *)((void *)v64 + 112);
                    sub_144dc3790(&local_1c8, local_238);
                    v65 = v63 - *(float_u *)&local_238[8];
                    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v65) ^ u128(0x8000000080000000, 0x8000000080000000))), v65) >= 4.0f)) {
                        v66 = (struct s_144e40a00_0 *)sub_1450bb780(v64->f0x9c_32);
                        if (v66 != NULL) {
                            ((void (*)(FD_ANYARGS))sub_144e40a00)(v66, &local_1b8,   &v4);
                            v67 = v_shuffle32x4(v_fmul32x4(v23, local_1b8), 0, 0, 1, 2, 7);
                            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))) >= -0.2f) goto L_b24;
                        }
                        v69 = *(uint128_t *)local_238;
                        local_1e8 = v_fmuladd32x4(v23, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v52);
                        local_1d8 = v52;
                        local_1f8 = v69;
                        v70 = f32_sqrt(as_f32((uint32_t)sub_145054730(&local_1d8, &local_1e8, &local_1f8)));
                        ((void * (*)(FD_ANYARGS))class_1462e6510__vf70)((struct class_1462e6510 *)v64, local_218,   &v4);
                        if (!(v70 >= v43 + *(float_u *)&local_218[16])) {
                            return 0;
                        }
                    }
                }
            }
            for (;;) {
            L_b24:
                v54 = v54 + 4;
                if ((uint64_t)v54 == v55) {
                    return 1;
                }
                v71 = *(uint32_u *)v54;
                v4 = (struct s_141ff8150_39 *)((uint64_t)v71 & 0x1ffff);
                if ((uint64_t)v4 == 0x1ffff) continue;
                v72 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v71 >> 17) & 0x1f) << 3));
                if (v72 == NULL) continue;
                v73 = *(uint32_u *)(v72->f0x28_64 + ((uint64_t)v4 << 2));
                if (((v73 >> 17) & 0x3ff) != v71 >> 22 || (v74 = v72->f0x30_32, (v73 & v74) != v74)) continue;
                v75 = (void *)v72->f0x0_64;
                if (v75 != NULL) break;
            }
            v4 = (struct s_141ff8150_39 *)(uint64_t)((uint32_t)(uint64_t)v4 * v72->f0x8_32);
            v64 = v75 + (uint64_t)v4;
        }
    continue_141ff878a:
        v54 = v54 + 4;
        if ((uint64_t)v54 == v55) {
            v4 = (struct s_141ff8150_39 *)0x1ffff;
            return 1;
        }
    }
}
