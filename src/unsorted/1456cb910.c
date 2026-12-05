#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456cb910.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140291880.h"
#include "unsorted/140317110.h"
#include "unsorted/140334fa0.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/145310a50.h"

int8_t sub_1456cb910(void *a1, struct s_1456cb910_1 *a2)
{
    struct s_1456cb910_32 *v1;
    uint32_t v2, v3, v61;
    uint8_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v51, v53, v54, v55, v57, v58, v59, v63, v64, v66, v67, v68, v70, v71, v73,
        v74, v75;
    float v47, v48, v49, v50, v52, v72;
    struct s_1456cb910_34 *v56;
    struct s_1456cb910_35 *v60;
    struct s_1456cb910_36 *v62;
    void *v65;
    uint64_t v69;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1456cb910_32 *)sub_144fbbe70(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)(v1->f0x40_64 + 52);
    v3 = v2 & 0x280000;
    v4 = 1;
    if ((v2 >> 20) & 1 || ((uint8_t)v2 & (v3 != 0x80000)) != 0) {
        return v4;
    }
    sub_145310a50(v1, local_158);
    v5 = *(uint128_t *)local_158;
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v8 = v_fmuladd32x4(v7, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v6, 0x3f800000));
    v9 = v_fadd32x4(v8, v8);
    v10 = *(uint32_u *)&local_158[12];
    v11 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15));
    v17 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), u128(0x3f800000, 0x0));
    v19 = v_shuffle32x4(v_fmul32x4(v18, v16), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v21, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v22 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v23 = (uint32_t)v22;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = v_shuffle32x4(v22, v22, 1, 1, 5, 5);
        v26 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
        v27 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v21, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v24, v25), v_select32x4(v_fcmp_olt32x4(v24, v26), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v25, v26), 0x3f80000000000000, u128(0x3f800000, 0x0))), v18);
        v28 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7)), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v_shuffle32x4(v16, v16, 1, 2, 4, 7))), v_fadd32x4(v21, 0x3f800000), 0, 1, 2, 4);
        v29 = v_fmul32x4(v28, v28);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
    } else {
        v33 = u128(0x3f80000000000000, 0x0);
    }
    v34 = (uint32_t)v33;
    v35 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    v36 = v_shuffle32x4(v35, v5, 0, 5, 2, 7);
    v37 = v_shuffle32x4(v35, v5, 4, 1, 2, 7);
    v38 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_shuffle32x4(v37, v37, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_shuffle64x2(v5, v35, 1, 2), v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v36, v36, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v5))));
    v39 = v_shuffle32x4(v38, v38, 3, 3, 7, 7);
    v40 = v_shuffle32x4(v_fmul32x4(v38, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v41 = rcpps(v39);
    v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41), v43);
    v45 = rcpps(v44);
    v46 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v47 = as_f32((uint32_t)v_select32x4(v46, v_fmuladd32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000)), v45, v_fneg32x4(v45)), v44));
    v48 = v47 * v47;
    v49 = v48 * v48;
    v50 = f32_fma(v49 * v49 * v47, f32_fma(v48, f32_fma(v48, f32_fma(v48, f32_fma(v48, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v48 * v47, f32_fma(v48, f32_fma(v48, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v46 & (((uint32_t)v44 & 0x80000000) | 0x3fc90fdb)) + v47));
    v51 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v39)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v43)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v50 + as_f32((uint32_t)v_select32x4(insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v50), 0, 32)));
    v52 = as_f32((uint32_t)v51) + as_f32((uint32_t)v51);
    v53 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v52), 0, 32), insert128(v51, as_u32(v52 + -6.2831855f), 0, 32), v_select32x4(insert128(v51, (uint32_t)-(int32_t)(v52 < -3.1415927f), 0, 32), insert128(v51, as_u32(v52 + 6.2831855f), 0, 32), insert128(v51, as_u32(v52), 0, 32)));
    v54 = cosf(v53);
    v55 = as_u128(sinf(v53)) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)local_158 = v_shuffle32x4(v_shuffle32x4(v55, v54, 0, 4, -1, -1), v55, 0, 1, -1, 4);
    v56 = (struct s_1456cb910_34 *)a2->f0x20_64;
    v57 = v_shuffle32x4(*(uint128_t *)((void *)v56 + 64), (uint128_t)v56->f0x30_32, 0, 4, -1, -1);
    v58 = v_fmax_x86_32x4(v57 ^ u128(0x8000000080000000, 0x8000000080000000), v57);
    v59 = v_shuffle32x4(v58, v58, 1, 1, 3, 3);
    sub_1403180d0(local_158, v_select32x4(insert128(v59, (uint32_t)-(int32_t)(as_f32((uint32_t)v59) < as_f32((uint32_t)v58)), 0, 32), 0xbfc90fdb, 0x3fc90fdb));
    v60 = *(ptr_u *)a1;
    v61 = v60->f0xe8_32 & 0x380000;
    if (v61 == 0x180000) {
        v62 = (struct s_1456cb910_36 *)(uint64_t)v61;
        v63 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_158, *(uint128_u *)(a1 + 80)), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7))) > 0.0f);
    }
    v65 = *(ptr_u *)&g_14ab56e38;
    if (v65 == NULL) {
        v62 = (struct s_1456cb910_36 *)(uint64_t)v61;
        v63 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_158, *(uint128_u *)(a1 + 80)), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7))) > 0.0f);
    }
    local_f8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_f8, &local_c8);
    v66 = *(uint128_t *)(v65 + 112);
    v67 = local_c8;
    local_108 = v66;
    sub_144dc3790(&local_108, &local_d8);
    v68 = local_d8;
    local_128 = v67;
    local_118 = v68;
    v69 = sub_1405a5fe0(&local_118, v53, &local_128);
    local_138 = *(uint128_t *)((void *)v60 + 112);
    v62 = (struct s_1456cb910_36 *)sub_1405a5f70(&local_138, v53, &local_c8);
    if ((uint8_t)v69 != (uint8_t)(uint64_t)v62) {
        v63 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_158, *(uint128_u *)(a1 + 80)), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7))) > 0.0f);
    }
    local_148 = v66;
    sub_144dc3790(&local_148, &local_e8);
    v70 = local_e8;
    v62 = *(ptr_u *)(sub_144dd79f0(v60->f0x9c_32) + 4584);
    if (v62 != NULL) {
        v71 = v_fsub32x4(v70, v67);
        v72 = v62->f0x1c0_f32 + 0.1f;
        v73 = v_fmul32x4(v71, v71);
        if (v72 * v72 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)))) {
            v74 = v_shuffle32x4(v_fmul32x4(v71 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)local_158), 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)))) {
                return 1;
            }
        }
    }
    v63 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_158, *(uint128_u *)(a1 + 80)), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7))) > 0.0f);
}
