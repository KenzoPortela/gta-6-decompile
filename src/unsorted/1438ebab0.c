#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438ebab0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140004850.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039400.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400720b0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140140bc0.h"
#include "unsorted/1401526c0.h"
#include "unsorted/140164480.h"
#include "unsorted/1401bcc70.h"
#include "unsorted/140301860.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1406894d0.h"
#include "unsorted/140789fe0.h"
#include "unsorted/140ed2310.h"
#include "unsorted/1418c5930.h"
#include "unsorted/141cedde0.h"
#include "unsorted/14337ed30.h"
#include "unsorted/1438d19d0.h"
#include "unsorted/1438e9c20.h"
#include "unsorted/1438e9d10.h"
#include "unsorted/1438e9f30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/145647140.h"
#include "unsorted/145a4ef00.h"

void sub_1438ebab0(struct s_1438ebab0_0 *a1, struct s_1438ebc40_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    void *v1;
    uint32_t v2, v4;
    uint128_t v3, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27;
    uint64_t v10;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a1->f0x48_64;
    v2 = a6;
    v3 = *(uint128_t *)a4;
    v4 = a8;
    v5 = *(uint128_t *)(v1 + 112);
    v6 = *(uint128_t *)(v1 + 64);
    v7 = *(uint128_t *)(v1 + 80);
    v8 = *(uint128_t *)(v1 + 96);
    v9 = *(uint128_t *)a5;
    v10 = a7;
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v11, v11, 1, 3)), 0x4200000042000000, v_fneg32x4(v5)), *(uint128_u *)a3);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v6), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v12, v7), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v12, v8), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v14, 0, 2, 4, 6), v_shuffle32x4(v15, v14, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v13, v14, 0, 2, 4, 6), v_shuffle32x4(v13, v14, 1, 3, 5, 7));
    v18 = v_shuffle32x4(v_fmul32x4(v7, v3), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v7, v9), 0, 0, 1, 2, 7);
    v20 = v_shuffle32x4(v_fmul32x4(v6, v3), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v8, v3), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v6, v9), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v8, v9), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v21, v18, 0, 2, 4, 6), v_shuffle32x4(v21, v18, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v20, v18, 0, 2, 4, 6), v_shuffle32x4(v20, v18, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v23, v19, 0, 2, 4, 6), v_shuffle32x4(v23, v19, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v22, v19, 0, 2, 4, 6), v_shuffle32x4(v22, v19, 1, 3, 5, 7));
    local_88 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
    local_68 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
    local_78 = v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7));
    sub_1438ebc40(a1, a2, &local_88, &local_78, &local_68, v2, v10, v4);
    return;
}

uint64_t sub_1438ebc40(struct s_1438ebc40_0 *a1, struct s_1438ebc40_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    void *v1, *v9, *v11, *v26;
    float v2, v3, v34, v83, v84, v85, v89;
    uint64_t v4, v10, v19, v20, v22, v24, v25, v30, v31, v37, v38, v46, v75;
    uint8_t v5, v23, v32;
    uint128_t v6, v12, v13, v14, v15, v16, v17, v18, v35, v39, v40, v41, v42, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v76, v77, v78, v79, v80, v81, v82, v86, v87, v88;
    uint32_t v7, v8;
    struct s_1438ebc40_32 *v21;
    struct s_1438ebc40_35 *v27;
    struct s_1438ebc40_37 *v28;
    bool v29;
    struct s_1438ebc40_39 *v33;
    struct s_1438ebc40_40 *v36;
    struct s_1438ebc40_41 *v43;
    struct s_1438ebc40_43 *v44;
    uint16_t v45;
    struct s_144f65500_0 *v71;
    struct s_1438ebc40_44 *v72;
    struct s_1438ebc40_45 *v73;
    struct s_1438ebc40_47 *v74;
    uint8_t local_6dc[20];
    uint8_t local_6c8[48];
    uint64_t local_680;
    uint8_t local_678[64];
    uint128_t local_638;
    uint128_t local_628;
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint8_t local_5d8[1152];

    v1 = (void *)a5;
    a2->f0x0_64 = 2;
    v2 = as_f32(a8);
    v3 = as_f32(a6);
    v4 = a7;
    v5 = 1;
    v6 = *(uint128_t *)v1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) {
        v7 = a1->f0x14_32;
        if (v7 == 0) {
            v5 = 0;
        } else {
            v8 = *(uint32_u *)&g_14abbef40;
            v9 = (void *)a1->f0x18_64;
            v10 = 0;
            for (;;) {
                v11 = v9 + v10;
                if (*(uint32_u *)(v11 + 48) == v8 && (v12 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)v11), v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7), v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v16 = rsqrtps(v15), v17 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), v6), 0, 0, 1, 2, 7), v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.99f)) break;
                v10 = v10 + 64;
                if ((uint64_t)v7 << 6 == v10) {
                    v5 = 0;
                    break;
                }
            }
        }
    }
    local_5e8 = *(uint128_t *)a4;
    local_5f8 = *(uint128_t *)a3;
    v19 = sub_1438ec3c0(a1, &local_5f8, &local_5e8, v3, v4, v2, local_6dc);
    if (v19 == 0) {
        return v19;
    }
    a2->f0x4_32 = 1;
    a2->f0x8_64 = v19;
    v20 = a1->f0x8_64 + (uint64_t)*(uint32_u *)local_6dc * 192;
    v21 = *(ptr_u *)(v20 + 144);
    v22 = *(uint64_u *)(v20 + 152);
    v23 = v21->f0x90_8 & 1;
    *(ptr_u *)&local_6dc[4] = v21;
    if (v23 != 0) {
        sub_144e43930(*(uint64_u *)(a1->f0x48_64 + 56), &local_680);
        v4 = local_680;
    }
    v24 = (uint32_t)v22 != 0 ? v22 : v4;
    v25 = (uint16_t)v24;
    v19 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v26 = (void *)(v19 + ((uint32_t)(uint16_t)v24 << 4));
    if (*(uint16_u *)(v26 + 8) != (uint16_t)(v24 >> 16)) {
        return v19;
    }
    v27 = *(ptr_u *)v26;
    if (v27 == NULL) {
        return (uint64_t)v26;
    }
    v19 = v27->f0x8_64;
    v28 = *(ptr_u *)(v19 + 32);
    if (v28 == NULL) {
        return v19;
    }
    v29 = (uint16_t)(v24 >> 32) == 0xfffe;
    if (v29 || v28->f0x10_8 != 6) {
        v30 = 0;
    } else {
        *(uint64_u *)&local_6dc[12] = v25;
        v19 = sub_1403dc2f0(v27, v24 >> 32);
        v25 = *(uint64_u *)&local_6dc[12];
        if ((uint16_t)v19 == 0xffff || (uint16_t)v19 >= v28->f0x9a_16) {
            return v19;
        }
        v31 = (uint16_t)v19;
        v30 = (v31 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)(v28->f0x70_64 + (v31 << 3)) == 0);
    }
    v32 = (uint8_t)v30 | v5;
    if (v32 != 0) {
        return (v30 & 0xffffffffffffff00) | v32;
    }
    v19 = *(uint64_u *)&local_6dc[4];
    if (*(uint8_t *)(v19 + 44) != 1) {
        return v19;
    }
    v33 = *(ptr_u *)&local_6dc[4];
    v34 = f32_fma(v3, v33->f0x34_f32, v2 * v33->f0x30_f32);
    *(v256_u *)&local_6c8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_6c8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_6c8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_6c8[40] = 0xffff;
    ((struct s_1451ae520_0 * (*)(FD_ANYARGS))sub_1451ae520)(local_5d8,   &v35);
    v36 = *(ptr_u *)&g_14abbf348;
    *(uint128_t *)&local_5d8[1136] = v_eq32x4(v35, v35);
    v37 = (uint32_t)v25 << 4;
    v38 = v36->f0x28_64 + v37;
    if (*(uint16_u *)(v38 + 8) != (uint16_t)(v24 >> 16)) {
        v39 = 0x3f800000;
        v40 = 0x3f80000000000000;
        v41 = u128(0x3f800000, 0x0);
        v42 = 0;
    } else {
        v43 = *(ptr_u *)v38;
        if (v43 == NULL) {
            v39 = 0x3f800000;
            v40 = 0x3f80000000000000;
            v41 = u128(0x3f800000, 0x0);
            v42 = 0;
        } else {
            v44 = *(ptr_u *)(v43->f0x8_64 + 32);
            if (v44 == NULL || v29) {
                v39 = 0x3f800000;
                v40 = 0x3f80000000000000;
                v41 = u128(0x3f800000, 0x0);
                v42 = 0;
            } else if (v44->f0x10_8 != 6) {
                v39 = 0x3f800000;
                v40 = 0x3f80000000000000;
                v41 = u128(0x3f800000, 0x0);
                v42 = 0;
            } else {
                v45 = (uint16_t)sub_1403dc2f0(v43, (uint16_t)(uint32_t)(v24 >> 32));
                if (v45 == 0xffff || v45 >= v44->f0x9a_16) {
                    v39 = 0x3f800000;
                    v40 = 0x3f80000000000000;
                    v41 = u128(0x3f800000, 0x0);
                    v42 = 0;
                } else {
                    v46 = v44->f0x78_64 + ((uint32_t)v45 << 6);
                    v39 = *(uint128_t *)v46;
                    v40 = *(uint128_t *)(v46 + 16);
                    v41 = *(uint128_t *)(v46 + 32);
                    v42 = *(uint128_t *)(v46 + 48);
                }
            }
        }
    }
    v47 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
    v48 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
    v49 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
    v50 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
    v51 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
    v52 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
    v53 = *(uint128_t *)a3;
    v54 = v_fmuladd32x4(v_fneg32x4(v50), v49, v_fmul32x4(v48, v47));
    v55 = v_fmuladd32x4(v_fneg32x4(v52), v48, v_fmul32x4(v51, v50));
    v56 = v_fmuladd32x4(v_fneg32x4(v47), v51, v_fmul32x4(v52, v49));
    v57 = v_shuffle32x4(v_fmul32x4(v41, v54), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = rcpps(v59);
    v61 = v_shuffle32x4(v55, v54, 0, 4, 1, 5);
    v62 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v60, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v60, v60);
    v63 = v_shuffle32x4(v56, 0, 0, 4, 1, 5);
    v64 = v_shuffle32x4(v_shuffle32x4(v55, v54, 2, 6, 3, 7), v_shuffle32x4(v56, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v65 = v_shuffle32x4(v61, v63, 0, 4, 1, 5);
    v66 = v_shuffle32x4(v61, v63, 2, 6, 3, 7);
    v67 = v_fmul32x4(v62, v_fadd32x4(v53, v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0), *(uint128_u *)a5, v_fneg32x4(v42))));
    v68 = v_fmul32x4(v62, v_fsub32x4(v53, v42));
    v69 = (uint32_t)v67;
    v70 = (uint32_t)v68;
    v71 = (struct s_144f65500_0 *)sub_144febb80(local_5d8);
    local_638 = v_fmuladd32x4(v64, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v65)));
    local_628 = v_fmuladd32x4(v64, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v65)));
    sub_1451ae4b0(v71, &local_628, &local_638);
    sub_144f65500(v71, local_6c8, 1, 0);
    v72 = *(ptr_u *)&g_14abbf348;
    *(uint64_u *)local_678 = 0x3f800000;
    *(uint64_u *)&local_678[8] = 0;
    *(uint64_u *)&local_678[16] = 0x3f80000000000000;
    *(uint64_u *)&local_678[24] = 0;
    *(uint64_u *)&local_678[32] = 0;
    *(uint64_u *)&local_678[40] = 0x3f800000;
    *(uint128_t *)&local_678[48] = 0;
    v73 = *(ptr_u *)(v72->f0x28_64 + v37);
    v74 = *(ptr_u *)(v73->f0x8_64 + 32);
    if (!v29 && v74->f0x10_8 == 6) {
        v75 = sub_1403dc2f0(v73, (uint16_t)(uint32_t)(v24 >> 32));
        v74 = *(ptr_u *)(v74->f0x70_64 + ((uint64_t)(uint16_t)v75 << 3));
    }
    v19 = sub_140140bc0(local_5d8, v74, 0, local_678);
    if ((uint32_t)v19 != 0) {
        v76 = *(uint32_u *)local_6c8;
        v77 = *(uint32_u *)&local_6c8[4];
        v78 = *(uint32_u *)&local_6c8[8];
        v19 = *(uint64_u *)&local_6dc[4];
        v79 = v_fmuladd32x4(v41, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v42)));
        v80 = v_fsub32x4(v79, *(uint128_u *)a3);
        v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)));
        v84 = as_f32(rsqrtss(as_u32(v83)));
        v85 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v83) & as_u32(f32_fma(f32_fma(v84 * v84 * v83, -0.5f, 0.5f), v84, v84) * v83)) * *(float_u *)(v19 + 16);
        if (v85 > 1e-6f) {
            v86 = *(uint32_u *)&local_6c8[16];
            v87 = *(uint32_u *)&local_6c8[20];
            v88 = *(uint32_u *)&local_6c8[24];
            local_618 = v79;
            v89 = 0.8f / f32_max_x86(v85 + v85, 1.0f);
            local_608 = v_fmuladd32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v41, v_fmuladd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v40, v_fmul32x4(v39, v_shuffle32x4(v86, v86, 0, 0, 0, 0))));
            v19 = sub_1438ec3c0(a1, &local_618, &local_608, insert128(0x3f4ccccd, as_u32(v89 * v3), 0, 32), v24, v89 * v2, local_6dc);
            if (v19 != 0) {
                a2->f0x4_32 = 2;
                a2->f0x10_64 = v19;
            }
        }
    }
    return v19;
}

uint64_t sub_1438ec3c0(struct s_1438ec3c0_0 *a1, void *a2, uint64_t a3, uint128_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v8, v9, v13, v14, v18, v20, v83, v87, v124, v132, v135, v136;
    void *v2, *v3, *v7, *v11, *v12, *v15, *v16, *v17, *v88, *v129, *v133;
    uint32_t v4, v6, v10, v84, v85, v111, v125, v126, v127, v130, v131, v134;
    float v5, v21, v22, v52, v68, v74, v75, v92, v97, v98, v99, v100, v116, v117, v121, v122, v137, v138,
        v139, v140, v141, v142, v143, v144;
    struct s_1438ec3c0_34 *v19;
    uint128_t v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v50, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v69, v70, v71, v72, v73, v76, v77, v78, v79, v80, v81, v82, v89, v90, v91,
        v93, v94, v95, v96, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v112, v113, v114,
        v115, v118, v119, v120, v123;
    struct s_1438ec3c0_36 *v27;
    bool v48;
    struct s_1438ec3c0_37 *v49;
    struct s_1438ec3c0_38 *v86;
    uint8_t v128;
    uint32_t local_12c;
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a5;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = v2 + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
        return 0;
    }
    if (*(uint64_u *)v3 == 0) {
        return 0;
    }
    v4 = a1->f0x4_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = as_f32(a6);
    local_128 = a3;
    v6 = *(uint32_u *)&g_14abbef40;
    v7 = (void *)a1->f0x8_64;
    local_120 = (uint64_t)a1;
    v8 = v1 & 0xffffffffffff;
    local_12c = v6;
    v9 = 0;
    v10 = 0;
    do {
        v11 = v7 + v9;
        if ((*(uint8_t *)(v11 + 185) & 0x10) != 0) break;
        v12 = v11 + 152;
        v13 = *(uint64_u *)v12;
        v14 = (uint32_t)(uint16_t)v13 << 4;
        v15 = v2 + v14;
        if (*(uint16_u *)(v15 + 8) != (uint16_t)(v13 >> 16)) break;
        v16 = *(ptr_u *)v15;
        if (v16 == NULL) break;
        if ((uint16_t)(v13 >> 32) != 0xfffe) {
            if ((uint16_t)sub_1403dc2f0(v16, v13 >> 32) == 0xffff) break;
            v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v17 = v2 + v14;
            if (*(uint16_u *)(v17 + 8) != (uint16_t)(v13 >> 16) || *(uint64_u *)v17 == 0) goto continue_b12;
        }
        v18 = *(uint64_u *)v12 & 0xffffffffffff;
        v10 = v10 + (v18 != v8);
        if (v18 == v8) break;
    continue_b12:
        v9 = v9 + 192;
    } while (((uint64_t)v4 << 6) + ((uint64_t)v4 << 7) != v9);
    v19 = (struct s_1438ec3c0_34 *)local_120;
    if (v10 == v19->f0x4_32) {
        return 0;
    }
    v20 = v19->f0x8_64 + (uint64_t)v10 * 192;
    if ((*(uint8_t *)(v20 + 185) & 1) != 0) {
        return 0;
    }
    v21 = *(float_u *)(v20 + 176);
    if (v21 >= 0.0f) {
        v22 = v21;
    } else {
        v22 = *(float_u *)(*(uint64_u *)(v20 + 144) + 20);
    }
    if (v22 > v5) {
        return 0;
    }
    *(uint32_u *)a7 = v10;
    v23 = *(uint128_t *)(v20 + 48);
    v24 = *(uint128_t *)(v20 + 64);
    v25 = *(uint128_t *)(v20 + 80);
    v26 = *(uint128_t *)a2;
    v27 = *(ptr_u *)(v20 + 144);
    v28 = *(uint128_t *)((void *)v27 + 112);
    v29 = *(uint128_t *)((void *)v27 + 128);
    v30 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v31 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
    v32 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v33 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v34 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v35 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v36 = v_fmuladd32x4(v_fneg32x4(v33), v32, v_fmul32x4(v31, v30));
    v37 = v_fmuladd32x4(v_fneg32x4(v30), v35, v_fmul32x4(v34, v32));
    v38 = v_fmuladd32x4(v_fneg32x4(v34), v31, v_fmul32x4(v35, v33));
    v39 = v_shuffle32x4(v_fmul32x4(v36, v25), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = rcpps(v41);
    v43 = v_shuffle32x4(v37, 0, 0, 4, 1, 5);
    v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v42, v41, u128(0xbf800000bf800000, 0xbf800000bf800000)), v42, v_fneg32x4(v42)), v_fsub32x4(*(uint128_t *)(v20 + 96), v26));
    v45 = v_shuffle32x4(v38, v36, 0, 4, 1, 5);
    v46 = (uint32_t)v44;
    v47 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v38, v36, 2, 6, 3, 7), v_shuffle32x4(v37, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v45, v43, 2, 6, 3, 7), v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v45, v43, 0, 4, 1, 5))));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v28, v47) & v_fcmp_ole32x4(v47, v29)) & 7) != 0) {
        return 0;
    }
    v48 = (v27->f0x90_8 & 1) == 0;
    if (!v48) {
        v49 = (struct s_1438ec3c0_37 *)local_128;
        v50 = v_fsub32x4(v29, v28);
        v51 = v_fmul32x4(v_fadd32x4(v29, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v52 = v49->f0x8_f32;
        v53 = v_fmul32x4(v50, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v54 = v_fsub32x4(v26, v51);
        if (0.8f > v52) {
            v55 = *(uint128_t *)v49;
            v56 = v_fmul32x4(v55, v55);
            v57 = (uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
            v59 = rsqrtps(v58);
            v60 = rcpps(v53);
            v61 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))), v60, v60), v54);
            v62 = v_fmul32x4(v61, v61);
            v63 = v_fmul32x4(v62, v62);
            v64 = (uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
            v66 = rsqrtps(v65);
            v67 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v55), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v65) & v_fmul32x4(v62, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v65, v_fmul32x4(v66, v66)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66)));
            v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)));
            if (0.1f > f32_max_x86(as_f32(as_u32(v68) ^ 0x80000000), v68)) {
                return 0;
            }
        }
        v69 = v_shuffle32x4(v53, v_fmul32x4(v50, u128(0x3e8000003e800000, 0x3e8000003e800000)), 4, 5, 2, 3);
        v70 = v_shuffle32x4(v69, v69, 0, 1, 6, 4);
        v71 = v_fadd32x4(v51, v70);
        v72 = v_fsub32x4(v51, v70);
        v73 = v_fmul32x4(v_fsub32x4(v71, v72), u128(0x3f0000003f000000, 0x3f0000003f000000));
        if (f32_min_x86(as_f32((uint32_t)v73), as_f32((uint32_t)v_shuffle32x4(v73, v73, 1, 1, 3, 3))) > 0.5f && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v72, v47) & v_fcmp_ole32x4(v47, v71)) & 7) == 0) {
            v74 = as_f32((uint32_t)v_shuffle64x2(v53, v53, 1, 2));
            v75 = as_f32((uint32_t)v_shuffle64x2(v54, v54, 1, 2));
            if (v75 > v74 * 0.5f || (v75 > v74 * -0.5f && 0.8f > v52)) {
                return 0;
            }
        }
    }
    v76 = *(uint128_t *)((void *)v19 + 48);
    v77 = *(uint128_t *)local_128;
    v78 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    local_108 = v77;
    local_f8 = v47;
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = rsqrtps(v80);
    v82 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v80) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v76);
    v83 = sub_1438ecd70(v27, &local_f8, &local_108, v_shuffle32x4(v82, v82, 2, 3, 4, 5));
    v84 = v19->f0x14_32;
    v85 = v19->f0x50_32;
    if (v84 != v85) {
        v86 = (struct s_1438ec3c0_38 *)(((uint64_t)v85 << 6) + v19->f0x18_64);
        v87 = (uint64_t)(v84 - v85) << 6;
        do {
            if (v86->f0x2c_32 != v10) goto continue_b33;
            v88 = (void *)v86 + 16;
            v89 = v_shuffle32x4(v_fmul32x4(v77, *(uint128_u *)v88), 0, 0, 1, 2, 7);
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            if (0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)))) goto continue_b33;
            if ((uint8_t)v83 != (v86->f0x34_8 & 0x20) >> 5) goto continue_b33;
            sub_140ed2310(v27, &local_118, v86->f0x28_32);
            v91 = local_118;
            v92 = v86->f0x20_f32;
            v93 = v_fadd32x4(v91, *(uint128_u *)v86);
            v94 = v_fsub32x4(v93, v47);
            v95 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
            v97 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)));
            v98 = as_f32(rsqrtss(as_u32(v97)));
            if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v97) & as_u32(f32_fma(f32_fma(v98 * v98 * v97, -0.5f, 0.5f), v98, v98) * v97)) > f32_max_x86(0.75f * (v92 + as_f32((uint32_t)a4)), 0.01f))) {
                v99 = v92 * v92;
                v100 = as_f32((uint32_t)a4) * as_f32((uint32_t)a4);
                v101 = v_shuffle32x4((uint128_t)as_u32(v99), (uint128_t)as_u32(v99), 0, 0, 0, 0);
                v102 = v_shuffle32x4((uint128_t)as_u32(v100), (uint128_t)as_u32(v100), 0, 0, 0, 0);
                v103 = (uint128_t)as_u32(f32_max_x86(v99 + v100, 1e-6f));
                v104 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
                v105 = rcpps(v104);
                v106 = *(uint128_t *)v88;
                v107 = v_fmuladd32x4(v106, v101, v_fmul32x4(v77, v102));
                v108 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v105, v104, u128(0xbf800000bf800000, 0xbf800000bf800000))), v105, v105), v_fmuladd32x4(v101, v93, v_fmul32x4(v47, v102)));
                v109 = v_fsub32x4(v47, v108);
                v110 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                v111 = local_12c;
                v112 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
                v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                v114 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                v116 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7)));
                v117 = as_f32(rsqrtss(as_u32(v116)));
                v118 = v_fsub32x4(v93, v108);
                v119 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
                v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                v121 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)));
                v122 = as_f32(rsqrtss(as_u32(v121)));
                *(uint128_t *)v86 = v_fsub32x4(v108, v91);
                v123 = rsqrtps(v115);
                v86->f0x20_f32 = f32_max_x86(f32_max_x86(v92, as_f32((uint32_t)a4)), f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v121) & as_u32(f32_fma(f32_fma(-0.5f, v122 * v122 * v121, 0.5f), v122, v122) * v121)) + v92, as_f32(as_u32(f32_fma(f32_fma(-0.5f, v117 * v117 * v116, 0.5f), v117, v117) * v116) & (uint32_t)-(int32_t)(1.1754944e-38f <= v116)) + as_f32((uint32_t)a4)) * 0.8f);
                *(uint128_t *)v88 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v115), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v123, v123), v115), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), v107), v106);
                v86->f0x30_32 = v111;
                v86->f0x34_8 = v86->f0x34_8 | 0x42;
                return (uint64_t)v86;
            }
        continue_b33:
            v86 = (void *)v86 + 64;
            v87 = v87 - 64;
        } while (v87 != 0);
    }
    if (v48) {
        v124 = v84;
        v125 = 8;
        v126 = local_12c;
    } else {
        v127 = local_12c;
        if (v84 != 24) {
            v124 = v84;
            v125 = 24;
            v126 = v127;
        } else {
            sub_1438ecdd0(v19, v127);
            v124 = v19->f0x14_32;
            v125 = 24;
            v77 = *(uint128_t *)local_128;
            v126 = v127;
        }
    }
    v128 = ((uint8_t)v83 << 5) | 0x47;
    if ((uint32_t)v124 < v125) {
        if ((uint32_t)v124 != v19->f0x10_32) {
            v129 = (void *)v19->f0x18_64;
        } else {
            v130 = ((uint32_t)v124 > 1 ? (uint32_t)v124 >> 1 : 1) + (uint32_t)v124;
            v129 = (void *)sub_144d9c140(16, (uint64_t)v130 << 6);
            v131 = v19->f0x14_32;
            if (v131 != 0) {
                memcpy(v129, v19->f0x18_64, (uint64_t)v131 << 6);
            }
            v132 = v19->f0x18_64;
            if (v132 != 0) {
                sub_144d9c130(v132);
            }
            v19 = (struct s_1438ec3c0_34 *)local_120;
            v19->f0x18_64 = (uint64_t)v129;
            v19->f0x10_32 = v130;
            v124 = v19->f0x14_32;
        }
        v19->f0x14_32 = v124 + 1;
        v133 = v129 + ((uint64_t)(uint32_t)v124 << 6);
        *(uint128_t *)v133 = v47;
        *(uint128_t *)(v133 + 16) = v77;
        *(uint32_u *)(v133 + 32) = a4;
        *(uint64_u *)(v133 + 36) = 0xffffffff00000000;
        *(uint32_u *)(v133 + 44) = v10;
        *(uint32_u *)(v133 + 48) = v126;
        *(uint8_t *)(v133 + 52) = v128;
        return ((uint64_t)(v19->f0x14_32 - 1) << 6) + v19->f0x18_64;
    }
    v134 = v19->f0x50_32;
    if ((uint32_t)v124 == v134) {
        return 0;
    }
    v135 = ((uint64_t)v134 << 6) + v19->f0x18_64;
    v136 = (uint64_t)((uint32_t)v124 - v134) << 6;
    if ((uint8_t)v83 == 0) {
        v137 = 100000000.0f;
        v86 = NULL;
        do {
            if (v126 - *(uint32_u *)(v135 + 48) < 500) goto continue_b56;
            v138 = *(float_u *)(v135 + 36);
            v139 = as_f32((uint32_t)((uint128_t)as_u32(v138) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v140 = f32_max_x86(v139, v138);
            if (v137 > v140) {
                v137 = v140;
                v86 = (struct s_1438ec3c0_38 *)v135;
            }
        continue_b56:
            v135 = v135 + 64;
            v136 = v136 - 64;
        } while (v136 != 0);
    } else {
        v141 = 100000000.0f;
        v86 = NULL;
        do {
            if (v126 - *(uint32_u *)(v135 + 48) < 500 || (*(uint8_t *)(v135 + 52) & 0x20) == 0) goto continue_b51;
            v142 = *(float_u *)(v135 + 36);
            v143 = as_f32((uint32_t)((uint128_t)as_u32(v142) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v144 = f32_max_x86(v143, v142);
            if (v141 > v144) {
                v141 = v144;
                v86 = (struct s_1438ec3c0_38 *)v135;
            }
        continue_b51:
            v135 = v135 + 64;
            v136 = v136 - 64;
        } while (v136 != 0);
    }
    if (v86 != NULL) {
        *(uint128_t *)v86 = v47;
        *(uint128_t *)((void *)v86 + 16) = v77;
        v86->f0x20_32 = a4;
        *(uint64_u *)((void *)v86 + 36) = 0xffffffff00000000;
        v86->f0x2c_32 = v10;
        v86->f0x30_32 = v126;
        v86->f0x34_8 = v128;
        return (uint64_t)v86;
    }
    return 0;
}

int32_t sub_1438ecd70(struct s_1438ecd70_0 *a1, void *a2, void *a3, float a4)
{
    uint32_t v1;
    uint128_t v2, v3;

    if (a1->f0x2c_8 != 1) {
        v1 = 0;
    } else if (-0.9f > a4) {
        v1 = 0;
    } else {
        v2 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_fadd32x4(*(uint128_t *)((void *)a1 + 128), *(uint128_u *)((void *)a1 + 112)), u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)a2), *(uint128_u *)a3), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v1 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 0.0f;
    }
    return v1;
}

void sub_1438ecdd0(struct s_1438ecdd0_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v2, v24, v29, v35, v47;
    uint64_t v3, v4, v5, v8, v11, v12, v14, v21, v22, v23, v25, v26, v48, v49;
    void *v6, *v7, *v9, *v15, *v36, *v43, *v50;
    struct s_1438e9c20_0 *v10;
    struct s_1438ecdd0_33 *v13;
    uint128_t v16, v17, v18, v19, v20, v39, v40, v41, v42, v44, v45;
    struct s_1438ecdd0_34 *v27;
    struct s_1438ecdd0_35 *v28;
    float v30, v31, v38, v46;
    int32_t v32, v33, v51;
    struct s_1438ecdd0_36 *v34;
    struct s_1438ecdd0_37 *v37;
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[104];
    uint8_t local_dc[12];
    uint8_t local_c9[1];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    *(uint32_u *)local_dc = a2;
    *(ptr_u *)&local_148[96] = a1;
    v1 = a1->f0x14_32;
    v2 = a1->f0x50_32;
    v3 = a1->f0x18_64;
    v4 = v1 - v2;
    *(uint64_u *)&local_148[64] = (uint64_t)v2 << 6;
    __chkstk();
    v5 = (uint64_t)local_188 - (((v4 << 3) + 15) & 0xfffffffffffffff0);
    *(uint32_u *)&local_148[76] = v1;
    *(uint64_u *)&local_148[40] = v2;
    *(uint64_u *)&local_dc[4] = v4;
    if (v1 != v2) {
        v6 = *(ptr_u *)(*(uint64_u *)&local_148[96] + 8);
        v7 = (void *)(v3 + *(uint64_u *)&local_148[64]);
        v8 = 0;
        do {
            *(ptr_u *)(v5 + (v8 << 3)) = v7;
            v9 = v7 + 40;
            if (*(int32_u *)v9 > -1) goto continue_b5;
            v10 = *(ptr_u *)(v6 + (uint64_t)*(uint32_u *)(v7 + 44) * 192 + 144);
            *(uint128_t *)local_148 = *(uint128_t *)v7;
            v11 = sub_1438e9c20(v10, local_148, 0);
            v4 = *(uint64_u *)&local_dc[4];
            if ((uint32_t)v11 != -1) {
                *(uint32_u *)v9 = 0xfffffffe - (uint32_t)v11;
            }
        continue_b5:
            v8 = v8 + 1;
            v7 = v7 + 64;
        } while (v4 != v8);
    }
    *(uint64_u *)&local_148[48] = v3;
    *(ptr_u *)local_188 = local_c9;
    *(ptr_u *)&local_188[8] = local_dc;
    sub_1438ed230(v5, v5 + (v4 << 3), v4, local_188);
    v12 = *(uint64_u *)&local_dc[4];
    if ((uint32_t)v12 != 1) {
        v13 = *(ptr_u *)&local_148[96];
        v14 = (uint32_t)v12 - 1;
        *(uint64_u *)&local_148[88] = v14;
        v15 = (void *)v13->f0x48_64;
        v16 = *(uint128_t *)(v15 + 80);
        v17 = *(uint128_t *)(v15 + 64);
        v18 = *(uint128_t *)(v15 + 96);
        v19 = v_shuffle32x4(v17, v18, 0, 4, 1, 5);
        v20 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
        v21 = 0;
        do {
            *(uint64_u *)&local_148[80] = v21;
            v22 = 0;
            v23 = 2;
            v24 = 0;
            do {
                v25 = v22 + 1;
                if (v25 >= v12) {
                    v22 = v25;
                } else {
                    v26 = v23;
                    for (;;) {
                        v27 = *(ptr_u *)(v5 + (v22 << 3));
                        v28 = *(ptr_u *)(v5 + (v26 << 3) - 8);
                        v29 = v27->f0x2c_32;
                        if (v29 != v28->f0x2c_32) {
                            v22 = v25;
                            break;
                        }
                        if ((v27->f0x34_8 & 0x20) == 0 && (v28->f0x34_8 & 0x20) == 0) {
                            v30 = v27->f0x20_f32;
                            if (v30 != 0.0f) {
                                v31 = v28->f0x20_f32;
                                if (v31 != 0.0f) {
                                    if ((uint32_t)v21 == 0) {
                                        v32 = v27->f0x28_32;
                                        v33 = v28->f0x28_32;
                                        if ((v32 > -2 ? v32 : -2 - v32) != (v33 > -2 ? v33 : -2 - v33)) {
                                            v22 = v25;
                                            break;
                                        }
                                    } else {
                                        v34 = *(ptr_u *)&local_148[96];
                                        v35 = v27->f0x28_32;
                                        *(uint64_u *)&local_148[56] = v25;
                                        v36 = (void *)v34->f0x8_64;
                                        *(ptr_u *)&local_148[32] = v36;
                                        v37 = *(ptr_u *)(v36 + (uint64_t)v29 * 192 + 144);
                                        v38 = v37->f0xc_f32;
                                        *(ptr_u *)&local_148[24] = v37;
                                        sub_140ed2310(v37, &local_178, v35);
                                        v39 = v_fadd32x4(*(uint128_t *)v27, local_178);
                                        sub_140ed2310(*(uint64_u *)&local_148[24], &local_168, v28->f0x28_32);
                                        v40 = v_fsub32x4(v39, v_fadd32x4(local_168, *(uint128_u *)v28));
                                        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                                        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) > 3.0f * (v38 * v38)) {
                                            v12 = *(uint64_u *)&local_dc[4];
                                            v21 = *(uint64_u *)&local_148[80];
                                            v25 = *(uint64_u *)&local_148[56];
                                            v14 = *(uint64_u *)&local_148[88];
                                            goto L_b18;
                                        }
                                        v21 = *(uint64_u *)&local_148[80];
                                        v12 = *(uint64_u *)&local_dc[4];
                                        v14 = *(uint64_u *)&local_148[88];
                                        v25 = *(uint64_u *)&local_148[56];
                                        if ((uint32_t)v21 != 1) {
                                            v43 = *(ptr_u *)&local_148[32];
                                            if ((uint32_t)v21 < 3) goto L_b29;
                                            goto L_b32;
                                        }
                                    }
                                    v44 = v_shuffle32x4((uint128_t)v27->f0x24_32, (uint128_t)v28->f0x24_32, 0, 4, 2, 3);
                                    v45 = v_select32x4(v_fcmp_olt32x4(v44, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v44, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v46 = as_f32((uint32_t)v_shuffle32x4(v45, v45, 1, 1, 3, 3));
                                    if (f32_lessgreater(as_f32((uint32_t)v45), v46) || f32_unordered(as_f32((uint32_t)v45), v46)) goto L_b18;
                                L_b29:
                                    v47 = *(uint32_u *)local_dc;
                                    if (v27->f0x30_32 == v47 || v28->f0x30_32 == v47) goto L_b18;
                                    v43 = *(ptr_u *)(*(uint64_u *)&local_148[96] + 8);
                                L_b32:
                                    local_158 = v_fmuladd32x4(0, v_shuffle32x4(v19, v20, 2, 6, 3, 7), v_fmuladd32x4(0, v_shuffle32x4(v19, v20, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5)));
                                    sub_1438ee530(v43, v27, v28, &local_158);
                                    v12 = *(uint64_u *)&local_dc[4];
                                    v24 = v24 + 1;
                                    v21 = *(uint64_u *)&local_148[80];
                                    v14 = *(uint64_u *)&local_148[88];
                                }
                            }
                        }
                    L_b18:
                        if (v26 >= v12) {
                            v22 = v25;
                            break;
                        }
                        if (v24 >= 8) {
                            v22 = v25;
                            break;
                        }
                        v26 = v26 + 1;
                    }
                }
                if (v22 >= v14) break;
                v23 = v23 + 1;
            } while (v24 < 8);
            if ((uint32_t)v21 > 2) break;
            v21 = (uint32_t)v21 + 1;
        } while (v24 == 0);
    }
    if (*(uint32_u *)&local_148[76] != (uint32_t)*(uint64_u *)&local_148[40]) {
        v48 = *(uint64_u *)&local_148[64] + *(uint64_u *)&local_148[48] + 40;
        v49 = 0;
        do {
            v50 = (void *)(v48 + v49);
            v51 = *(uint32_u *)v50;
            *(uint32_u *)v50 = v51 < 0 ? -1 : v51;
            v49 = v49 + 64;
        } while (v12 << 6 != v49);
    }
    return;
}

uint64_t sub_1438ed230(void *a1, void *a2, uint64_t a3, struct s_1438ed230_3 *a4)
{
    int64_t v1, v3, v5, v8, v9, v20, v27, v29, v31, v32, v33, v34, v47, v55, v58;
    void *v2, *v11, *v36, *v56, *v57, *v84, *v98, *v121, *v148, *v158, *v188, *v190, *v198, *v207, *v208,
        *v219, *v229, *v232, *v236, *v247;
    uint64_t v4, v6, v10, v30, v35, v46, v82, v83, v87, v97, v130, v137, v138, v157, v218, v230, v231,
        v233, v234, v235, v254;
    struct s_1438ed230_44 *v7;
    struct s_1438ed230_45 *v12, *v13;
    int32_t v14, v15, v16, v17, v22, v23, v24, v25, v39, v40, v41, v42, v49, v50, v51, v52, v63, v64,
        v65, v66, v69, v70, v71, v72, v77, v78, v90, v91, v92, v93, v100, v101, v102, v103, v107, v108,
        v116, v117, v118, v119, v123, v124, v125, v126, v132, v133, v143, v144, v145, v146, v150, v151,
        v152, v153, v160, v161, v169, v170, v171, v172, v175, v176, v177, v178, v183, v184, v193, v194,
        v195, v196, v202, v203, v204, v205, v211, v212, v213, v214, v222, v223, v224, v225, v240, v241,
        v242, v243, v249, v250, v251, v252;
    uint32_t v18, v19, v26, v43, v44, v45, v53, v54, v61, v62, v67, v73, v74, v75, v79, v80, v81, v88,
        v89, v94, v95, v96, v104, v109, v110, v111, v114, v115, v120, v127, v128, v129, v134, v135, v136,
        v141, v142, v147, v154, v155, v156, v162, v163, v164, v167, v168, v173, v179, v180, v181, v185,
        v189, v192, v197, v200, v206, v215, v216, v217, v226, v227, v228, v239, v244, v245, v246, v253;
    struct s_1438ed230_46 *v21;
    struct s_1438ed230_32 *v28, *v59, *v60, *v68, *v76, *v85, *v86, *v99, *v106, *v139, *v149, *v187,
        *v191, *v201, *v210, *v221, *v237, *v238, *v248;
    struct s_1438ed230_47 *v37, *v38;
    struct s_1438ed230_48 *v48;
    bool v105, v186;
    struct s_1438ed230_33 *v112;
    struct s_1438ed230_34 *v113;
    struct s_1438ed230_35 *v122;
    struct s_1438ed230_36 *v131;
    struct s_1438ed230_37 *v140;
    struct s_1438ed230_38 *v159;
    struct s_1438ed230_39 *v165;
    struct s_1438ed230_40 *v166;
    struct s_1438ed230_41 *v174;
    struct s_1438ed230_42 *v182;
    struct s_1438ed230_43 *v199, *v209, *v220;
    uint8_t local_70[8];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (v1 >= 257) {
        v2 = a2;
        do {
            v3 = (uint64_t)v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = ((uint64_t)v1 >> 3) - 1;
                v5 = v4 >> 1;
                do {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    *(uint64_u *)local_70 = v3;
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = v9 << 1;
                            v8 = v10 + 2;
                            v11 = a1 + (v9 << 4);
                            v12 = *(ptr_u *)(v11 + 8);
                            v13 = *(ptr_u *)(v11 + 16);
                            if (v13->f0x2c_32 != v12->f0x2c_32) goto continue_b169;
                            v14 = v13->f0x28_32;
                            v15 = v12->f0x28_32;
                            v16 = v14 > -2 ? v14 : -2 - v14;
                            v17 = v15 > -2 ? v15 : -2 - v15;
                            if (v16 != v17) {
                                v18 = *(uint32_u *)a4->f0x8_64;
                                if ((((uint32_t)v16 & 0xff) | ((((v16 << 8) + 256) * v18) & 0xffff)) >= (((uint32_t)v17 & 0xff) | ((((v17 << 8) + 256) * v18) & 0xffff))) goto continue_b169;
                            } else if (v13->f0x30_32 >= v12->f0x30_32) goto continue_b169;
                            v13 = v12;
                            v8 = v10 + 1;
                        continue_b169:
                            *(ptr_u *)(a1 + (v9 << 3)) = v13;
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + ((uint64_t)v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= *(int64_u *)local_70) {
                        v19 = v7->f0x2c_32;
                        for (;;) {
                            v20 = (v8 - 1) >> 1;
                            v21 = *(ptr_u *)(a1 + (v20 << 3));
                            if (v21->f0x2c_32 != v19) break;
                            v22 = v21->f0x28_32;
                            v23 = v7->f0x28_32;
                            v24 = v22 > -2 ? v22 : -2 - v22;
                            v25 = v23 > -2 ? v23 : -2 - v23;
                            if (v24 != v25) {
                                v26 = *(uint32_u *)a4->f0x8_64;
                                if ((((uint32_t)v24 & 0xff) | ((((v24 << 8) + 256) * v26) & 0xffff)) >= (((uint32_t)v25 & 0xff) | ((((v25 << 8) + 256) * v26) & 0xffff))) break;
                            } else if (v21->f0x30_32 >= v7->f0x30_32) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v21;
                            if (v20 < *(int64_u *)local_70) {
                                v8 = v20;
                                goto continue_b175;
                            }
                            v8 = v20;
                        }
                    }
                continue_b175:
                    v27 = *(uint64_u *)local_70;
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    v3 = v6;
                } while (v27 > 1);
                v1 = (uint64_t)a2 - (uint64_t)a1;
                if (v1 < 9) {
                    return v1;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v28 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v29 = (uint64_t)a2 - (uint64_t)a1;
                    *(uint64_u *)local_70 = v29;
                    v30 = v29 >> 3;
                    v31 = v30 - 1;
                    v32 = v31 >> 1;
                    if (v32 < 1) {
                        v33 = 0;
                        v1 = v30;
                    } else {
                        v34 = 0;
                        v1 = v30;
                        do {
                            v35 = v34 << 1;
                            v33 = v35 + 2;
                            v36 = a1 + (v34 << 4);
                            v37 = *(ptr_u *)(v36 + 8);
                            v38 = *(ptr_u *)(v36 + 16);
                            if (v38->f0x2c_32 != v37->f0x2c_32) goto continue_b194;
                            v39 = v38->f0x28_32;
                            v40 = v37->f0x28_32;
                            v41 = v39 > -2 ? v39 : -2 - v39;
                            v42 = v40 > -2 ? v40 : -2 - v40;
                            if (v41 != v42) {
                                v43 = *(uint32_u *)a4->f0x8_64;
                                if ((((uint32_t)v41 & 0xff) | ((((v41 << 8) + 256) * v43) & 0xffff)) >= (((uint32_t)v42 & 0xff) | ((((v42 << 8) + 256) * v43) & 0xffff))) {
                                    v1 = v43;
                                    goto continue_b194;
                                }
                                v1 = v43;
                            } else {
                                v44 = v38->f0x30_32;
                                if (v44 >= v37->f0x30_32) {
                                    v1 = v44;
                                    goto continue_b194;
                                }
                                v1 = v44;
                            }
                            v38 = v37;
                            v33 = v35 + 1;
                        continue_b194:
                            *(ptr_u *)(a1 + (v34 << 3)) = v38;
                            v34 = v33;
                        } while (v34 < v32);
                    }
                    if ((*(uint8_t *)local_70 & 8) == 0 && v33 == v32) {
                        v1 = *(uint64_u *)(a1 + (v30 << 3) - 8);
                        *(uint64_u *)(a1 + (v32 << 3)) = v1;
                        v33 = v31;
                    }
                    if (v33 < 1) goto continue_b209;
                    v45 = v28->f0x2c_32;
                    for (;;) {
                        v46 = v33 - 1;
                        v47 = v46 >> 1;
                        v48 = *(ptr_u *)(a1 + (v47 << 3));
                        if (v48->f0x2c_32 != v45) break;
                        v49 = v48->f0x28_32;
                        v50 = v28->f0x28_32;
                        v51 = v49 > -2 ? v49 : -2 - v49;
                        v52 = v50 > -2 ? v50 : -2 - v50;
                        if (v51 != v52) {
                            v53 = *(uint32_u *)a4->f0x8_64;
                            if ((((uint32_t)v51 & 0xff) | ((((v51 << 8) + 256) * v53) & 0xffff)) >= (((uint32_t)v52 & 0xff) | ((((v52 << 8) + 256) * v53) & 0xffff))) {
                                v1 = v53;
                                break;
                            }
                            v1 = v53;
                        } else {
                            v54 = v48->f0x30_32;
                            if (v54 >= v28->f0x30_32) {
                                v1 = v54;
                                break;
                            }
                            v1 = v54;
                        }
                        *(ptr_u *)(a1 + (v33 << 3)) = v48;
                        if (v46 <= 1) {
                            v33 = 0;
                            break;
                        }
                        v33 = v47;
                    }
                continue_b209:
                    v55 = *(uint64_u *)local_70;
                    *(ptr_u *)(a1 + (v33 << 3)) = v28;
                    if (v55 <= 8) {
                        return v1;
                    }
                }
            }
            v56 = a2 - 8;
            v57 = a1 + (v3 << 3);
            v58 = (int64_t)((uint64_t)v56 - (uint64_t)a1) >> 3;
            if (v58 < 41) {
                v59 = *(ptr_u *)v57;
                v60 = *(ptr_u *)a1;
                v61 = v59->f0x2c_32;
                if (v61 != v60->f0x2c_32) {
                    v62 = v61;
                } else {
                    v63 = v59->f0x28_32;
                    v64 = v60->f0x28_32;
                    v65 = v63 > -2 ? v63 : -2 - v63;
                    v66 = v64 > -2 ? v64 : -2 - v64;
                    if (v65 != v66) {
                        v67 = *(uint32_u *)a4->f0x8_64;
                        if ((((uint32_t)v65 & 0xff) | ((((v65 << 8) + 256) * v67) & 0xffff)) >= (((uint32_t)v66 & 0xff) | ((((v66 << 8) + 256) * v67) & 0xffff))) {
                            v62 = v61;
                            goto L_b19;
                        }
                    } else if (v59->f0x30_32 >= v60->f0x30_32) {
                        v62 = v61;
                        goto L_b19;
                    }
                    *(ptr_u *)v57 = v60;
                    *(ptr_u *)a1 = v59;
                    v59 = *(ptr_u *)v57;
                    v62 = v59->f0x2c_32;
                }
            L_b19:
                v68 = *(ptr_u *)v56;
                if (v68->f0x2c_32 == v62) {
                    v69 = v68->f0x28_32;
                    v70 = v59->f0x28_32;
                    v71 = v69 > -2 ? v69 : -2 - v69;
                    v72 = v70 > -2 ? v70 : -2 - v70;
                    if (v71 != v72) {
                        v73 = *(uint32_u *)a4->f0x8_64;
                        v74 = ((uint32_t)v71 & 0xff) | ((((v71 << 8) + 256) * v73) & 0xffff);
                        v75 = ((uint32_t)v72 & 0xff) | ((((v72 << 8) + 256) * v73) & 0xffff);
                    } else {
                        v74 = v68->f0x30_32;
                        v75 = v59->f0x30_32;
                    }
                    if (v74 < v75) {
                        *(ptr_u *)v56 = v59;
                        *(ptr_u *)v57 = v68;
                        v76 = *(ptr_u *)a1;
                        if (v62 == v76->f0x2c_32) {
                            v77 = v76->f0x28_32;
                            v78 = v77 > -2 ? v77 : -2 - v77;
                            if (v71 != v78) {
                                v79 = *(uint32_u *)a4->f0x8_64;
                                v80 = ((uint32_t)v71 & 0xff) | ((((v71 << 8) + 256) * v79) & 0xffff);
                                v81 = ((uint32_t)v78 & 0xff) | ((((v78 << 8) + 256) * v79) & 0xffff);
                            } else {
                                v80 = v68->f0x30_32;
                                v81 = v76->f0x30_32;
                            }
                            if (v80 < v81) {
                                *(ptr_u *)v57 = v76;
                                *(ptr_u *)a1 = v68;
                            }
                        }
                    }
                }
            } else {
                v82 = v58 + 1;
                v83 = v82 & 0xfffffffffffffff8;
                v84 = a1 + v83;
                v85 = *(ptr_u *)v84;
                v86 = *(ptr_u *)a1;
                v87 = v82 >> 3;
                v88 = v85->f0x2c_32;
                if (v88 != v86->f0x2c_32) {
                    v89 = v88;
                } else {
                    v90 = v85->f0x28_32;
                    v91 = v86->f0x28_32;
                    v92 = v90 > -2 ? v90 : -2 - v90;
                    v93 = v91 > -2 ? v91 : -2 - v91;
                    if (v92 != v93) {
                        v94 = *(uint32_u *)a4->f0x8_64;
                        v95 = ((uint32_t)v92 & 0xff) | ((((v92 << 8) + 256) * v94) & 0xffff);
                        v96 = ((uint32_t)v93 & 0xff) | ((((v93 << 8) + 256) * v94) & 0xffff);
                    } else {
                        v95 = v85->f0x30_32;
                        v96 = v86->f0x30_32;
                    }
                    if (v95 < v96) {
                        *(ptr_u *)v84 = v86;
                        *(ptr_u *)a1 = v85;
                        v85 = *(ptr_u *)v84;
                        v89 = v85->f0x2c_32;
                    } else {
                        v89 = v88;
                    }
                }
                v97 = v87 << 4;
                v98 = a1 + v97;
                v99 = *(ptr_u *)v98;
                if (v99->f0x2c_32 == v89) {
                    v100 = v99->f0x28_32;
                    v101 = v85->f0x28_32;
                    v102 = v100 > -2 ? v100 : -2 - v100;
                    v103 = v101 > -2 ? v101 : -2 - v101;
                    if (v102 != v103) {
                        *(uint32_u *)local_70 = v89;
                        v104 = *(uint32_u *)a4->f0x8_64;
                        v105 = (((uint32_t)v102 & 0xff) | ((((v102 << 8) + 256) * v104) & 0xffff)) < (((uint32_t)v103 & 0xff) | ((((v103 << 8) + 256) * v104) & 0xffff));
                        v89 = *(uint32_u *)local_70;
                    } else {
                        v105 = v99->f0x30_32 < v85->f0x30_32;
                    }
                    if (v105) {
                        *(ptr_u *)v98 = v85;
                        *(ptr_u *)v84 = v99;
                        v106 = *(ptr_u *)a1;
                        if (v89 == v106->f0x2c_32) {
                            v107 = v106->f0x28_32;
                            v108 = v107 > -2 ? v107 : -2 - v107;
                            if (v102 != v108) {
                                v109 = *(uint32_u *)a4->f0x8_64;
                                v110 = ((uint32_t)v102 & 0xff) | ((((v102 << 8) + 256) * v109) & 0xffff);
                                v111 = ((uint32_t)v108 & 0xff) | ((((v108 << 8) + 256) * v109) & 0xffff);
                            } else {
                                v110 = v99->f0x30_32;
                                v111 = v106->f0x30_32;
                            }
                            if (v110 < v111) {
                                *(ptr_u *)v84 = v106;
                                *(ptr_u *)a1 = v99;
                            }
                        }
                    }
                }
                v112 = *(ptr_u *)v57;
                *(uint64_u *)local_70 = -v87;
                v113 = *(ptr_u *)(v57 - v83);
                v114 = v112->f0x2c_32;
                if (v114 != v113->f0x2c_32) {
                    v115 = v114;
                } else {
                    v116 = v112->f0x28_32;
                    v117 = v113->f0x28_32;
                    v118 = v116 > -2 ? v116 : -2 - v116;
                    v119 = v117 > -2 ? v117 : -2 - v117;
                    if (v118 != v119) {
                        v120 = *(uint32_u *)a4->f0x8_64;
                        if ((((uint32_t)v118 & 0xff) | ((((v118 << 8) + 256) * v120) & 0xffff)) >= (((uint32_t)v119 & 0xff) | ((((v119 << 8) + 256) * v120) & 0xffff))) {
                            v115 = v114;
                            goto L_b40;
                        }
                    } else if (v112->f0x30_32 >= v113->f0x30_32) {
                        v115 = v114;
                        goto L_b40;
                    }
                    *(ptr_u *)v57 = v113;
                    *(ptr_u *)(v57 + (*(uint64_u *)local_70 << 3)) = v112;
                    v112 = *(ptr_u *)v57;
                    v115 = v112->f0x2c_32;
                }
            L_b40:
                v121 = v57 + v83;
                v122 = *(ptr_u *)v121;
                if (v122->f0x2c_32 == v115) {
                    v123 = v122->f0x28_32;
                    v124 = v112->f0x28_32;
                    v125 = v123 > -2 ? v123 : -2 - v123;
                    v126 = v124 > -2 ? v124 : -2 - v124;
                    if (v125 != v126) {
                        v127 = *(uint32_u *)a4->f0x8_64;
                        v128 = ((uint32_t)v125 & 0xff) | ((((v125 << 8) + 256) * v127) & 0xffff);
                        v129 = ((uint32_t)v126 & 0xff) | ((((v126 << 8) + 256) * v127) & 0xffff);
                    } else {
                        v128 = v122->f0x30_32;
                        v129 = v112->f0x30_32;
                    }
                    if (v128 < v129) {
                        v130 = *(uint64_u *)local_70;
                        *(ptr_u *)v121 = v112;
                        *(ptr_u *)v57 = v122;
                        v131 = *(ptr_u *)(v57 + (v130 << 3));
                        if (v115 == v131->f0x2c_32) {
                            v132 = v131->f0x28_32;
                            v133 = v132 > -2 ? v132 : -2 - v132;
                            if (v125 != v133) {
                                v134 = *(uint32_u *)a4->f0x8_64;
                                v135 = ((uint32_t)v125 & 0xff) | ((((v125 << 8) + 256) * v134) & 0xffff);
                                v136 = ((uint32_t)v133 & 0xff) | ((((v133 << 8) + 256) * v134) & 0xffff);
                            } else {
                                v135 = v122->f0x30_32;
                                v136 = v131->f0x30_32;
                            }
                            if (v135 < v136) {
                                v137 = *(uint64_u *)local_70;
                                *(ptr_u *)v57 = v131;
                                *(ptr_u *)(v57 + (v137 << 3)) = v122;
                            }
                        }
                    }
                }
                v138 = -(v87 << 1);
                v139 = *(ptr_u *)(v56 + (*(uint64_u *)local_70 << 3));
                v140 = *(ptr_u *)(v56 - v97);
                v141 = v139->f0x2c_32;
                if (v141 != v140->f0x2c_32) {
                    v142 = v141;
                } else {
                    v143 = v139->f0x28_32;
                    v144 = v140->f0x28_32;
                    v145 = v143 > -2 ? v143 : -2 - v143;
                    v146 = v144 > -2 ? v144 : -2 - v144;
                    if (v145 != v146) {
                        v147 = *(uint32_u *)a4->f0x8_64;
                        if ((((uint32_t)v145 & 0xff) | ((((v145 << 8) + 256) * v147) & 0xffff)) >= (((uint32_t)v146 & 0xff) | ((((v146 << 8) + 256) * v147) & 0xffff))) {
                            v142 = v141;
                            goto L_b59;
                        }
                    } else if (v139->f0x30_32 >= v140->f0x30_32) {
                        v142 = v141;
                        goto L_b59;
                    }
                    v148 = v56 + (*(uint64_u *)local_70 << 3);
                    *(ptr_u *)v148 = v140;
                    *(ptr_u *)(v56 + (v138 << 3)) = v139;
                    v139 = *(ptr_u *)v148;
                    v142 = v139->f0x2c_32;
                }
            L_b59:
                v149 = *(ptr_u *)v56;
                if (v149->f0x2c_32 == v142) {
                    v150 = v149->f0x28_32;
                    v151 = v139->f0x28_32;
                    v152 = v150 > -2 ? v150 : -2 - v150;
                    v153 = v151 > -2 ? v151 : -2 - v151;
                    if (v152 != v153) {
                        v154 = *(uint32_u *)a4->f0x8_64;
                        v155 = ((uint32_t)v152 & 0xff) | ((((v152 << 8) + 256) * v154) & 0xffff);
                        v156 = ((uint32_t)v153 & 0xff) | ((((v153 << 8) + 256) * v154) & 0xffff);
                    } else {
                        v155 = v149->f0x30_32;
                        v156 = v139->f0x30_32;
                    }
                    if (v155 < v156) {
                        v157 = *(uint64_u *)local_70;
                        *(ptr_u *)v56 = v139;
                        *(ptr_u *)(v56 + (v157 << 3)) = v149;
                        v158 = v56 + (v138 << 3);
                        v159 = *(ptr_u *)v158;
                        if (v142 == v159->f0x2c_32) {
                            v160 = v159->f0x28_32;
                            v161 = v160 > -2 ? v160 : -2 - v160;
                            if (v152 != v161) {
                                v162 = *(uint32_u *)a4->f0x8_64;
                                v163 = ((uint32_t)v152 & 0xff) | ((((v152 << 8) + 256) * v162) & 0xffff);
                                v164 = ((uint32_t)v161 & 0xff) | ((((v161 << 8) + 256) * v162) & 0xffff);
                            } else {
                                v163 = v149->f0x30_32;
                                v164 = v159->f0x30_32;
                            }
                            if (v163 < v164) {
                                *(ptr_u *)(v56 + (*(uint64_u *)local_70 << 3)) = v159;
                                *(ptr_u *)v158 = v149;
                            }
                        }
                    }
                }
                v165 = *(ptr_u *)v57;
                v166 = *(ptr_u *)v84;
                v167 = v165->f0x2c_32;
                if (v167 != v166->f0x2c_32) {
                    v168 = v167;
                } else {
                    v169 = v165->f0x28_32;
                    v170 = v166->f0x28_32;
                    v171 = v169 > -2 ? v169 : -2 - v169;
                    v172 = v170 > -2 ? v170 : -2 - v170;
                    if (v171 != v172) {
                        v173 = *(uint32_u *)a4->f0x8_64;
                        if ((((uint32_t)v171 & 0xff) | ((((v171 << 8) + 256) * v173) & 0xffff)) >= (((uint32_t)v172 & 0xff) | ((((v172 << 8) + 256) * v173) & 0xffff))) {
                            v168 = v167;
                            goto L_b76;
                        }
                    } else if (v165->f0x30_32 >= v166->f0x30_32) {
                        v168 = v167;
                        goto L_b76;
                    }
                    *(ptr_u *)v57 = v166;
                    *(ptr_u *)v84 = v165;
                    v165 = *(ptr_u *)v57;
                    v168 = v165->f0x2c_32;
                }
            L_b76:
                v174 = *(ptr_u *)(v56 + (*(uint64_u *)local_70 << 3));
                if (v174->f0x2c_32 == v168) {
                    v175 = v174->f0x28_32;
                    v176 = v165->f0x28_32;
                    v177 = v175 > -2 ? v175 : -2 - v175;
                    v178 = v176 > -2 ? v176 : -2 - v176;
                    if (v177 != v178) {
                        v179 = *(uint32_u *)a4->f0x8_64;
                        v180 = ((uint32_t)v177 & 0xff) | ((((v177 << 8) + 256) * v179) & 0xffff);
                        v181 = ((uint32_t)v178 & 0xff) | ((((v178 << 8) + 256) * v179) & 0xffff);
                    } else {
                        v180 = v174->f0x30_32;
                        v181 = v165->f0x30_32;
                    }
                    if (v180 < v181) {
                        *(ptr_u *)(v56 + (*(uint64_u *)local_70 << 3)) = v165;
                        *(ptr_u *)v57 = v174;
                        v182 = *(ptr_u *)v84;
                        if (v168 == v182->f0x2c_32) {
                            v183 = v182->f0x28_32;
                            v184 = v183 > -2 ? v183 : -2 - v183;
                            if (v177 != v184) {
                                v185 = *(uint32_u *)a4->f0x8_64;
                                v186 = (((uint32_t)v177 & 0xff) | ((((v177 << 8) + 256) * v185) & 0xffff)) < (((uint32_t)v184 & 0xff) | ((((v184 << 8) + 256) * v185) & 0xffff));
                            } else {
                                v186 = v174->f0x30_32 < v182->f0x30_32;
                            }
                            if (v186) {
                                *(ptr_u *)v57 = v182;
                                *(ptr_u *)v84 = v174;
                            }
                        }
                    }
                }
            }
            v187 = *(ptr_u *)v57;
            v188 = v57;
            v189 = v187->f0x2c_32;
            for (;;) {
                v190 = v188 - 8;
                v191 = *(ptr_u *)v190;
                v192 = v191->f0x2c_32;
                if (v192 != v189) goto continue_1438edc5f;
                v193 = v191->f0x28_32;
                v194 = v187->f0x28_32;
                v195 = v193 > -2 ? v193 : -2 - v193;
                v196 = v194 > -2 ? v194 : -2 - v194;
                if (v195 != v196) {
                    v197 = *(uint32_u *)a4->f0x8_64;
                    if ((((uint32_t)v196 & 0xff) | ((((v196 << 8) + 256) * v197) & 0xffff)) != (((uint32_t)v195 & 0xff) | ((((v195 << 8) + 256) * v197) & 0xffff))) break;
                } else if (v187->f0x30_32 != v191->f0x30_32) break;
            continue_1438edc5f:
                if ((uint64_t)v190 <= (uint64_t)a1) {
                    v188 = v190;
                    break;
                }
                v187 = v191;
                v188 = v190;
                v189 = v192;
            }
            v198 = v57 + 8;
            if ((uint64_t)v198 < (uint64_t)a2) {
                v199 = *(ptr_u *)v188;
                v200 = v199->f0x2c_32;
                do {
                    v201 = *(ptr_u *)v198;
                    if (v201->f0x2c_32 != v200) goto continue_1438edcf9;
                    v202 = v201->f0x28_32;
                    v203 = v199->f0x28_32;
                    v204 = v202 > -2 ? v202 : -2 - v202;
                    v205 = v203 > -2 ? v203 : -2 - v203;
                    if (v204 != v205) {
                        v206 = *(uint32_u *)a4->f0x8_64;
                        if ((((uint32_t)v205 & 0xff) | ((((v205 << 8) + 256) * v206) & 0xffff)) != (((uint32_t)v204 & 0xff) | ((((v204 << 8) + 256) * v206) & 0xffff))) break;
                    } else if (v199->f0x30_32 != v201->f0x30_32) break;
                continue_1438edcf9:
                    v198 = v198 + 8;
                } while ((uint64_t)v198 < (uint64_t)a2);
            }
            v207 = v198;
            v208 = v188;
            for (;;) {
                if ((uint64_t)v198 < (uint64_t)a2) {
                    v209 = *(ptr_u *)v188;
                    v210 = *(ptr_u *)v198;
                    if (v209->f0x2c_32 == v210->f0x2c_32) {
                        v211 = v209->f0x28_32;
                        v212 = v210->f0x28_32;
                        v213 = v211 > -2 ? v211 : -2 - v211;
                        v214 = v212 > -2 ? v212 : -2 - v212;
                        if (v213 != v214) {
                            v215 = *(uint32_u *)a4->f0x8_64;
                            v216 = ((uint32_t)v213 & 0xff) | ((((v213 << 8) + 256) * v215) & 0xffff);
                            v217 = ((uint32_t)v214 & 0xff) | ((((v214 << 8) + 256) * v215) & 0xffff);
                        } else {
                            v216 = v209->f0x30_32;
                            v217 = v210->f0x30_32;
                        }
                        if (v216 < v217) goto L_b112;
                        if (v216 > v217) goto L_1438eddbb;
                    }
                    if (v198 != v207) {
                        v218 = *(uint64_u *)v207;
                        *(ptr_u *)v207 = v210;
                        *(uint64_u *)v198 = v218;
                    }
                    v207 = v207 + 8;
                L_b112:
                    v198 = v198 + 8;
                    continue;
                }
            L_1438eddbb:
                if ((uint64_t)v208 <= (uint64_t)a1) {
                    v219 = v208;
                } else {
                    do {
                        v220 = *(ptr_u *)v188;
                        v219 = v208 - 8;
                        v221 = *(ptr_u *)v219;
                        if (v221->f0x2c_32 == v220->f0x2c_32) {
                            v222 = v221->f0x28_32;
                            v223 = v220->f0x28_32;
                            v224 = v222 > -2 ? v222 : -2 - v222;
                            v225 = v223 > -2 ? v223 : -2 - v223;
                            if (v224 != v225) {
                                v226 = *(uint32_u *)a4->f0x8_64;
                                v227 = ((uint32_t)v224 & 0xff) | ((((v224 << 8) + 256) * v226) & 0xffff);
                                v228 = ((uint32_t)v225 & 0xff) | ((((v225 << 8) + 256) * v226) & 0xffff);
                            } else {
                                v227 = v221->f0x30_32;
                                v228 = v220->f0x30_32;
                            }
                            if (v227 < v228) goto continue_b123;
                            if (v227 > v228) {
                                v219 = v208;
                                goto L_b126;
                            }
                        }
                        v229 = v188 - 8;
                        if (v208 == v188) {
                            v188 = v229;
                        } else {
                            v230 = *(uint64_u *)v229;
                            *(ptr_u *)v229 = v221;
                            *(uint64_u *)v219 = v230;
                            v188 = v229;
                        }
                    continue_b123:
                        v208 = v219;
                    } while ((uint64_t)v208 > (uint64_t)a1);
                }
            L_b126:
                if (v198 == a2 && v219 == a1) break;
                if (v219 == a1) {
                    v231 = *(uint64_u *)v188;
                    if (v207 != v198) {
                        *(uint64_u *)v188 = *(uint64_u *)v207;
                        *(uint64_u *)v207 = v231;
                        v231 = *(uint64_u *)v188;
                    }
                    *(uint64_u *)v188 = *(uint64_u *)v198;
                    *(uint64_u *)v198 = v231;
                    v198 = v198 + 8;
                    v188 = v188 + 8;
                    v207 = v207 + 8;
                    v208 = v219;
                } else {
                    v208 = v219 - 8;
                    if (v198 == a2) {
                        v232 = v188 - 8;
                        v233 = *(uint64_u *)v232;
                        if (v219 != v188) {
                            v234 = *(uint64_u *)v208;
                            *(uint64_u *)v208 = v233;
                            *(uint64_u *)v232 = v234;
                            v233 = v234;
                        }
                        v207 = v207 - 8;
                        *(uint64_u *)v232 = *(uint64_u *)v207;
                        *(uint64_u *)v207 = v233;
                        v188 = v232;
                    } else {
                        v235 = *(uint64_u *)v198;
                        *(uint64_u *)v198 = *(uint64_u *)v208;
                        *(uint64_u *)v208 = v235;
                        v198 = v198 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v188 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v207)) {
                sub_1438ed230(v207, a2, a3, a4);
                v2 = v188;
                a2 = v188;
                v207 = a1;
            } else {
                sub_1438ed230(a1, v188, a3, a4);
                v2 = a2;
                a1 = v207;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while (v1 > 256);
        a1 = v207;
        v1 = (uint64_t)v2;
    }
    if (a1 == a2) {
        return v1;
    }
    v1 = (uint64_t)a1 + 8;
    if ((uint64_t)v1 == (uint64_t)a2) {
        return v1;
    }
    v236 = a1;
    do {
        v237 = *(ptr_u *)a1;
        v238 = *(ptr_u *)(v236 + 8);
        v239 = v238->f0x2c_32;
        if (v239 == v237->f0x2c_32) {
            v240 = v238->f0x28_32;
            v241 = v237->f0x28_32;
            v242 = v240 > -2 ? v240 : -2 - v240;
            v243 = v241 > -2 ? v241 : -2 - v241;
            if (v242 != v243) {
                v244 = *(uint32_u *)a4->f0x8_64;
                v245 = ((uint32_t)v242 & 0xff) | ((((v242 << 8) + 256) * v244) & 0xffff);
                v246 = ((uint32_t)v243 & 0xff) | ((((v243 << 8) + 256) * v244) & 0xffff);
            } else {
                v245 = v238->f0x30_32;
                v246 = v237->f0x30_32;
            }
            if (v245 < v246) {
                sub_140301860(a1, v1, v236 + 16);
                v247 = a1;
                goto continue_b158;
            }
        }
        v248 = *(ptr_u *)(v1 - 8);
        if (v239 != v248->f0x2c_32) {
            v247 = (void *)(uint64_t)v1;
            goto continue_b158;
        }
        v249 = v238->f0x28_32;
        v250 = v249 > -2 ? v249 : -2 - v249;
        v247 = (void *)(uint64_t)v1;
        for (;;) {
            v251 = v248->f0x28_32;
            v252 = v251 > -2 ? v251 : -2 - v251;
            if (v250 != v252) {
                v253 = *(uint32_u *)a4->f0x8_64;
                if ((((v253 * ((v250 << 8) + 256)) & 0xff00) | (uint8_t)v250) >= ((uint8_t)v252 | (uint32_t)(uint16_t)(((v252 << 8) + 256) * v253))) break;
            } else if (v238->f0x30_32 >= v248->f0x30_32) break;
            *(ptr_u *)v247 = v248;
            v248 = *(ptr_u *)(v247 - 16);
            v247 = v247 - 8;
            if (v239 != v248->f0x2c_32) break;
        }
    continue_b158:
        v254 = v1 + 8;
        *(ptr_u *)v247 = v238;
        v236 = (void *)(uint64_t)v1;
        v1 = v254;
    } while ((uint64_t)v1 != (uint64_t)a2);
    return v254;
}

int8_t sub_1438ee530(void *a1, struct s_1438ee530_1 *a2, struct s_1438ee530_1 *a3, void *a4)
{
    uint64_t v1, v20;
    struct s_1438ee530_32 *v2;
    float v3, v12, v13, v14, v15, v16;
    uint128_t v4, v5, v6, v7, v8, v18, v19, v21, v22;
    bool v9;
    struct s_1438ee530_1 *v10, *v11;
    struct s_140ed2310_0 *v17;
    uint8_t v23, v26;
    uint32_t v24, v25;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (uint64_t)a1 + (uint64_t)a2->f0x2c_32 * 192 + 144;
    v2 = *(ptr_u *)v1;
    v3 = f32_fma(f32_fma((float)(int32_t)v2->f0x48_32, v2->f0xc_f32, v2->f0x78_f32) + v2->f0x88_f32, 0.5f, v2->f0x68_f32);
    sub_140ed2310(v2, &local_88, a2->f0x28_32);
    v4 = *(uint128_t *)a4;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v_fadd32x4(*(uint128_t *)a2, local_88)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    sub_140ed2310(v2, &local_98, a3->f0x28_32);
    v7 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(*(uint128_t *)a3, local_98), v4), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v10 = v9 ? a2 : a3;
    v11 = v9 ? a3 : a2;
    v12 = v11->f0x20_f32;
    v13 = v10->f0x20_f32;
    v14 = v12 * v12 * f32_max_x86(v3 - v11->f0x8_f32, 1e-6f) / f32_max_x86(v3 - v10->f0x8_f32, 1e-6f);
    v15 = f32_fma(v13, v13, v14);
    v16 = f32_sqrt(v15);
    v10->f0x20_f32 = v16;
    v17 = *(ptr_u *)v1;
    sub_140ed2310(v17, &local_a8, v10->f0x28_32);
    v18 = local_a8;
    v19 = v_fadd32x4(v18, *(uint128_u *)v10);
    ((void (*)(FD_ANYARGS))sub_140ed2310)(v17, &local_b8, v11->f0x28_32,   &v20);
    v21 = (uint128_t)as_u32(v14 / f32_max_x86(v15, 1e-6f));
    v22 = v_fmuladd32x4(v_fadd32x4(v_fsub32x4(local_b8, v19), *(uint128_u *)v11), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v19);
    *(uint128_t *)v10 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v22, (uint128_t)as_u32(v16 - v13 + as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2))), 0, 1, 4, 3), v22, 0, 1, 2, 4), v18);
    v23 = v10->f0x34_8 & 0xed;
    v10->f0x34_8 = ((v20 & 0xffffffffffffff00) | v23) + 16;
    v24 = v11->f0x30_32;
    v25 = v10->f0x30_32;
    v26 = v23 | 0x50;
    v10->f0x30_32 = v25 > v24 ? v25 : v24;
    v10->f0x34_8 = v26;
    v11->f0x34_8 = v11->f0x34_8 & 0xfe;
    v11->f0x20_32 = 0;
    return v26;
}

void sub_1438ee750(struct s_1438ee750_0 *a1, uint128_t a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0x4_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            sub_1438e9f30(a1->f0x8_64 + v2, a2);
            v2 = v2 + 192;
        } while ((uint64_t)(((int64_t)v1 << 6) + ((int64_t)v1 << 7)) != v2);
    }
    if (a1->f0x14_32 == 0) {
        sub_145a4f190(a1, 0); return;
    }
    return;
}

float sub_1438ee7c0(uint128_t a1)
{
    float v1, v3, v4;
    uint128_t v2;
    uint32_t v5;

    v1 = as_f32((uint32_t)a1) + as_f32((uint32_t)a1);
    v2 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.5f), 0, 32), insert128(a1, as_u32(v1), 0, 32), insert128(0x40000000, as_u32(2.0f - v1), 0, 32));
    v3 = 1.0f - as_f32((uint32_t)v2);
    v4 = f32_fma(v3, f32_sqrt(as_f32((uint32_t)v2) * (2.0f - as_f32((uint32_t)v2))), -as_f32((uint32_t)as_u128(acosf(v3)))) * -0.31830987f;
    if (0.5f > as_f32((uint32_t)a1)) {
        v5 = as_u32(v4);
    } else {
        v5 = as_u32(1.0f - v4);
    }
    return as_f32(v5);
}

void sub_1438ee880(struct s_1438ee880_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm3h;
    uint32_t v1, v3, v6, v7, v8, v9, v23, v25, v30, v31;
    void *v2;
    uint64_t v4, v10, v11, v17, v22, v24, v26, v28, v32, v33, v34;
    int32_t v5;
    v256_t v12, v13, v14, v18, v19, v20, v21;
    uint128_t v15, v16;
    struct s_1438ee880_33 *v27;
    int64_t v29;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_38 = xmm8;
    local_48 = xmm7;
    local_58 = xmm6;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    v4 = 0;
    do {
        v5 = v3 + *(uint32_u *)(v2 + v4 + 180);
        v4 = v4 + 192;
        v3 = v5;
    } while (((uint64_t)v1 << 6) + ((uint64_t)v1 << 7) != v4);
    if (v5 <= 8) {
        return;
    }
    v6 = a1->f0x14_32;
    v7 = a1->f0x50_32;
    v8 = *(uint32_u *)&g_14abbef40;
    v9 = v6 - v7;
    v10 = (uint64_t)v9 << 3;
    __chkstk();
    v11 = (uint64_t)&local_58 - ((v10 + 15) & 0xfffffffffffffff0);
    if (v6 != v7) {
        v12 = concat256_128(ymm3h, a4);
        v13 = zext256_64((uint64_t)v9 - 1);
        v14 = zext256_64(((uint64_t)v7 << 6) + a1->f0x18_64);
        v15 = u128(0x1, 0x0);
        v16 = u128(0x3, 0x2);
        v17 = 0;
        do {
            v18 = concat256_128(v16, v15);
            v19 = v_add64x4(v18, v256(0x4, 0x4, 0x4, 0x4));
            v20 = v_add64x4(v_shl64x4(v18, 6), v_shuffle64x4(v14, v14, 0, 0, 0, 0));
            v21 = xor256(v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v13, v13, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v12, v12));
            __unknown("unlifted vpmaskmovq mem=rw",   v17,   v11,   trunc128_256(v21),   trunc128_256(v20),   extract128_256(v21, 128),   extract128_256(v20, 128));
            v17 = v17 + 4;
            v15 = trunc128_256(v19);
            v16 = extract128_256(v19, 128);
        } while ((((uint64_t)v9 + 3) & 0xfffffffffffffffc) != v17);
        sub_1438eece0(v11, v11 + v10, v9, v8);
        v22 = 0;
        do {
            v23 = v22 + 1;
            v24 = v9 > v23 ? (uint64_t)v9 : (uint64_t)v23;
            v25 = *(uint32_u *)(*(uint64_u *)(v11 + ((uint64_t)(uint32_t)v22 << 3)) + 44);
            v26 = v23;
            for (;;) {
                if (v24 == v26) {
                    v26 = v24;
                    break;
                }
                v27 = *(ptr_u *)(v11 + (v26 << 3));
                if ((v27->f0x34_8 & 4) == 0) break;
                if (v27->f0x2c_32 != v25) break;
                v26 = v26 + 1;
            }
            v28 = a1->f0x8_64 + (uint64_t)v25 * 192 + 180;
            v29 = *(uint32_u *)v28;
            v30 = f32_to_i64_trunc((float)v29 * 8.0f * (1.0f / (float)v5));
            v31 = (uint32_t)v22 + v30;
            if (v31 < (uint32_t)v26) {
                v32 = v31;
                do {
                    v33 = v32 + 1;
                    v34 = *(uint64_u *)(v11 + (v32 << 3)) + 52;
                    *(uint8_t *)v34 = *(uint8_t *)v34 & 0xf9;
                    v32 = v33;
                } while ((uint32_t)v26 != v32);
                v29 = *(uint32_u *)v28;
            }
            *(uint32_u *)v28 = (uint32_t)v29 < v30 ? (uint32_t)v29 : v30;
            if (v9 <= (uint32_t)v26) goto continue_b25;
            v26 = (uint32_t)v26;
            while (*(uint32_u *)(*(uint64_u *)(v11 + (v26 << 3)) + 44) == v25) {
                v26 = v26 + 1;
                if (v9 == v26) {
                    return;
                }
            }
        continue_b25:
            v22 = (uint32_t)v26;
        } while ((uint32_t)v26 < v9);
    } else {
        sub_1438eece0(v11, v11 + v10, v9, v8);
    }
    return;
}

void sub_1438eeaa0(void *a1)
{
    struct s_1438eeaa0_32 *v1;
    uint32_t v2, v6, v25, v26;
    void *v3, *v7, *v8, *v11, *v12;
    uint64_t v4, v5;
    uint8_t v9, v10, v17;
    struct s_1438eeaa0_33 *v13;
    float v14, v15;
    uint128_t v16, v18, v19, v20, v21, v22, v23, v24;
    uint32_t local_114;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = (uint64_t)v2 << 6;
    local_110 = v4;
    v5 = 0;
    v6 = 0;
    do {
        v7 = v3 + v5;
        v8 = v7 + 52;
        v9 = *(uint8_t *)v8;
        v10 = ((v9 & 4) >> 2) & v9;
        if ((((v9 & 8) == 0) & (v10 ^ 1)) != 0) goto continue_b9;
        v11 = (void *)v1->f0x48_64;
        v12 = (void *)(v1->f0x8_64 + (uint64_t)*(uint32_u *)(v7 + 44) * 192);
        v13 = *(ptr_u *)(v12 + 144);
        local_114 = v13->f0x5c_32;
        sub_1438e9d10(v12, local_d8, v11);
        v14 = *(float_u *)(v7 + 32);
        v15 = *(float_u *)(v7 + 36);
        v16 = *(uint128_t *)v7;
        sub_140ed2310(v13, &local_e8, *(uint32_u *)(v7 + 40));
        if ((*(uint8_t *)v8 & 0x40) != 0) {
            v17 = 1;
        } else {
            v17 = (*(uint8_t *)(v12 + 185) & 8) >> 3;
        }
        v18 = v_fadd32x4(v16, local_e8);
        v19 = *(uint32_u *)(v7 + 24);
        v20 = (uint32_t)v18;
        v21 = *(uint32_u *)(v7 + 20);
        v22 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), *(uint128_u *)&local_d8[32], v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), *(uint128_u *)&local_d8[16], v_fmuladd32x4(*(uint128_t *)local_d8, v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)&local_d8[48])));
        v23 = *(uint32_u *)(v7 + 16);
        v24 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(v11 + 96), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(v11 + 80), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(v11 + 64))));
        if (v10 != 0) {
            v25 = as_u32(v15 / (v14 * v14 * 3.1415927f)) & 0x7fffffff;
        } else {
            v25 = 0;
        }
        v26 = local_114;
        local_f8 = v24;
        local_108 = v22;
        sub_143387c80(v1, v6, v26, &local_108, &local_f8, v25, v17);
        v4 = local_110;
        *(uint8_t *)v8 = (*(uint8_t *)v8 & 0xb7) | (v10 << 3);
    continue_b9:
        v5 = v5 + 64;
        v6 = v6 + 1;
    } while (v4 != v5);
    return;
}

void sub_1438eece0(void *a1, struct s_1438eece0_1 *a2, uint64_t a3, uint32_t a4)
{
    void *rbp;
    uint64_t v1, v14, v15, v16, v18, v19, v20, v40, v80, v106, v107, v109, v111, v112, v113, v114, v115,
        v116, v118, v122;
    uint32_t v2, v7, v29, v30, v31, v32, v48, v49, v50, v51, v65, v66, v67, v68, v71, v72, v73, v74, v75,
        v76, v89, v90, v91, v92, v93, v96, v97, v98, v99, v100, v101, v102, v128, v129, v130, v136, v137,
        v138;
    int64_t v3, v5, v11, v117;
    void *v4, *v6, *v8, *v10, *v12, *v13, *v79, *v108, *v119, *v120, *v121, *v126, *v134, *v141;
    struct s_1438eece0_1 *v9, *v23, *v57, *v81, *v105, *v110, *v123, *v124;
    struct s_1438eece0_32 *v17, *v24, *v83;
    uint8_t v21, v22, v26, v27, v28, v36, v37, v45, v46, v47, v62, v63, v64, v86, v87, v88, v127, v131,
        v135;
    int32_t v25, v42, v44, v60, v61, v84, v85, v125;
    bool v33, v52;
    float v34, v35, v38, v39, v53, v54, v55, v56, v69, v70, v77, v78, v94, v95, v103, v104, v132, v133,
        v139, v140;
    struct s_1438eece0_33 *v41, *v59, *v82;
    struct s_1438eece0_34 *v43, *v58;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];

    local_8c = a4;
    local_88 = (uint64_t)a2;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        local_70 = a3;
        v2 = a4;
        do {
            if ((int64_t)local_70 < 1) {
                v3 = (v1 >> 4) - 1;
                for (;;) {
                    *(uint64_u *)local_68 = *(uint64_u *)(a1 + (v3 << 3));
                    sub_1438ef620(a1, v3, v1 >> 3, local_68, v2);
                    if ((uint64_t)(v3 + 1) > 1) {
                        v3 = v3 - 1;
                    } else {
                        break;
                    }
                }
                v4 = (void *)local_88;
                v5 = (uint64_t)v4 - (uint64_t)a1;
                if (v5 < 9) {
                    return;
                }
                v6 = v4 - 8;
                for (;;) {
                    v7 = local_8c;
                    v5 = v5 - 8;
                    *(uint64_u *)local_68 = *(uint64_u *)v6;
                    *(uint64_u *)v6 = *(uint64_u *)a1;
                    sub_1438ef620(a1, 0, v5 >> 3, local_68, v7);
                    if (v5 <= 8) {
                        return;
                    }
                    v6 = v6 - 8;
                }
            }
            v8 = (void *)local_88;
            *(ptr_u *)&local_68[8] = a2;
            local_78 = (uint64_t)a1;
            v9 = a1 + (v1 >> 4 << 3);
            v10 = v8 - 8;
            v11 = (int64_t)((uint64_t)v10 - (uint64_t)a1) >> 3;
            if (v11 < 41) {
                v12 = a1;
                v13 = v10;
            } else {
                v14 = v11 + 1;
                v15 = v14 & 0xfffffffffffffff8;
                v12 = a1 + v15;
                v16 = v14 >> 3 << 4;
                sub_1438ef7d0(a1, v12, a1 + v16, v2);
                sub_1438ef7d0((void *)v9 - v15, v9, (void *)v9 + v15, v2);
                v13 = v10 - v15;
                sub_1438ef7d0(v10 - v16, v13, v10, v2);
                rbp = v13;
            }
            sub_1438ef7d0(v12, v9, v13, v2);
            v17 = (struct s_1438eece0_32 *)v9->f0x0_64;
            v18 = local_88;
            a2 = v9;
            v19 = v17->f0x2c_32;
            v20 = __clobbered_r11;
            v21 = __clobbered_r10;
            v22 = (uint8_t)(uint64_t)v9;
            for (;;) {
                v23 = (void *)a2 - 8;
                v24 = (struct s_1438eece0_32 *)v23->f0x0_64;
                v25 = v24->f0x2c_32;
                if (v25 < (int32_t)v19) break;
                v26 = v24->f0x34_8 & 4;
                v20 = (v20 & 0xffffffffffffff00) | v26;
                v27 = (v17->f0x34_8 & 4) >> 2;
                v28 = v26 >> 2;
                v22 = v28;
                if (v28 == v27) {
                    v29 = v24->f0x30_32;
                    v30 = v17->f0x30_32;
                    v31 = v2 - v29;
                    v32 = v2 - v30;
                    v33 = v31 < 1000;
                    if (v33 || v32 < 1000) {
                        if ((int32_t)v19 < v25 || v29 > v30) {
                            v20 = v31;
                            break;
                        }
                    } else {
                        if ((int32_t)v19 < v25) {
                            v20 = v31;
                            break;
                        }
                        v34 = v24->f0x24_f32;
                        v35 = v17->f0x24_f32;
                        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v34) ^ u128(0x8000000080000000, 0x8000000080000000))), v34) > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v35) ^ u128(0x8000000080000000, 0x8000000080000000))), v35)) {
                            v20 = v31;
                            break;
                        }
                    }
                    v36 = v32 < 1000;
                    v19 = (v19 & 0xffffffffffffff00) | v36;
                    v21 = v30 > v29;
                    v37 = v33 | v36;
                    v20 = ((uint64_t)v31 & 0xffffffffffffff00) | v37;
                    if (v37 == 0) {
                        v38 = v17->f0x24_f32;
                        v39 = v24->f0x24_f32;
                        if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v38) ^ u128(0x8000000080000000, 0x8000000080000000))), v38) > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v39) ^ u128(0x8000000080000000, 0x8000000080000000))), v39))) {
                            v22 = 232;
                            goto continue_b23;
                        }
                        v22 = 232;
                        break;
                    }
                    v22 = 232;
                } else {
                    if ((int32_t)v19 < v25) break;
                    if (v26 != 0) break;
                    v21 = v27;
                }
                if (v21 != 0) break;
            continue_b23:
                if ((uint64_t)v23 <= local_78) {
                    a2 = v23;
                    v19 = (uint32_t)v25;
                    break;
                }
                a2 = v23;
                v19 = (uint32_t)v25;
                v17 = v24;
            }
            v40 = (uint64_t)v9 + 8;
            if (v40 < v18) {
                v41 = (struct s_1438eece0_33 *)a2->f0x0_64;
                v42 = v41->f0x2c_32;
                for (;;) {
                    v43 = *(ptr_u *)v40;
                    v44 = v43->f0x2c_32;
                    if (v44 < v42) break;
                    v45 = v43->f0x34_8 & 4;
                    v19 = (v19 & 0xffffffffffffff00) | v45;
                    v46 = (v41->f0x34_8 & 4) >> 2;
                    v20 = (v20 & 0xffffffffffffff00) | v46;
                    v47 = v45 >> 2;
                    v22 = v47;
                    if (v47 == v46) {
                        v48 = v43->f0x30_32;
                        v49 = v41->f0x30_32;
                        v50 = v2 - v48;
                        v51 = v2 - v49;
                        v52 = v50 < 1000;
                        if (v52 || v51 < 1000) {
                            if (v42 < v44 || v48 > v49) {
                                v20 = v48;
                                break;
                            }
                        } else {
                            if (v42 < v44) {
                                v20 = v48;
                                break;
                            }
                            v53 = v43->f0x24_f32;
                            v54 = v41->f0x24_f32;
                            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v53) ^ u128(0x8000000080000000, 0x8000000080000000))), v53) > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v54) ^ u128(0x8000000080000000, 0x8000000080000000))), v54)) {
                                v20 = v48;
                                break;
                            }
                        }
                        v20 = ((uint64_t)v48 & 0xffffffffffffff00) | (uint8_t)(v49 > v48);
                        if (v51 >= 1000 && !v52) {
                            v55 = v41->f0x24_f32;
                            v56 = v43->f0x24_f32;
                            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v55) ^ u128(0x8000000080000000, 0x8000000080000000))), v55) > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v56) ^ u128(0x8000000080000000, 0x8000000080000000))), v56)) break;
                            v19 = v50;
                            goto continue_b42;
                        }
                        v19 = v50;
                    } else if (v42 < v44 || v45 != 0) break;
                    if ((uint8_t)v20 != 0) break;
                continue_b42:
                    v40 = v40 + 8;
                    if (v40 >= v18) goto L_b45;
                }
            }
        L_b45:
            local_80 = v40;
            v57 = a2;
            for (;;) {
                if (v40 < v18) {
                    v58 = *(ptr_u *)v40;
                    v59 = (struct s_1438eece0_33 *)a2->f0x0_64;
                    v60 = v59->f0x2c_32;
                    v61 = v58->f0x2c_32;
                    if (v60 >= v61) {
                        v62 = (v59->f0x34_8 & 4) >> 2;
                        v63 = (v58->f0x34_8 & 4) >> 2;
                        v64 = v63;
                        if (v62 == v63) {
                            v65 = v59->f0x30_32;
                            v66 = v58->f0x30_32;
                            v67 = v2 - v65;
                            v22 = v65 > v66;
                            if (v67 >= 1000) {
                                v68 = v2 - v66;
                                if (v68 >= 1000) {
                                    v69 = v59->f0x24_f32;
                                    v70 = v58->f0x24_f32;
                                    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v69) ^ u128(0x8000000080000000, 0x8000000080000000))), v69) > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v70) ^ u128(0x8000000080000000, 0x8000000080000000))), v70))) {
                                        if (v61 < v60) {
                                            rbp = (void *)(uint64_t)(uint32_t)v61;
                                            v20 = v64;
                                            goto L_b61;
                                        }
                                        v71 = v66;
                                        v72 = v65;
                                        v73 = v68;
                                        v74 = v67;
                                        goto L_b58;
                                    }
                                    v18 = local_88;
                                    v20 = v64;
                                    v40 = v40 + 8;
                                    rbp = (void *)(uint64_t)(uint32_t)v61;
                                    continue;
                                }
                            }
                        } else {
                            v22 = v62;
                        }
                        v18 = local_88;
                        if (v22 != 0) {
                            v20 = v64;
                            v40 = v40 + 8;
                            rbp = (void *)(uint64_t)(uint32_t)v61;
                            continue;
                        }
                        if (v61 < v60) {
                            rbp = (void *)(uint64_t)(uint32_t)v61;
                            v20 = v64;
                            goto L_b61;
                        }
                        if (v62 == v63) {
                            v75 = v58->f0x30_32;
                            v76 = v59->f0x30_32;
                            v71 = v75;
                            v72 = v76;
                            v73 = v2 - v75;
                            v74 = v2 - v76;
                        L_b58:
                            v64 = v71 > v72;
                            if (v73 < 1000) {
                                v18 = local_88;
                            } else {
                                v18 = local_88;
                                if (v74 >= 1000) {
                                    v77 = v58->f0x24_f32;
                                    v78 = v59->f0x24_f32;
                                    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v77) ^ u128(0x8000000080000000, 0x8000000080000000))), v77) > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v78) ^ u128(0x8000000080000000, 0x8000000080000000))), v78))) goto L_b88;
                                    rbp = (void *)(uint64_t)(uint32_t)v61;
                                    v20 = v64;
                                    goto L_b61;
                                }
                            }
                        }
                        if (v64 != 0) {
                            rbp = (void *)(uint64_t)(uint32_t)v61;
                            v20 = v64;
                            goto L_b61;
                        }
                    L_b88:
                        v79 = (void *)local_80;
                        if (v40 == (uint64_t)v79) {
                            local_80 = (uint64_t)v79 + 8;
                            v20 = v64;
                            v40 = v40 + 8;
                            rbp = (void *)(uint64_t)(uint32_t)v61;
                            continue;
                        }
                        v80 = *(uint64_u *)v79;
                        *(ptr_u *)v79 = v58;
                        *(uint64_u *)v40 = v80;
                        local_80 = (uint64_t)v79 + 8;
                        v20 = v64;
                    }
                    v40 = v40 + 8;
                    rbp = (void *)(uint64_t)(uint32_t)v61;
                    continue;
                }
            L_b61:
                a1 = (void *)local_78;
                if ((uint64_t)v57 <= (uint64_t)a1) {
                    v81 = v57;
                } else {
                    do {
                        v82 = (struct s_1438eece0_33 *)a2->f0x0_64;
                        v81 = (void *)v57 - 8;
                        v83 = (struct s_1438eece0_32 *)v81->f0x0_64;
                        v84 = v82->f0x2c_32;
                        v85 = v83->f0x2c_32;
                        if (v85 >= v84) {
                            v86 = (v83->f0x34_8 & 4) >> 2;
                            v87 = (v82->f0x34_8 & 4) >> 2;
                            v88 = v87;
                            if (v86 == v87) {
                                v89 = local_8c;
                                v90 = v83->f0x30_32;
                                v91 = v82->f0x30_32;
                                v92 = v89 - v90;
                                v22 = v90 > v91;
                                if (v92 >= 1000) {
                                    v93 = v89 - v91;
                                    if (v93 >= 1000) {
                                        v94 = v83->f0x24_f32;
                                        v95 = v82->f0x24_f32;
                                        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v94) ^ u128(0x8000000080000000, 0x8000000080000000))), v94) > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v95) ^ u128(0x8000000080000000, 0x8000000080000000))), v95)) {
                                            a1 = (void *)local_78;
                                            v2 = local_8c;
                                            rbp = (void *)(uint64_t)v88;
                                            goto continue_b71;
                                        }
                                        v2 = local_8c;
                                        if (v84 >= v85) {
                                            v96 = v91;
                                            v97 = v90;
                                            v98 = v93;
                                            v99 = v92;
                                            goto L_b77;
                                        }
                                        a1 = (void *)local_78;
                                        v81 = v57;
                                        v20 = (uint32_t)v85;
                                        rbp = (void *)(uint64_t)v88;
                                        goto L_b95;
                                    }
                                }
                            } else {
                                v22 = v86;
                            }
                            a1 = (void *)local_78;
                            if (v22 != 0) {
                                v2 = local_8c;
                                rbp = (void *)(uint64_t)v88;
                                goto continue_b71;
                            }
                            if (v84 < v85) {
                                v2 = local_8c;
                                v81 = v57;
                                v20 = (uint32_t)v85;
                                rbp = (void *)(uint64_t)v88;
                                goto L_b95;
                            }
                            v100 = local_8c;
                            if (v86 != v87) {
                                v2 = v100;
                            } else {
                                v101 = v82->f0x30_32;
                                v102 = v83->f0x30_32;
                                v96 = v101;
                                v97 = v102;
                                v98 = v100 - v101;
                                v99 = v100 - v102;
                                v2 = v100;
                            L_b77:
                                v88 = v96 > v97;
                                if (v98 < 1000) {
                                    a1 = (void *)local_78;
                                } else {
                                    a1 = (void *)local_78;
                                    if (v99 >= 1000) {
                                        v103 = v82->f0x24_f32;
                                        v104 = v83->f0x24_f32;
                                        if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v103) ^ u128(0x8000000080000000, 0x8000000080000000))), v103) > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v104) ^ u128(0x8000000080000000, 0x8000000080000000))), v104))) goto L_b83;
                                        v81 = v57;
                                        v20 = (uint32_t)v85;
                                        rbp = (void *)(uint64_t)v88;
                                        goto L_b95;
                                    }
                                }
                            }
                            if (v88 != 0) {
                                v81 = v57;
                                v20 = (uint32_t)v85;
                                rbp = (void *)(uint64_t)v88;
                                goto L_b95;
                            }
                        L_b83:
                            v105 = (void *)a2 - 8;
                            if (v57 == a2) {
                                a2 = v105;
                                rbp = (void *)(uint64_t)v88;
                            } else {
                                v106 = v105->f0x0_64;
                                v105->f0x0_64 = (uint64_t)v83;
                                v81->f0x0_64 = v106;
                                a2 = v105;
                                rbp = (void *)(uint64_t)v88;
                            }
                        }
                    continue_b71:
                        v57 = v81;
                    } while ((uint64_t)v57 > (uint64_t)a1);
                    v20 = (uint32_t)v85;
                }
            L_b95:
                if (v40 == local_88 && v81 == a1) break;
                if (v81 == a1) {
                    v107 = a2->f0x0_64;
                    v108 = (void *)local_80;
                    if ((uint64_t)v108 != v40) {
                        a2->f0x0_64 = *(uint64_u *)v108;
                        *(uint64_u *)v108 = v107;
                        v107 = a2->f0x0_64;
                    }
                    v109 = *(uint64_u *)v40;
                    v18 = local_88;
                    local_80 = (uint64_t)v108 + 8;
                    a2->f0x0_64 = v109;
                    *(uint64_u *)v40 = v107;
                    v40 = v40 + 8;
                    a2 = (void *)a2 + 8;
                    v57 = v81;
                } else {
                    v57 = (void *)v81 - 8;
                    if (v40 == local_88) {
                        v110 = (void *)a2 - 8;
                        v111 = v110->f0x0_64;
                        if (v81 != a2) {
                            v112 = v57->f0x0_64;
                            v57->f0x0_64 = v111;
                            v110->f0x0_64 = v112;
                            v111 = v112;
                        }
                        v18 = local_88;
                        v113 = local_80 - 8;
                        v110->f0x0_64 = *(uint64_u *)v113;
                        *(uint64_u *)v113 = v111;
                        local_80 = v113;
                        a2 = v110;
                    } else {
                        v114 = *(uint64_u *)v40;
                        v18 = local_88;
                        *(uint64_u *)v40 = v57->f0x0_64;
                        v57->f0x0_64 = v114;
                        v40 = v40 + 8;
                    }
                }
            }
            v115 = local_70;
            v116 = local_80;
            v117 = *(uint64_u *)&local_68[8] - v116;
            v118 = (v115 >> 2) + (v115 >> 1);
            local_70 = v118;
            if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= v117) {
                sub_1438eece0(v116, local_88, v118, v2);
                local_88 = (uint64_t)a2;
                v119 = a1;
            } else {
                sub_1438eece0(a1, a2, v118, v2);
                a1 = (void *)local_80;
                a2 = (struct s_1438eece0_1 *)local_88;
                v119 = a1;
            }
            v1 = (uint64_t)a2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v119;
    }
    v120 = (void *)local_88;
    if (a1 == v120) {
        return;
    }
    v121 = a1 + 8;
    if (v121 == v120) {
        return;
    }
    v122 = (uint64_t)a1;
    do {
        v123 = *(ptr_u *)a1;
        v124 = *(ptr_u *)(v122 + 8);
        v125 = v124->f0x2c_32;
        if (v125 < (int32_t)v123->f0x2c_32) {
            sub_140301860(a1, v121, v122 + 16);
            v126 = a1;
            a2 = (struct s_1438eece0_1 *)__clobbered_rdx;
        } else {
            v127 = (v124->f0x34_8 & 4) >> 2;
            if (v127 == (v123->f0x34_8 & 4) >> 2) {
                v128 = local_8c;
                v129 = v124->f0x30_32;
                v130 = v123->f0x30_32;
                v131 = v129 > v130;
                if (v128 - v129 >= 1000 && v128 - v130 >= 1000) {
                    v132 = v124->f0x24_f32;
                    v133 = v123->f0x24_f32;
                    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v132) ^ u128(0x8000000080000000, 0x8000000080000000))), v132) > f32_max_x86(as_f32(as_u32(v133) ^ 0x80000000), v133))) {
                        v126 = v121;
                        goto L_b122;
                    }
                    sub_140301860(a1, v121, v122 + 16);
                    v126 = a1;
                    a2 = (struct s_1438eece0_1 *)__clobbered_rdx;
                    goto continue_b117;
                }
            } else {
                v131 = v127;
            }
            if (v131 != 0) {
                sub_140301860(a1, v121, v122 + 16);
                v126 = a1;
                a2 = (struct s_1438eece0_1 *)__clobbered_rdx;
                goto continue_b117;
            }
            v126 = v121;
            for (;;) {
            L_b122:
                v134 = v126 - 8;
                a2 = *(ptr_u *)v134;
                if (v125 < (int32_t)a2->f0x2c_32) {
                    *(ptr_u *)v126 = a2;
                    v126 = v134;
                } else {
                    v135 = (v124->f0x34_8 & 4) >> 2;
                    if (v135 == (a2->f0x34_8 & 4) >> 2) {
                        v136 = local_8c;
                        v137 = v124->f0x30_32;
                        v138 = a2->f0x30_32;
                        v122 = ((uint64_t)v137 & 0xffffffffffffff00) | (uint8_t)(v137 > v138);
                        if (v136 - v137 >= 1000 && v136 - v138 >= 1000) {
                            v139 = v124->f0x24_f32;
                            v140 = a2->f0x24_f32;
                            if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v139) ^ u128(0x8000000080000000, 0x8000000080000000))), v139) > f32_max_x86(as_f32(as_u32(v140) ^ 0x80000000), v140))) break;
                            *(ptr_u *)v126 = a2;
                            v126 = v134;
                            continue;
                        }
                    } else {
                        v122 = (v122 & 0xffffffffffffff00) | v135;
                    }
                    if ((uint8_t)v122 == 0) break;
                    *(ptr_u *)v126 = a2;
                    v126 = v134;
                }
            }
        }
    continue_b117:
        v141 = v121 + 8;
        *(ptr_u *)v126 = v124;
        v122 = (uint64_t)v121;
        v121 = v141;
    } while (v121 != v120);
    return;
}

void sub_1438ef620(void *a1, int64_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint64_t rbp;
    uint32_t v1, v10, v11, v20, v21;
    int64_t v2, v3, v4, v5, v15;
    void *v6;
    struct s_1438ef620_32 *v7, *v8;
    uint8_t v9, v18, v19;
    float v12, v13, v22, v23;
    struct s_1438ef620_33 *v14;
    struct s_1438ef620_34 *v16;
    int32_t v17;

    v1 = a5;
    v2 = a3 - 1;
    v3 = v2 >> 1;
    if (v3 <= a2) {
        v4 = a2;
    } else {
        v5 = a2;
        do {
            v6 = a1 + (v5 << 4);
            v7 = *(ptr_u *)(v6 + 8);
            v8 = *(ptr_u *)(v6 + 16);
            if ((int32_t)v8->f0x2c_32 < (int32_t)v7->f0x2c_32) {
                v8 = v7;
                v4 = (v5 << 1) + 1;
            } else {
                v4 = (v5 << 1) + 2;
                v9 = (v8->f0x34_8 & 4) >> 2;
                if (v9 == (v7->f0x34_8 & 4) >> 2) {
                    v10 = v8->f0x30_32;
                    v11 = v7->f0x30_32;
                    rbp = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)(v10 > v11);
                    if (v1 - v10 >= 1000 && v1 - v11 >= 1000) {
                        v12 = v8->f0x24_f32;
                        v13 = v7->f0x24_f32;
                        if (f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12) > f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13)) {
                            v8 = v7;
                            v4 = (v5 << 1) + 1;
                            goto continue_b6;
                        }
                        goto continue_b6;
                    }
                } else {
                    rbp = (rbp & 0xffffffffffffff00) | v9;
                }
                if ((uint8_t)rbp != 0) {
                    v8 = v7;
                    v4 = (v5 << 1) + 1;
                }
            }
        continue_b6:
            *(ptr_u *)(a1 + (v5 << 3)) = v8;
            v5 = v4;
        } while (v5 < v3);
    }
    if (((uint8_t)a3 & 1) == 0 && v4 == v3) {
        *(uint64_u *)(a1 + (v3 << 3)) = *(uint64_u *)(a1 + (a3 << 3) - 8);
        v4 = v2;
    }
    if (v4 <= a2) {
        *(uint64_u *)(a1 + (v4 << 3)) = *(uint64_u *)a4;
        return;
    }
    for (;;) {
        v14 = *(ptr_u *)a4;
        v15 = (v4 - 1) >> 1;
        v16 = *(ptr_u *)(a1 + (v15 << 3));
        v17 = v16->f0x2c_32;
        if (v17 < (int32_t)v14->f0x2c_32) goto continue_1438ef7a9;
        v18 = (v16->f0x34_8 & 4) >> 2;
        if (v18 != (v14->f0x34_8 & 4) >> 2) {
            v19 = v18;
        } else {
            v20 = v16->f0x30_32;
            v21 = v14->f0x30_32;
            if (((v1 - v21 > 999) & (v1 - v20 > 999)) == 1) {
                v22 = v16->f0x24_f32;
                v23 = v14->f0x24_f32;
                if (f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22) > f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23)) goto continue_1438ef7a9;
                break;
            }
            v19 = v20 > v21;
        }
        if (v19 == 0) break;
    continue_1438ef7a9:
        *(ptr_u *)(a1 + (v4 << 3)) = v16;
        if (v15 <= a2) {
            v4 = v15;
            *(uint64_u *)(a1 + (v4 << 3)) = *(uint64_u *)a4;
            return;
        }
        v4 = v15;
    }
    *(uint64_u *)(a1 + (v4 << 3)) = *(uint64_u *)a4;
    return;
}

void sub_1438ef7d0(void *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_1438ef7d0_32 *v1, *v2, *v11, *v19;
    int32_t v3, v10, v12;
    uint8_t v4, v5, v13, v16, v20, v21;
    uint32_t v6, v7, v14, v15, v22, v23;
    float v8, v9, v17, v18, v24, v25;

    v1 = *(ptr_u *)a2;
    v2 = *(ptr_u *)a1;
    v3 = v1->f0x2c_32;
    if (v3 >= (int32_t)v2->f0x2c_32) {
        v4 = (v1->f0x34_8 & 4) >> 2;
        if (v4 != (v2->f0x34_8 & 4) >> 2) {
            v5 = v4;
        } else {
            v6 = v1->f0x30_32;
            v7 = v2->f0x30_32;
            if (((a4 - v7 > 999) & (a4 - v6 > 999)) == 1) {
                v8 = v1->f0x24_f32;
                v9 = v2->f0x24_f32;
                if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8) > f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9)) goto L_b6;
                v10 = v3;
                goto L_b7;
            }
            v5 = v6 > v7;
        }
        if (v5 == 0) {
            v10 = v3;
            goto L_b7;
        }
    }
L_b6:
    *(ptr_u *)a2 = v2;
    *(ptr_u *)a1 = v1;
    v1 = *(ptr_u *)a2;
    v10 = v1->f0x2c_32;
L_b7:
    v11 = *(ptr_u *)a3;
    v12 = v11->f0x2c_32;
    if (v12 >= v10) {
        v13 = (v11->f0x34_8 & 4) >> 2;
        if (v13 == (v1->f0x34_8 & 4) >> 2) {
            v14 = v11->f0x30_32;
            v15 = v1->f0x30_32;
            v16 = v14 > v15;
            if (a4 - v14 >= 1000 && a4 - v15 >= 1000) {
                v17 = v11->f0x24_f32;
                v18 = v1->f0x24_f32;
                if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000))), v17) > f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18)) goto L_b14;
                return;
            }
        } else {
            v16 = v13;
        }
        if (v16 == 0) {
            return;
        }
    }
L_b14:
    *(ptr_u *)a3 = v1;
    *(ptr_u *)a2 = v11;
    v19 = *(ptr_u *)a1;
    if (v12 >= (int32_t)v19->f0x2c_32) {
        v20 = (v11->f0x34_8 & 4) >> 2;
        if (v20 != (v19->f0x34_8 & 4) >> 2) {
            v21 = v20;
        } else {
            v22 = v11->f0x30_32;
            v23 = v19->f0x30_32;
            if (((a4 - v23 > 999) & (a4 - v22 > 999)) == 1) {
                v24 = v11->f0x24_f32;
                v25 = v19->f0x24_f32;
                if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v24) ^ u128(0x8000000080000000, 0x8000000080000000))), v24) > f32_max_x86(as_f32(as_u32(v25) ^ 0x80000000), v25)) goto L_b20;
                return;
            }
            v21 = v22 > v23;
        }
        if (v21 == 0) {
            return;
        }
    }
L_b20:
    *(ptr_u *)a2 = v19;
    *(ptr_u *)a1 = v11;
    return;
}

void sub_1438ef9a0(uint64_t a1)
{
    uint8_t v1;
    uint32_t v2, v13, v23, v26, v27, v28, v30, v31, v32;
    struct s_1438ef9a0_32 *v3;
    uint64_t v4, v7, v17, v24;
    uint16_t v5, v15;
    void *v6, *v8, *v16, *v18, *v25, *v29;
    int32_t v9, v11, v19, v21;
    bool v10, v20;
    struct s_1438ef9a0_33 *v12;
    struct s_1438ef9a0_34 *v14;
    struct s_1438ef9a0_35 *v22;

    if (*(uint16_u *)&g_149e498e8 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = (struct s_1438ef9a0_32 *)&g_149e498d8;
        v1 = 0;
        do {
            v4 = v3->f0x8_64 + (uint64_t)v2 * 56;
            if (*(uint64_u *)(v4 + 48) != a1) goto continue_b8;
            v5 = *(uint16_u *)(v4 + 32);
            if (v5 == 0) goto continue_b8;
            v6 = *(ptr_u *)(v4 + 24);
            v7 = 0;
            do {
                v8 = v6 + v7;
                if ((*(uint8_t *)(v8 + 144) & 1) != 0) {
                    *(uint8_t *)(v8 + 88) = 0;
                    v1 = 1;
                }
                v7 = v7 + 160;
            } while ((uint64_t)((uint32_t)v5 << 5) * 5 != v7);
        continue_b8:
            v9 = v2 + 1;
            v10 = v9 >= v3->f0x10_16;
            v11 = v10 ? 0 : v9;
            v3 = v10 ? NULL : v3;
            v2 = v11;
        } while (((v3 != NULL) | (v2 != 0)) != 0);
    }
    if (*(uint16_u *)&g_149e49900 != 0) {
        v12 = (struct s_1438ef9a0_33 *)&g_149e498f0;
        v13 = 0;
        do {
            v14 = *(ptr_u *)(v12->f0x8_64 + ((uint64_t)v13 << 4) + 8);
            if (v14->f0x28_64 != a1) goto continue_b19;
            v15 = v14->f0x18_16;
            if (v15 == 0) goto continue_b19;
            v16 = (void *)v14->f0x10_64;
            v17 = 0;
            do {
                v18 = v16 + v17;
                if ((*(uint8_t *)(v18 + 144) & 1) != 0) {
                    *(uint8_t *)(v18 + 88) = 0;
                    v1 = 1;
                }
                v17 = v17 + 160;
            } while ((uint64_t)((uint32_t)v15 << 5) * 5 != v17);
        continue_b19:
            v19 = v13 + 1;
            v20 = v19 >= v12->f0x10_16;
            v21 = v20 ? 0 : v19;
            v12 = v20 ? NULL : v12;
            v13 = v21;
        } while (((v12 != NULL) | (v13 != 0)) != 0);
    }
    if ((v1 & 1) == 0) {
        return;
    }
    v22 = *(ptr_u *)&g_1499aad98;
    v23 = v22->f0xc_32;
    if (v23 == 0) {
        v24 = 0;
    } else {
        v25 = (void *)v22->f0x28_64;
        v26 = v22->f0x30_32;
        v24 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v25 + ((uint64_t)((uint32_t)v24 & 0x1ffff) << 2)) & v26) == 0) break;
            v27 = (uint32_t)v24 + 1;
            if (v23 == v27) {
                return;
            }
            v24 = v27;
        }
    }
    if ((uint32_t)v24 == v23) {
        return;
    }
    v28 = v23;
    do {
        v29 = (void *)(*(uint64_u *)(v22->f0x0_64 + v22->f0x8_32 * (uint32_t)v24 + 8) & 0xfffffffffffffff0);
        if (*(uint64_u *)(*(uint64_u *)(v29 + 32) + 96) == a1) {
            sub_140152900(v29);
            v28 = v22->f0xc_32;
        }
        v30 = v24 + 1;
        v31 = v28 > v30 ? v28 : v30;
        for (;;) {
            if (v31 - 1 == (uint32_t)v24) {
                v24 = v31;
                break;
            }
            v32 = (uint32_t)v24 + 1;
            if ((~*(uint32_u *)(v22->f0x28_64 + ((uint64_t)(v32 & 0x1ffff) << 2)) & v22->f0x30_32) == 0) {
                v24 = v32;
                break;
            }
            v24 = v32;
        }
    } while ((uint32_t)v24 != v23);
    return;
}

void sub_1438efb80(uint32_t a1, uint32_t a2)
{
    void *v1, *v3, *v7, *v9, *v10, *v11;
    uint64_t v2, v4, v6, v8, v13;
    v256_t v5, v12;

    v1 = *(ptr_u *)&g_149e498f8;
    v2 = (uint64_t)a1 << 4;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = (uint64_t)a2 << 4;
    memcpy(v3, v1, v4);
    if (a2 != a1) {
        v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v6 = v2 - v4 - 16;
        v7 = v3 + v4;
        v8 = 0;
        do {
            v9 = v7 + 32;
            v10 = v7 + 48;
            v11 = v7 + 16;
            v12 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v_lshr64x4(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v9, (uint128_t)(uint64_t)v10, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v7, (uint128_t)(uint64_t)v11, 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v5, v5));
            if ((trunc8_256(v12) & 1) != 0) {
                *(uint64_u *)v7 = 0;
            }
            v13 = v_truncsats32to16x4(extract128_256(v12, 128));
            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v12)) >> 32) & 1) != 0) {
                *(uint64_u *)v11 = 0;
            }
            if (((uint8_t)v13 & 1) != 0) {
                *(uint64_u *)v9 = 0;
            }
            if (((uint8_t)(v13 >> 32) & 1) != 0) {
                *(uint64_u *)v10 = 0;
            }
            v8 = v8 + 4;
            v7 = v7 + 64;
        } while ((((v6 >> 4) + 4) & 0xfffffffffffffffc) != v8);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_149e49902 = a1;
    *(ptr_u *)&g_149e498f8 = v3;
    return;
}

void sub_1438efd10(struct s_1438efd10_0 *a1, struct s_145a4ef00_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    struct s_1438ebab0_0 *v1;
    float v2;
    uint128_t v3, v6;
    uint32_t v4;
    uint64_t v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1438ebab0_0 *)sub_145a4ef00(a2);
    if (v1 == NULL) {
        a1->f0x0_64 = 2;
    } else {
        v2 = as_f32(a8);
        v3 = *(uint128_t *)a3;
        v4 = a7;
        v5 = a6;
        v6 = *(uint128_t *)a5;
        local_38 = *(uint128_t *)a4;
        local_28 = v3;
        local_48 = v6;
        sub_1438ebab0(v1, a1, &local_28, &local_38, &local_48, (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f), u128(0x3c75c28f3c75c28f, 0x3c75c28f3c75c28f), (uint128_t)as_u32(v2)), v5, v4);
    }
    return;
}

void sub_1438efdd0(struct s_145a4ef00_0 *a1, uint128_t a2)
{
    struct s_1438ee750_0 *v1;

    v1 = (struct s_1438ee750_0 *)sub_145a4ef00(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1438ee750(v1, a2); return;
}
