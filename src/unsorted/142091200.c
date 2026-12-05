#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142091200.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1401bd830.h"
#include "unsorted/14026e850.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140574300.h"
#include "unsorted/14084e5a0.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140acc3f0.h"
#include "unsorted/140acc9a0.h"
#include "unsorted/140f6b330.h"
#include "unsorted/140f6b540.h"
#include "unsorted/1417cb5f0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd13d0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3b430.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ee9d60.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1450bb4a0.h"

uint64_t sub_142091200(struct s_142091200_0 *a1, uint128_t a2)
{
    void *v1, *v2, *v11, *v15, *v25, *v69;
    uint32_t v3, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v61, v85;
    struct s_142091200_32 *v4;
    struct s_142091200_33 *v5;
    uint128_t v12, v16, v26, v27, v28, v29, v30, v33, v34, v35, v41, v42, v43, v44, v45, v46, v52, v53,
        v55, v56, v58, v59, v60, v62, v63, v64, v65, v66, v67, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v83, v84;
    struct s_142091200_35 *v21;
    uint8_t v22;
    bool v23;
    float v24, v32, v36, v37, v38, v39, v40, v50, v57, v68, v82;
    struct s_142091200_36 *v31;
    struct s_142091200_39 *v47;
    uint64_t v48, v49, v51;
    struct s_14026e850_1 *v54;
    uint128_t local_7c8;
    uint8_t local_7b8[16];
    uint128_t local_7a8;
    uint64_t local_790;
    uint128_t local_788;
    uint128_t local_778;
    uint128_t local_768;
    uint128_t local_758;
    uint128_t local_748;
    uint128_t local_738;
    uint128_t local_728;
    uint128_t local_718;
    uint128_t local_708;
    uint8_t local_6f8[300];
    uint128_t local_5c8;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_142091200_32 *)sub_1450bb780(v3);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = (struct s_142091200_33 *)sub_144fe37f0(v3);
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    v6 = v5->f0x30_32;
    if (v6 == 0) {
        return (uint64_t)v5;
    }
    v7 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
    v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
    v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
    v10 = (v9 >> 16) ^ v9;
    v11 = (void *)v5->f0x38_64;
    v12 = (uint8_t)v10 & 0x7f;
    v13 = v10 >> 7;
    for (;;) {
        v14 = v13 & (v6 - 1);
        v15 = v11 + (uint64_t)v14 * 144;
        v16 = *(uint128_t *)v15;
        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v17 != 0) {
            v18 = (uint16_t)v17;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) != v7) goto continue_142091316;
                v20 = (v14 << 4) | v19;
                if (v20 == -1) {
                    return (uint64_t)v5;
                }
                v21 = *(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(v11 + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3));
                if (v21 == NULL) {
                    return (uint64_t)v21;
                }
                if (v21->f0x1d0_8 != 1) {
                    return (uint64_t)v21;
                }
                v22 = *(uint8_t *)(v1 + 250) & 0xfe;
                if (v22 == 10) {
                    return ((uint64_t)v21 & 0xffffffffffffff00) | v22;
                }
                v23 = (a1->f0x668_8 & 0x20) == 0;
                if (v23) {
                    v24 = a1->f0x6a4_f32;
                    if (v24 == 0.0f) {
                        local_768 = *(uint128_t *)(v1 + 112);
                        sub_144dc3790(&local_768, &local_5c8);
                        v25 = (void *)a1 + 1808;
                        *(uint128_t *)v25 = v_fsub32x4(local_5c8, *(uint128_u *)((void *)a1 + 1792));
                        a1->f0x718_32 = 0;
                        v26 = *(uint128_t *)v25;
                        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                        v30 = rsqrtps(v29);
                        *(uint128_t *)v25 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26);
                    }
                } else {
                    local_758 = *(uint128_t *)(v1 + 112);
                    sub_144dc3790(&local_758, &local_5c8);
                    *(uint128_t *)((void *)a1 + 1792) = local_5c8;
                }
                v31 = (struct s_142091200_36 *)sub_144dd1230(*(uint32_u *)v2);
                if (v31 != NULL && (v31->f0x10_8 & 1) != 0 && v31->f0x14_32 != 0) {
                    v32 = v31->f0x18_f32;
                    if (v32 > -100000000.0f) {
                        a1->f0x6a0_f32 = v32;
                    }
                }
                local_778 = *(uint128_t *)(v1 + 112);
                sub_144dc3790(&local_778, &local_708);
                v33 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1792), local_708);
                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
                v37 = as_f32(rsqrtss(as_u32(v36)));
                if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v36), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v37 * v37 * v36, -0.5f, 0.5f), v37, v37) * v36), 0, 32))) > 10.0f) {
                    a1->f0x6a4_32 = 0;
                    return (uint64_t)v31;
                }
                if (!v23) {
                    v38 = -1.0f;
                    v39 = f32_fma(v38, as_f32((uint32_t)a2), a1->f0x6a4_f32);
                    a1->f0x6a4_32 = ~insert128(a2, (uint32_t)-(int32_t)(v39 < 0.0f), 0, 32) & insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v39)), 0, 32);
                    return (uint64_t)v31;
                }
                v31 = (struct s_142091200_36 *)(uint64_t)(uint32_t)sub_144dc06c0(a1->f0x680_32);
                if (!((float)(int64_t)v31 * 0.001f > 0.0f)) {
                    v38 = -1.0f;
                    v39 = f32_fma(v38, as_f32((uint32_t)a2), a1->f0x6a4_f32);
                    a1->f0x6a4_32 = ~insert128(a2, (uint32_t)-(int32_t)(v39 < 0.0f), 0, 32) & insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v39)), 0, 32);
                    return (uint64_t)v31;
                }
                v31 = (struct s_142091200_36 *)sub_144eb3750(*(uint32_u *)v2);
                if (v31 == NULL) {
                    v38 = -1.0f;
                    v39 = f32_fma(v38, as_f32((uint32_t)a2), a1->f0x6a4_f32);
                    a1->f0x6a4_32 = ~insert128(a2, (uint32_t)-(int32_t)(v39 < 0.0f), 0, 32) & insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v39)), 0, 32);
                    return (uint64_t)v31;
                }
                v31 = (struct s_142091200_36 *)sub_144dd7540(*(uint32_u *)((void *)v31 + 156));
                if ((*(uint8_t *)((void *)v31 + 18) & 0x20) != 0) {
                    v38 = -1.0f;
                    v39 = f32_fma(v38, as_f32((uint32_t)a2), a1->f0x6a4_f32);
                    a1->f0x6a4_32 = ~insert128(a2, (uint32_t)-(int32_t)(v39 < 0.0f), 0, 32) & insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v39)), 0, 32);
                    return (uint64_t)v31;
                }
                sub_144ee9d60(&local_5c8, v1);
                sub_140acc3f0(&local_5c8, local_6f8, 1);
                v40 = 1.0f / as_f32((uint32_t)a2);
                sub_144e40a00(v4, &local_7a8);
                v41 = local_7a8;
                v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = rsqrtps(v44);
                v46 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v44, v_fmul32x4(v45, v45)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45);
                if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v44)) & as_u32(as_f32((uint32_t)v46) * as_f32((uint32_t)v44))) > 2.0f) {
                    sub_140f6b510(local_6f8, &local_7c8);
                    v47 = *(ptr_u *)&g_14a9b33c0;
                    v48 = sub_140acc9a0(local_6f8);
                    v49 = v48 & v47->f0x10_64;
                    if (v49 >= v47->f0x18_32) {
                        v49 = 0;
                    }
                    v50 = *(float_u *)(v47->f0x20_64 + v47->f0x1c_32 * v49 + 128);
                    v51 = *(uint64_u *)&local_6f8[256];
                    v52 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v44) & v_fmul32x4(v46, v41);
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v53);
                    sub_144e3ba40(v51, &local_790);
                    v54 = (struct s_14026e850_1 *)sub_144e258f0(a1->f0x8_64 & 0xfffffffffffffff0);
                    sub_14026e850(local_7b8, v54, local_790, &local_7c8, (uint32_t)(uint16_t)v53 | 0x10000);
                    v55 = v_shuffle32x4(v_fmul32x4(v52, *(uint128_u *)local_7b8), 0, 0, 1, 2, 7);
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    v57 = f32_min_x86(v50 * 8.0f * a1->f0x6a8_f32, v40 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))));
                    if (v57 > 0.0f) {
                        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v4->f0x8_64,   &v58);
                        v59 = local_7c8;
                        v60 = (uint128_t)as_u32(as_f32((uint32_t)v58) * as_f32(as_u32(v57) ^ 0x80000000));
                        local_718 = v_fmul32x4(v52, v_shuffle32x4(v60, v60, 0, 0, 0, 0));
                        local_728 = v59;
                        sub_1417cb5f0(v4->f0x8_64, &local_728, &local_718);
                    }
                }
                v31 = (struct s_142091200_36 *)sub_140f6b540(local_6f8, local_7b8);
                if (!(1.8f > *(float_u *)&local_7b8[8] - a1->f0x6a0_f32)) {
                    v38 = -1.0f;
                    v39 = f32_fma(v38, as_f32((uint32_t)a2), a1->f0x6a4_f32);
                    a1->f0x6a4_32 = ~insert128(a2, (uint32_t)-(int32_t)(v39 < 0.0f), 0, 32) & insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v39)), 0, 32);
                    return (uint64_t)v31;
                }
                v61 = *(uint32_u *)&local_6f8[296];
                local_788 = *(uint128_t *)&local_6f8[64];
                sub_140aa8120(&local_788, v61, &local_738);
                v62 = v_shuffle32x4(local_738 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 1, 6, 3);
                v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = rsqrtps(v65);
                v67 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v62);
                v68 = a1->f0x6a4_f32;
                v69 = (void *)a1 + 1824;
                v70 = *(uint128_t *)v69;
                if (0.0f == v68) {
                    v70 = v67;
                }
                v71 = (uint128_t)as_u32(as_f32((uint32_t)a2) * 1.5f);
                v72 = v_fmuladd32x4(v_fsub32x4(v67, v70), v_shuffle32x4(v71, v71, 0, 0, 0, 0), v70);
                v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v76 = rsqrtps(v75);
                v77 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v75) & v_fmul32x4(v72, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76));
                *(uint128_t *)v69 = v77;
                v78 = v_shuffle32x4(v_fmul32x4(v77, *(uint128_u *)((void *)a1 + 1808) ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))) > 0.49999997f)) {
                    v38 = -1.0f;
                } else {
                    v80 = v_shuffle32x4(v_fmul32x4(v77, local_7a8), 0, 0, 1, 2, 7);
                    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                    v82 = 2.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)));
                    if (v82 > 0.0f) {
                        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v4->f0x8_64,   &v83);
                        v84 = (uint128_t)as_u32(f32_min_x86(v40 * v82, v68 * 14.2f) * as_f32((uint32_t)v83));
                        local_748 = v_fmul32x4(v77, v_shuffle32x4(v84, v84, 0, 0, 0, 0));
                        v31 = (struct s_142091200_36 *)sub_14084f010(v4->f0x8_64, &local_748);
                    }
                    v38 = 1.0f;
                }
                v39 = f32_fma(v38, as_f32((uint32_t)a2), a1->f0x6a4_f32);
                a1->f0x6a4_32 = ~insert128(a2, (uint32_t)-(int32_t)(v39 < 0.0f), 0, 32) & insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v39)), 0, 32);
                return (uint64_t)v31;
            continue_142091316:
                v85 = (v18 - 1) & v18;
                v18 = v85;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
            v4 = (struct s_142091200_32 *)v5;
            break;
        }
        v13 = v14 + 1;
    }
    return (uint64_t)v4;
}
