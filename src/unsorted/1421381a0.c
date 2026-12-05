#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421381a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140018d40.h"
#include "unsorted/14002cb00.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140e52d10.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/1416d8a90.h"
#include "unsorted/1416db100.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fd5130.h"
#include "unsorted/1452247f0.h"

int32_t sub_1421381a0(struct class_1466cbc60 *a1, uint32_t a2)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v69, v72, v73;
    struct s_1421381a0_32 *v2;
    void *v4, *v8, *v14, *v59;
    uint128_t v5, v9, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v55, v57, v61, v63, v64, v65, v66, v67, v68, v70, v71;
    struct class_14655f2f0 *v15;
    float v53, v54, v56;
    struct s_1421381a0_33 *v58;
    struct s_1416db100_0 *v60;
    struct class_14655f2f0 *v62;
    uint8_t local_248[48];
    uint8_t local_218[12];
    uint8_t local_208[12];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[64];
    uint8_t local_188[64];
    uint8_t local_148[64];
    uint8_t local_108[64];

    v1 = a1->f0x254_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab73ae8;
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = (uint8_t)v1 & 0x7f;
    v6 = v1 >> 7;
    for (;;) {
        v7 = v6 & (v3 - 1);
        v8 = v4 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (v12 << 4)) != v1) goto continue_14213826b;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return 0;
                }
                v14 = (void *)a1 + ((uint64_t)(a2 != 0) << 2);
                v15 = (struct class_14655f2f0 *)sub_1403854c0(v4 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 20, v14 + 600);
                if (v15 == NULL) {
                    return 0;
                }
                *(v256_u *)local_108 = v256(0, 0, 0, 0);
                *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_108[20] = 0x3f800000;
                *(uint32_u *)&local_108[40] = 0x3f800000;
                sub_140e569f0(v15, 0.0, 1.0f, local_108, 1);
                v16 = *(uint128_t *)&local_108[32];
                v17 = *(uint128_t *)&local_108[16];
                v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = rsqrtps(v20);
                v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v16);
                v23 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
                v24 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
                v25 = (uint32_t)v22;
                v26 = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v17, v17, 2, 0, 5, 7), v_fmul32x4(v23, v_shuffle32x4(v17, v17, 1, 2, 4, 7)));
                v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = rsqrtps(v29);
                v31 = v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30));
                v32 = v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v24));
                v33 = v_shuffle32x4(v31, v31, 2, 2, 6, 6);
                v34 = rcpps(v33);
                v35 = v_fmuladd32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000)), v34, v_fneg32x4(v34));
                v36 = (uint32_t)v32;
                v37 = v_fmuladd32x4(v_fneg32x4(v31), v31, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v38 = rsqrtps(v37);
                v39 = v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v40 = v_fcmp_ugt32x4(v_fadd32x4(v39, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v39, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
                v41 = v_select32x4(v40, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37), v22, 1, 3), v_shuffle64x2(v22, v31, 1, 2), 2, 0, 6, 4), v_fmul32x4(v35, v_shuffle32x4(v25, v25, 0, 0, 0, 0)));
                v42 = v_select32x4(v40, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v32, v31, 1, 3), v31, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v35));
                v43 = rcpps(v41);
                v44 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
                v45 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43), v42);
                v46 = rcpps(v45);
                v47 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v48 = v_select32x4(v47, v_fmuladd32x4(v_fmuladd32x4(v45, v46, u128(0xbf800000bf800000, 0xbf800000bf800000)), v46, v_fneg32x4(v46)), v45);
                v49 = v_fmul32x4(v48, v48);
                v50 = v_fmul32x4(v49, v49);
                v51 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v49, v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v45 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v47, v48)));
                v52 = v40 & v_select32x4(v_fcmp_oeq32x4(v41, v44), v_select32x4(v_fcmp_olt32x4(0, v42), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v41, v44), v_fadd32x4(v51, v_select32x4(v_fcmp_olt32x4(v42, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v51));
                v53 = as_f32((uint32_t)v_shuffle32x4(v52, v52, 2, 3, 4, 5));
                v54 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v53), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v55 = fmodf(v54 + v53, 6.2831855f);
                v56 = as_f32((uint32_t)v55) - v54;
                v57 = v_select32x4(insert128(v55, (uint32_t)-(int32_t)(v56 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v55, as_u32(v56), 0, 32));
                if (f32_max_x86(as_f32((uint32_t)(v57 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v57)) > 1.0471976f) {
                    return 0;
                }
                v58 = (struct s_1421381a0_33 *)a1->f0x10_64;
                *(ptr_u *)&local_248[40] = v15;
                v59 = (void *)sub_144fa1020(v58->f0x9c_32);
                sub_145225c60(v59, local_218, 4);
                sub_145225c60(v59, local_208, 5);
                *(uint32_u *)&local_218[8] = 0;
                *(uint32_u *)&local_208[8] = 0;
                v60 = (struct s_1416db100_0 *)class_1462e6510__vf22((struct class_1462e6510 *)v58);
                v61 = *(uint32_u *)(v14 + 648);
                v62 = *(ptr_u *)&local_248[40];
                sub_1416db100(v60, v62, __noarg, 0x3ec3bb37, local_1c8);
                sub_1416d9920(a1, local_148, v61);
                v63 = *(uint32_u *)&local_1c8[48];
                v64 = *(uint32_u *)&local_1c8[52];
                v65 = *(uint32_u *)&local_1c8[56];
                *(uint128_t *)&local_1c8[48] = v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), *(uint128_u *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)&local_148[16], v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_t *)local_148, *(uint128_u *)&local_148[48])));
                *(uint32_u *)&local_1c8[56] = 0;
                sub_1416db100(v60, v62, __noarg, 0xafce3373, local_188);
                sub_1416d9920(a1, local_148, v61);
                v66 = *(uint32_u *)&local_188[48];
                v67 = *(uint32_u *)&local_188[52];
                v68 = *(uint32_u *)&local_188[56];
                v69 = ~a2 & 1;
                v70 = *(uint128_t *)(local_248 + (v69 << 4) + 48);
                *(uint128_t *)&local_188[48] = v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), *(uint128_u *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), *(uint128_u *)&local_148[16], v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), *(uint128_t *)local_148, *(uint128_u *)&local_148[48])));
                *(uint32_u *)&local_188[56] = 0;
                v71 = *(uint128_t *)(local_248 + ((uint64_t)a2 << 6) + 176);
                local_1e8 = *(uint128_t *)(local_248 + (v69 << 6) + 176);
                local_1d8 = v70;
                local_1f8 = v71;
                v72 = (uint32_t)sub_1416db020(&local_1d8, &local_1e8, &local_1f8);
                return v72;
            continue_14213826b:
                v73 = (v11 - 1) & v11;
                v11 = v73;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}
