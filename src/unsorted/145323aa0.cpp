#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145323aa0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140038650.h"
#include "unsorted/14005b720.h"
#include "unsorted/140334680.h"
#include "unsorted/145022ff0.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1451ee960.h"
#include "unsorted/1451ee9b0.h"
#include "unsorted/145324190.h"
#include "unsorted/1453241d0.h"

void class_14667ad00::vf12(uint64_t a2, void *a3, void *a4)
{
    v256_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v32,
        v33, v35, v36, v37, v38, v40, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v65, v67, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88;
    uint64_t v10, v11, v19, v27, v28, v29, v63, v89, v90;
    void *v12, *v31, *v39, *v42, *v62, *v64, *v66, *v68;
    struct s_145323aa0_32 *v13;
    struct s_145323aa0_33 *v14;
    struct s_145323aa0_34 *v30;
    bool v34, v61;
    uint64_t local_218;
    uint8_t local_210[56];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint64_t local_1a0;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[96];

    local_218 = a2;
    *(uint64_u *)local_148 = 0x3f800000;
    *(uint64_u *)&local_148[8] = 0;
    *(uint64_u *)&local_148[16] = 0x3f80000000000000;
    *(uint64_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[32] = 0;
    *(uint64_u *)&local_148[40] = 0x3f800000;
    *(uint128_t *)&local_148[48] = 0;
    if (a3 != NULL) {
        v1 = *(v256_u *)a3;
        v2 = *(v256_u *)(((char *)(a3)) + 64);
        *(v256_u *)&local_148[32] = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)&local_148[64] = v2;
        *(v256_u *)local_148 = v1;
        v3 = *(uint128_t *)&local_148[48];
        v4 = *(uint128_t *)(((char *)((void *)this)) + 192);
        *(uint128_t *)&local_210[40] = v_sub16x8(v3, v4);
        v5 = v_shuffle32x4(v_fsub32x4(v3, v4), *(uint128_u *)&local_210[40], 0, 1, 2, 7);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v9 = v_fround_rtz32x4(v_fmul32x4(v7, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8)));
        v10 = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
        *(uint128_t *)&local_148[48] = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v10 << 64) | v10, 0, 1, 2, 4);
        v11 = (uint64_t)local_148;
    } else {
        v11 = 0;
    }
    v12 = ((char *)((void *)this)) + 768;
    sub_1451ee960(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), local_158);
    sub_1451ee9b0(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), local_168);
    sub_140334680(((struct s_140233fd0_0 *)(v12)), local_168, local_158, ((void *)(v11)));
    v13 = (struct s_145323aa0_32 *)this->f0x8_64;
    v14 = (struct s_145323aa0_33 *)v13->f0x8_64;
    if ((int32_t)v14->f0x10_32 < 2 || (int8_t)v13->f0x19_8 < 0) {
        return;
    }
    v15 = v14->f0x7c_32;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = *(uint128_t *)(((char *)((void *)v14)) + 176);
    v18 = *(uint128_t *)(((char *)((void *)v14)) + 192);
    v19 = (uint8_t)-this->f0x518_8;
    v20 = *(uint128_t *)local_218;
    *(uint128_t *)&local_210[24] = *(uint128_t *)(((char *)((void *)v14)) + 144);
    v21 = rcpps(v20);
    *(uint128_t *)&local_210[8] = *(uint128_t *)(((char *)((void *)v14)) + 160);
    v22 = v_select32x4(v_fcmp_oeq32x4(v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21));
    v23 = v_select32x4(v_fcmp_olt32x4(0, v16), v16, *(uint128_t *)(((char *)((void *)v14)) + 112));
    v24 = v14->f0x8c_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = v_select32x4(v_fcmp_olt32x4(0, v25), v25, *(uint128_t *)(((char *)((void *)v14)) + 128));
    v27 = ((uint64_t)v14 & 0xffffffffffffff00) | (uint8_t)(this->f0x30c_8 - 1);
    do {
        v28 = (uint8_t)v27;
        v29 = (uint64_t)this + (v28 << 3) + 784;
        v30 = ((struct s_1402c6290_65 *)(*(ptr_u *)v29));
        v31 = ((char *)((void *)v30)) + 48;
        v32 = *(uint128_t *)v31;
        sub_1453241d0(((struct s_140233fd0_0 *)(v12)), &local_1b8, (uint8_t)v27);
        v33 = local_1b8;
        v34 = v11 != 0;
        if (v34) {
            v35 = *(uint128_t *)(v11 + 48);
            v36 = *(uint128_t *)(v11 + 80);
            v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v38 = v_fadd32x4(v32, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v37, v37, 1, 3)), 0x4200000042000000, v_fneg32x4(v35)));
            v33 = v_fadd32x4(v33, v_fmuladd32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_shuffle32x4(v38, v38, 2, 0, 5, 7), *(uint128_u *)(v11 + 64)))));
        }
        v39 = ((char *)((void *)v30)) + 16;
        v40 = *(uint128_t *)v39;
        v41 = *(uint128_t *)v30;
        v42 = ((char *)((void *)v30)) + 32;
        v43 = *(uint128_t *)v42;
        v44 = v_shuffle32x4(v41, v43, 0, 4, 1, 5);
        v45 = v_shuffle32x4(v40, 0, 0, 4, 1, 5);
        v46 = (uint32_t)v33;
        v47 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v41, v43, 2, 6, 3, 7), v_shuffle32x4(v40, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v44, v45, 2, 6, 3, 7), v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v45, 0, 4, 1, 5), v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = rsqrtps(v50);
        v52 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47);
        v53 = v_shuffle32x4(v_fmul32x4(v52, v47), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fmul32x4(v22, v47);
        v56 = v_fmuladd32x4(v23, v52, v_fmuladd32x4(v47, v26, v_fmul32x4(v_fmul32x4(v47, *(uint128_u *)&local_210[24]), v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)))));
        v57 = v_select32x4(v_fcmp_olt32x4(v56 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v56, v55);
        v58 = (uint32_t)v57;
        v59 = v30->f0x11c_32;
        v60 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v43), v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v40, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v41)))), v_shuffle32x4(v59, v59, 0, 0, 0, 0));
        v61 = a4 != NULL;
        if (v61) {
            local_1c8 = 0;
            sub_145022ff0(this, ((struct s_14016a100_0 *)(local_210)), (uint8_t)v27);
            v62 = (void *)local_218;
            local_178 = *(uint128_t *)v31;
            v63 = *(uint64_u *)local_210;
            local_188 = v_fmul32x4(v60, *(uint128_u *)v62);
            sub_1451987f0(((struct class_146622660 *)(*(uint64_u *)a4)), &local_188, &local_178, v63, ((uint64_t)(&local_1c8)));
        } else {
            v64 = *(ptr_u *)v29;
            v65 = *(uint128_t *)v31;
            v66 = ((char *)(v64)) + 416;
            *(uint128_t *)v66 = v_fadd32x4(v60, *(uint128_u *)v66);
            v67 = v_fsub32x4(v65, *(uint128_u *)(((char *)(v64)) + 48));
            v68 = ((char *)(v64)) + 432;
            *(uint128_t *)v68 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v67, v67, 2, 0, 5, 7)), v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v67, v67, 1, 2, 4, 7), v_shuffle32x4(v60, v60, 2, 0, 5, 7))), *(uint128_u *)v68);
        }
        sub_145324190(((struct s_140233fd0_0 *)(v12)), &local_1d8, (uint8_t)v27);
        v69 = local_1d8;
        if (v34) {
            v69 = v_fsub32x4(v69, *(uint128_u *)(v11 + 80));
        }
        v70 = *(uint128_t *)v39;
        v71 = *(uint128_t *)v30;
        v72 = *(uint128_t *)v42;
        v73 = v_shuffle32x4(v71, v72, 0, 4, 1, 5);
        v74 = v_shuffle32x4(v70, 0, 0, 4, 1, 5);
        v75 = (uint32_t)v69;
        v76 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v71, v72, 2, 6, 3, 7), v_shuffle32x4(v70, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v73, v74, 2, 6, 3, 7), v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v74, 0, 4, 1, 5), v_shuffle32x4(v75, v75, 0, 0, 0, 0))));
        v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = rsqrtps(v79);
        v81 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v79) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v76);
        v82 = v_shuffle32x4(v_fmul32x4(v81, v76), 0, 0, 1, 2, 7);
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = v_fmuladd32x4(v81, *(uint128_u *)&local_210[8], v_fmuladd32x4(v76, v17, v_fmul32x4(v_fmul32x4(v18, v76), v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)))));
        v85 = v_fmul32x4(v22, v76);
        v86 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v84 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v85 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v84, v85), *(uint128_u *)(((char *)((void *)v30)) + 272) ^ u128(0x8000000080000000, 0x8000000080000000));
        v87 = (uint32_t)v86;
        v88 = v_fmuladd32x4(v72, v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmuladd32x4(v70, v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v71)));
        if (v61) {
            sub_145022ff0(this, ((struct s_14016a100_0 *)(&local_1a0)), (uint8_t)v27);
            v89 = local_1a0;
            local_198 = v_fmul32x4(v88, *(uint128_u *)local_218);
            sub_145198710(((struct class_146622660 *)(*(uint64_u *)a4)), &local_198, v89);
        } else {
            v90 = *(uint64_u *)v29 + 432;
            *(uint128_t *)v90 = v_fadd32x4(v88, *(uint128_u *)v90);
        }
        v27 = (uint32_t)(v28 - 1);
    } while ((uint8_t)(v19 + v27) != 255);
    return;
}
