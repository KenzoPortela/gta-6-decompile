#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416e6540.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140004850.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140047dc0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140a62200.h"
#include "unsorted/140b6fda0.h"
#include "unsorted/1412347b0.h"
#include "unsorted/14249de00.h"
#include "unsorted/14478cbf0.h"
#include "unsorted/144da0e70.h"
#include "unsorted/144daa460.h"
#include "unsorted/144daa490.h"
#include "unsorted/144df2420.h"
#include "unsorted/144f64580.h"
#include "unsorted/145305f90.h"
#include "unsorted/14545b7b0.h"
#include "unsorted/14545b8a0.h"
#include "unsorted/145647140.h"

void class_146675550::vf3(struct s_140003ab0_36 *a2, struct s_1400ffb50_32 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v6, *v9, *v15, *v18, *v24, *v34, *v43, *v45, *v49, *v53, *v77, *v81, *v94, *v101;
    float v2;
    struct s_1416e6540_32 *v3;
    uint64_t v4, v11, v12, v14, v16, v19, v20, v21, v25, v26, v55, v56, v59, v78, v82, v84, v85, v88,
        v104;
    uint32_t v5, v7, v8, v13, v22, v51, v80;
    struct s_1416e6540_33 *v10;
    struct s_140047dc0_0 *v17;
    struct s_140047dc0_0 *v23;
    int32_t v27, v28, v57, v58, v86, v87;
    struct s_144f64b10_0 *v29;
    uint128_t v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v44, v46, v47, v48, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v89, v90, v91, v92,
        v93, v95, v96, v97, v98, v99, v100, v102, v103, v105, v106, v107, v108;
    struct s_1416e6540_34 *v50;
    struct s_140047dc0_0 *v52;
    struct s_144da0e70_0 *v54;
    struct s_140047dc0_0 *v79;
    struct s_144e1b7d0_0 *v83;
    uint8_t local_278[16];
    uint8_t local_268[16];
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[96];
    uint8_t local_148[64];
    uint8_t local_108[48];
    uint128_t local_d8;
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
    local_58 = xmm14;
    local_68 = xmm13;
    local_78 = xmm12;
    local_88 = xmm11;
    local_98 = xmm10;
    local_a8 = xmm9;
    local_b8 = xmm8;
    local_c8 = xmm7;
    local_d8 = xmm6;
    v1 = ((char *)((void *)this)) + 24;
    *(ptr_u *)&local_148[32] = v1;
    sub_145305f90(((struct s_140b70680_0 *)(v1)));
    v2 = this->f0x34_f32;
    if (v2 == 0.0f) {
        return;
    }
    v3 = (struct s_1416e6540_32 *)this->f0x50_64;
    *(ptr_u *)&local_148[40] = a2;
    v4 = v3->f0x40_64;
    v5 = v3->f0x4c_32;
    v6 = (void *)v3->f0x50_64;
    v7 = v3->f0x1c_32;
    v8 = v3->f0x3c_32;
    *(uint64_u *)&local_1a8[88] = v3->f0x20_64;
    v9 = (void *)a2->f0x8_64;
    *(uint64_u *)&local_1a8[80] = v4;
    v10 = (struct s_1416e6540_33 *)sub_144e15690(v9);
    *(ptr_u *)&local_108[16] = v10;
    v11 = v10->f0x28_64;
    *(ptr_u *)&local_148[56] = this;
    *(uint32_u *)&local_148[28] = v8;
    *(uint64_u *)&local_148[48] = v11;
    *(uint64_u *)&local_108[40] = a3->f0x10_16;
    v12 = a3->f0x8_64;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    *(uint64_u *)&local_108[32] = v12;
    v13 = v7 > v8 ? v7 : v8;
    __chkstk();
    v14 = (uint64_t)local_278 - ((uint64_t)(((int64_t)(int32_t)(v5 > v13 ? v5 : v13) << 2) + 15) & 0xfffffffffffffff0);
    *(uint64_u *)&local_108[24] = v14;
    if (v6 != NULL) {
        v15 = *(ptr_u *)&local_1a8[88];
        v16 = *(uint64_u *)&local_108[40];
        v17 = ((struct s_14002cb00_35 *)(*(ptr_u *)&local_108[16]));
        v18 = *(ptr_u *)&local_108[32];
        v19 = v14 - 8;
        *(uint64_u *)v19 = v14;
        *(ptr_u *)&local_1a8[64] = v6;
        v20 = v14 - 16;
        *(uint32_u *)v20 = v16;
        sub_14478de00(v17, v6, v5, v18, __unset(stack_28), __unset(stack_30));
        if (v16 == 0) {
            v21 = *(uint64_u *)&local_108[24];
            if (v15 == NULL) goto L_b9;
            v22 = *(uint64_u *)&local_108[40];
            v23 = ((struct s_14002cb00_35 *)(*(ptr_u *)&local_108[16]));
            v24 = *(ptr_u *)&local_108[32];
            *(uint64_u *)v19 = v21;
            *(uint32_u *)v20 = v22;
            sub_1416e6d70(v23, v15, v7, v24, __unset(stack_28), __unset(stack_30));
            goto L_b9;
        }
        v21 = *(uint64_u *)&local_108[24];
        *(uint64_u *)&local_1a8[72] = *(uint64_u *)&local_148[56] + 88;
        v25 = 0;
        do {
            v26 = v25 << 2;
            v27 = *(uint32_u *)(v21 + v26);
            if (v27 >= 0) {
                v28 = *(uint32_u *)(*(uint64_u *)&local_108[32] + v26);
                v29 = ((struct class_146696f80 *)(*(ptr_u *)&local_148[40]));
                sub_14545b7b0(v29, (uint32_t)v28, local_1a8);
                v30 = *(uint128_t *)&local_1a8[16];
                v31 = *(uint128_t *)local_1a8;
                v32 = *(uint128_t *)&local_1a8[32];
                v33 = *(uint128_t *)(*(uint64_u *)&local_148[48] + (int64_t)v28 * 80 + 32);
                v34 = *(ptr_u *)&local_1a8[64];
                v35 = v_shuffle32x4(v31, v32, 0, 4, 1, 5);
                v36 = v_shuffle32x4(v30, 0, 0, 4, 1, 5);
                v37 = v_shuffle32x4(v_shuffle32x4(v31, v32, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v38 = v_shuffle32x4(v35, v36, 0, 4, 1, 5);
                v39 = v_shuffle32x4(v35, v36, 2, 6, 3, 7);
                v40 = v_fmuladd32x4(v38, v38, v_fmuladd32x4(v39, v39, v_fmul32x4(v37, v37)));
                v41 = rsqrtps(v40);
                v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40);
                *(uint128_t *)local_108 = v_fsub32x4(v42, v33);
                v43 = ((char *)(v34)) + (int64_t)v27 * 48;
                v44 = *(uint128_t *)v43;
                local_238 = *(uint128_t *)(((char *)(v43)) + 16);
                local_248 = v44;
                sub_14249de00(&local_248, &local_238, local_148, local_108);
                v45 = *(ptr_u *)&local_1a8[72];
                *(uint32_u *)v45 = *(uint32_u *)v45 | ((uint32_t)(*(uint128_t *)local_148 != 0) << ((uint8_t)v27 & 0x1f));
                local_218 = v_fadd32x4(v33, *(uint128_u *)local_108);
                local_228 = v42;
                sub_140b70680(((struct s_140b70680_0 *)(*(uint64_u *)&local_148[32])), &local_258, &local_228, &local_218);
                v46 = rcpps(v42);
                v47 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46), local_258);
                v48 = (uint32_t)v47;
                *(uint128_t *)local_1a8 = v_fmul32x4(v31, v_shuffle32x4(v48, v48, 0, 0, 0, 0));
                *(uint128_t *)&local_1a8[16] = v_fmul32x4(v30, v_shuffle32x4(v47, v47, 1, 1, 5, 5));
                *(uint128_t *)&local_1a8[32] = v_fmul32x4(v32, v_shuffle32x4(v47, v47, 2, 2, 6, 6));
                sub_14545b8a0(v29, (uint32_t)v28, ((struct s_140118050_0 *)(local_1a8)));
            }
            v21 = *(uint64_u *)&local_108[24];
            v25 = v25 + 1;
        } while (*(uint64_u *)&local_108[40] != v25);
    } else {
        v21 = v14;
    }
    v49 = *(ptr_u *)&local_1a8[88];
    v50 = ((struct s_140004850_16 *)(*(ptr_u *)&local_148[56]));
    if (v49 != NULL) {
        v51 = *(uint64_u *)&local_108[40];
        v52 = ((struct s_14002cb00_35 *)(*(ptr_u *)&local_108[16]));
        v53 = *(ptr_u *)&local_108[32];
        *(uint64_u *)(v14 - 8) = v21;
        *(uint32_u *)(v14 - 16) = v51;
        sub_1416e6d70(v52, v49, v7, v53, __unset(stack_28), __unset(stack_30));
        if (v51 != 0) {
            v54 = ((struct class_146696f80 *)(*(ptr_u *)&local_148[40]));
            v55 = 0;
            do {
                v56 = v55 << 2;
                v57 = *(uint32_u *)(v21 + v56);
                if (v57 >= 0) {
                    v58 = *(uint32_u *)(*(uint64_u *)&local_108[32] + v56);
                    v59 = *(uint64_u *)&local_148[48] + (int64_t)v58 * 80;
                    v60 = *(uint32_u *)(v59 + 12);
                    v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                    v62 = *(uint32_u *)v59;
                    v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                    v64 = *(uint32_u *)(v59 + 4);
                    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
                    v66 = *(uint32_u *)(v59 + 8);
                    v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
                    sub_144daa460(v54, local_1a8, (uint32_t)v58);
                    v68 = *(uint128_t *)local_1a8;
                    v69 = v68 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v70 = v_shuffle32x4(v69, v68, 0, 5, 2, 7);
                    v71 = v_shuffle32x4(v69, v68, 4, 1, 2, 7);
                    *(uint128_t *)local_108 = v_fmuladd32x4(v_fneg32x4(v67), v_shuffle32x4(v71, v71, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v65, v_shuffle64x2(v68, v69, 1, 2), v_fmuladd32x4(v63, v_shuffle32x4(v70, v70, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v68, v61))))));
                    sub_144e157b0(((struct s_1401a1530_0 *)(((char *)(v49)) + (int64_t)v57 * 144)), local_148, ((struct s_14007c4d0_32 *)(local_108)), 0);
                    v72 = *(uint32_u *)local_148;
                    v50->f0x5c_32 = v50->f0x5c_32 | ((uint32_t)(v_shuffle32x4(v72, v72, 0, 0, 0, 0) != 0) << ((uint8_t)v57 & 0x1f));
                    v73 = *(uint128_t *)local_108;
                    v74 = v73 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v75 = v_shuffle32x4(v74, v73, 0, 5, 2, 7);
                    v76 = v_shuffle32x4(v74, v73, 4, 1, 2, 7);
                    local_208 = v68;
                    local_1f8 = v_fmuladd32x4(v67, v_shuffle32x4(v76, v76, 1, 0, 7, 6), v_fmuladd32x4(v65, v_shuffle64x2(v73, v74, 1, 2), v_fmuladd32x4(v63, v_shuffle32x4(v75, v75, 3, 2, 5, 4), v_fmul32x4(v61, v73))));
                    sub_1412347b0(((struct s_140b70680_0 *)(*(uint64_u *)&local_148[32])), local_278, &local_208, &local_1f8);
                    sub_144da0e70(v54, (uint32_t)v58, local_278);
                }
                v21 = *(uint64_u *)&local_108[24];
                v55 = v55 + 1;
            } while (*(uint64_u *)&local_108[40] != v55);
        }
    }
L_b9:
    v77 = *(ptr_u *)&local_1a8[80];
    if (v77 == NULL) {
        return;
    }
    v78 = *(uint64_u *)&local_108[40];
    v79 = ((struct s_14002cb00_35 *)(*(ptr_u *)&local_108[16]));
    v80 = *(uint32_u *)&local_148[28];
    v81 = *(ptr_u *)&local_108[32];
    *(uint64_u *)(v14 - 8) = v21;
    *(uint32_u *)(v14 - 16) = v78;
    sub_14478de00(v79, v77, v80, v81, __unset(stack_28), __unset(stack_30));
    if (v78 == 0) {
        return;
    }
    v82 = *(uint32_u *)&local_108[40];
    v83 = ((struct class_146696f80 *)(*(ptr_u *)&local_148[40]));
    v84 = 0;
    do {
        v85 = v84 << 2;
        v86 = *(uint32_u *)(v21 + v85);
        if (v86 >= 0) {
            v87 = *(uint32_u *)(*(uint64_u *)&local_108[32] + v85);
            v88 = *(uint64_u *)&local_148[48] + (int64_t)v87 * 80;
            v89 = *(uint128_t *)v88;
            v90 = *(uint128_t *)(v88 + 16);
            v91 = *(uint32_u *)(v88 + 12);
            v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
            sub_144daa490(v83, local_1a8, (uint32_t)v87);
            v93 = *(uint128_t *)local_1a8;
            v94 = *(ptr_u *)&local_1a8[80];
            v95 = v_shuffle32x4(v89 ^ u128(0x8000000080000000, 0x8000000080000000), v89, 0, 1, 2, 7);
            v96 = v_shuffle32x4(v95, v95, 1, 2, 4, 7);
            v97 = v_fsub32x4(v93, v90);
            v98 = v_fneg32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7));
            v99 = v_fmuladd32x4(v98, v_shuffle32x4(v97, v97, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v97, v97, 2, 0, 5, 7), v96));
            v100 = v_fadd32x4(v99, v99);
            *(uint128_t *)local_108 = v_fadd32x4(v_fmuladd32x4(v92, v100, v97), v_fmuladd32x4(v98, v_shuffle32x4(v100, v100, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 7), v96)));
            v101 = ((char *)(v94)) + (int64_t)v86 * 48;
            v102 = *(uint128_t *)v101;
            local_1d8 = *(uint128_t *)(((char *)(v101)) + 16);
            local_1e8 = v102;
            sub_14249de00(&local_1e8, &local_1d8, local_148, local_108);
            v103 = v_shuffle32x4(v89, v89, 1, 2, 4, 7);
            v104 = *(uint64_u *)&local_148[56] + 96;
            *(uint32_u *)v104 = *(uint32_u *)v104 | ((uint32_t)(*(uint128_t *)local_148 != 0) << ((uint8_t)v86 & 0x1f));
            v105 = *(uint128_t *)local_108;
            v106 = v_fneg32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 7));
            v107 = v_fmuladd32x4(v106, v_shuffle32x4(v105, v105, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v105, v105, 2, 0, 5, 7), v103));
            v108 = v_fadd32x4(v107, v107);
            local_1c8 = v93;
            local_1b8 = v_fadd32x4(v_fmuladd32x4(v108, v92, v_fadd32x4(v90, v105)), v_fmuladd32x4(v106, v_shuffle32x4(v108, v108, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v108, v108, 2, 0, 5, 7), v103)));
            sub_140b70680(((struct s_140b70680_0 *)(*(uint64_u *)&local_148[32])), local_268, &local_1c8, &local_1b8);
            sub_144e1b7d0(v83, (uint32_t)v87, local_268);
        }
        v84 = v84 + 1;
        v21 = *(uint64_u *)&local_108[24];
    } while (v82 != v84);
    return;
}

uint64_t sub_1416e6d70(struct s_140047dc0_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v7;
    void *v2, *v5;
    uint64_t v3, v4, v6, v8;
    uint32_t local_44;

    v1 = a5;
    if (v1 == 0) {
        if (a3 == 0) {
            v2 = (void *)(uint64_t)v1;
        } else {
            v3 = a3;
            v4 = 0;
            do {
                v2 = (void *)sub_140047dc0(a1, *(uint32_u *)(((char *)(a2)) + v4 + 128), &local_44);
                v4 = v4 + 144;
            } while ((v3 << 4) + (v3 << 7) != v4);
        }
    } else {
        v5 = (void *)a6;
        v2 = (void *)memset(v5, ((uint64_t)a2 & 0xffffffffffffff00) | 255, (uint64_t)v1 << 2);
        if (a3 == 0) {
            return (uint64_t)v2;
        }
        v6 = 0;
        do {
            v2 = (void *)sub_140047dc0(a1, *(uint32_u *)(((char *)(a2)) + v6 * 144 + 128), &local_44);
            if ((uint8_t)(uint64_t)v2 == 0) goto continue_b9;
            v7 = local_44;
            v2 = NULL;
            for (;;) {
                v8 = (uint64_t)v2 << 2;
                if (v7 == *(uint32_u *)(((char *)(a4)) + v8)) break;
                v2 = ((char *)(v2)) + 1;
                if (v1 == (uint64_t)v2) goto continue_b9;
            }
            *(uint32_u *)(((char *)(v5)) + v8) = v6;
        continue_b9:
            v6 = v6 + 1;
        } while (v6 != a3);
    }
    return (uint64_t)v2;
}
