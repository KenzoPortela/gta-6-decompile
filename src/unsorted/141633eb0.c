#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141633eb0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140032130.h"
#include "unsorted/14014ca70.h"
#include "unsorted/1403766b0.h"
#include "unsorted/140c46310.h"
#include "unsorted/14116eaf0.h"
#include "unsorted/144dee9d0.h"
#include "unsorted/144e91b90.h"
#include "unsorted/14501ae20.h"
#include "unsorted/14513c360.h"
#include "unsorted/1452222c0.h"
#include "unsorted/1454fd650.h"
#include "unsorted/1455db8cc.h"

void sub_141633eb0(void *a1, struct s_141633eb0_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v8, v10, v12, v13;
    float v3, v4, v5;
    uint64_t v6, v7, v9, v11;
    uint8_t local_fa[2];
    uint8_t local_f8[84];

    v1 = a2->f0x94_16;
    if (v1 != 0xffff) {
        v2 = a2->f0x94_32;
        if ((uint8_t)sub_140c46310(a1, v2, a2->f0x98_32, local_fa) != 0) {
            a2->f0xa8_32 = v2 >> 16;
            sub_14116eb70(local_f8);
            *(uint8_t *)&local_f8[75] = a2->f0x57_8;
            *(uint64_u *)&local_f8[76] = a2->f0x6c_64;
            *(uint8_t *)&local_f8[72] = a2->f0x50_8;
            *(uint8_t *)&local_f8[74] = a2->f0x52_8;
            *(uint8_t *)&local_f8[73] = a2->f0x51_8;
            *(uint64_u *)&local_f8[40] = a2->f0x30_64;
            *(uint32_u *)&local_f8[52] = a2->f0x3c_32;
            *(uint128_t *)&local_f8[16] = *(uint128_t *)((void *)a2 + 16);
            *(uint32_u *)&local_f8[68] = a2->f0x4c_32;
            *(uint64_u *)&local_f8[32] = a2->f0x28_64;
            *(uint32_u *)&local_f8[48] = a2->f0x38_32;
            *(uint64_u *)&local_f8[56] = a2->f0x40_64;
            *(uint32_u *)&local_f8[64] = a2->f0x48_32;
            *(uint128_t *)local_f8 = *(uint128_t *)a2;
            sub_1454fd650(a1, local_f8, v1);
        }
    }
    v3 = a2->f0x0_f32;
    v4 = a2->f0x4c_f32;
    v5 = a2->f0x4_f32;
    v6 = sub_144e91d50(v3 - v4);
    v7 = sub_144e91d50(v4 + v3);
    v8 = (uint32_t)sub_144e91d80(v5 - v4);
    v9 = sub_144e91d80(v4 + v5);
    a2->f0xa8_32 = 0xffffffff;
    if (v8 > (uint32_t)v9) {
        return;
    }
    if ((uint32_t)v6 > (uint32_t)v7) {
        return;
    }
    v10 = v8 * 60 + (uint32_t)v6;
    v11 = v8;
    for (;;) {
        v12 = v10;
        v13 = (uint32_t)v7 - (uint32_t)v6 + 1;
        do {
            sub_1416342e0(a1, a2, (uint16_t)v12);
            v12 = v12 + 1;
            v13 = v13 - 1;
        } while (v13 != 0);
        if ((uint32_t)v11 != (uint32_t)v9) {
            v10 = v10 + 60;
            v11 = (uint32_t)(v11 + 1);
        } else {
            break;
        }
    }
    return;
}

struct s_141634080_0 *sub_141634080(struct s_141634080_0 *a1)
{
    uint64_t v1, v2;

    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 8) = 0x7f7fffff7f7fffff;
    a1->f0x20_64 = 0;
    *(uint128_t *)((void *)a1 + 16) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x28_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x30_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x38_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x3c_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x40_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x44_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x48_32 = *(uint32_u *)&g_14a15e2c0;
    a1->f0x4c_32 = 0x41f00000;
    a1->f0x50_64 = 0;
    a1->f0x58_8 = 0;
    a1->f0x5c_32 = 0x42c80000;
    a1->f0x60_8 = 0;
    *(uint64_u *)((void *)a1 + 100) = 0;
    *(uint64_u *)((void *)a1 + 108) = 0x4040000041200000;
    a1->f0x90_32 = 0;
    *(uint128_t *)((void *)a1 + 128) = 0;
    a1->f0x94_64 = 0xffffffffffffffff;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0xffffffff;
    return a1;
}

void sub_1416342e0(void *a1, struct s_1416342e0_1 *a2, uint16_t a3)
{
    uint64_t v1, v7, v17, v22, v24, v25, v34, v35, v38, v109;
    struct s_1416342e0_33 *v2;
    uint128_t v3, v4, v8, v9, v14, v26, v27, v28, v29, v46, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v65, v67, v68, v69, v70, v71, v72, v73, v74, v78, v80, v82, v89, v90, v96, v98, v99, v100,
        v101, v102, v103, v104, v105, v107, v110, v111, v112, v113, v115, v116, v117;
    float v5, v12, v13, v23, v48, v52, v63, v64, v75, v76, v77, v79, v81, v83, v84, v85, v86, v87, v88,
        v91, v93, v94, v97, v106, v108, v114;
    uint8_t v6, v31, v49, v50, v66, v92;
    uint32_t v10, v18, v37, v41, v44, v47;
    int32_t v11, v19, v20, v51;
    v256_t v15, v16;
    void *v21, *v30, *v36, *v43, *v45;
    struct s_1416342e0_35 *v32;
    int16_t v33;
    struct s_1416342e0_36 *v39;
    uint16_t v40;
    bool v42, v95;
    uint32_t local_358;
    uint8_t local_354[188];
    uint8_t local_298[68];
    uint8_t local_228[200];
    uint8_t local_158[17];
    uint8_t local_138[76];

    *(ptr_u *)&local_354[4] = a1;
    if (a3 > 4799) {
        return;
    }
    v1 = (uint64_t)a3 << 3;
    v2 = *(ptr_u *)(*(uint64_u *)&local_354[4] + v1 + 3120);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x8_16 == 0) {
        return;
    }
    if (*(int32_u *)&g_148ef7ac0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148ef7ac0);
        if (*(uint32_u *)&g_148ef7ac0 == -1) {
            *(uint32_u *)&g_148ef7abc = a2->f0x70_32;
            sub_1455db934(&g_148ef7ac0);
        }
    }
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)((void *)a2 + 16);
    v5 = a2->f0x4c_f32;
    v6 = a2->f0x60_8;
    v7 = *(uint64_u *)(*(uint64_u *)&local_354[4] + v1 + 3120);
    *(uint32_u *)&local_354[64] = a2->f0x6c_32;
    *(uint64_u *)&local_354[84] = v7;
    if (v6 != 1) {
        *(uint128_t *)&local_354[140] = 0;
        *(uint128_t *)&local_354[108] = 0;
        v8 = 0;
        v9 = 0;
    } else {
        v10 = a2->f0x68_32;
        *(uint128_t *)&local_354[108] = as_u128(cosf(a2->f0x64_32));
        v8 = cosf(v10);
        *(uint128_t *)&local_354[140] = v8;
        v9 = __clobbered_ymm0h;
    }
    v11 = a2->f0xa8_32;
    if (v11 > -1) {
        *(uint32_u *)local_354 = v11;
        local_358 = v11 + 1;
        v12 = v5;
        v13 = as_f32((uint32_t)v3);
    } else {
        v14 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
        ((int32_t (*)(FD_ANYARGS))sub_14513c360)(*(uint64_u *)&local_354[4], a3, insert128(v14, as_u32(as_f32((uint32_t)v14) - v5), 0, 32), v5 + as_f32((uint32_t)v14), local_354, &local_358,   &v9,   &v8);
        v12 = a2->f0x4c_f32;
        v13 = as_f32((uint32_t)*(uint128_t *)a2);
    }
    v15 = concat256_128(v9, v8);
    v16 = v_eq32x8(v15, v15);
    *(uint64_u *)&local_228[192] = 0xffffffffffffffff;
    *(v256_u *)&local_228[160] = v16;
    *(v256_u *)&local_228[128] = v16;
    *(v256_u *)&local_228[96] = v16;
    *(v256_u *)&local_228[64] = v16;
    *(v256_u *)&local_228[32] = v16;
    *(v256_u *)local_228 = v16;
    sub_1403781b0(local_298);
    if (a2->f0x56_8 == 1) {
        *(uint8_t *)&local_158[16] = 1;
        *(uint128_t *)local_158 = *(uint128_t *)a2;
        sub_140378510(local_138);
        v17 = *(uint64_u *)&g_14a9e88c0;
        *(uint128_t *)local_138 = *(uint128_t *)a2;
        *(uint32_u *)&local_138[16] = 50;
        *(float_u *)&local_138[20] = v12;
        *(uint64_u *)&local_138[40] = *(uint64_u *)&local_138[40] | 0x800000001;
        *(ptr_u *)&local_138[24] = (void *)sub_145222a90;
        *(ptr_u *)&local_138[32] = local_158;
        *(ptr_u *)&local_138[56] = local_228;
        sub_1452222c0(v17, local_138);
        *(uint128_t *)local_298 = v3;
        v18 = *(uint32_u *)&local_138[72];
        *(uint32_u *)&local_298[32] = a2->f0x4c_32;
        *(uint8_t *)&local_298[44] = 0;
        *(uint64_u *)&local_298[36] = (uint128_t)*(uint64_u *)&local_298[36] | u128(0x800000001, 0x800000001);
        *(ptr_u *)&local_298[56] = local_228;
        *(uint32_u *)&local_298[64] = v18;
    }
    v19 = local_358;
    v20 = *(uint32_u *)local_354;
    *(uint32_u *)&local_354[80] = v19;
    if (v20 >= v19) {
        return;
    }
    v21 = *(ptr_u *)&local_354[84];
    *(uint128_t *)&local_354[28] = v3;
    *(uint128_t *)&local_354[12] = v4;
    *(float_u *)&local_354[68] = v5 * v5;
    v22 = *(uint64_u *)v21;
    *(float_u *)&local_354[76] = v13 - v12;
    *(uint64_u *)&local_354[100] = v22;
    *(float_u *)&local_354[72] = v13 + v12;
    v23 = 1.0f - *(float_u *)&local_354[108];
    *(ptr_u *)&local_354[92] = (void *)a2 + 72;
    *(float_u *)&local_354[60] = v23;
    *(float_u *)&local_354[56] = 1.0f / v23;
    v24 = v20;
    do {
        v25 = v24 * 52;
        v26 = *(uint128_u *)(*(uint64_u *)&local_354[100] + v25);
        if (*(float_u *)&local_354[76] > as_f32((uint32_t)v26) || as_f32((uint32_t)v26) > *(float_u *)&local_354[72]) goto continue_b74;
        v27 = v_fsub32x4(v3, v26);
        *(uint128_t *)&local_354[156] = v27;
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > *(float_u *)&local_354[68]) goto continue_b74;
        v30 = (void *)(v25 + *(uint64_u *)&local_354[100]);
        if ((uint8_t)sub_14501b560(v30, a2->f0x28_32, a2->f0x2c_32, a2->f0x30_32, a2->f0x34_32, a2->f0x40_32, a2->f0x44_32, *(uint64_u *)&local_354[92]) == 0) goto continue_b74;
        v31 = *(uint8_t *)(v30 + 44);
        if (v31 == 0) goto continue_b74;
        v32 = *(ptr_u *)&local_354[84];
        v33 = *(uint16_u *)(v30 + 38);
        *(uint64_u *)&local_354[132] = (uint32_t)v31 << 5;
        v34 = v32->f0x10_64 + ((uint64_t)(uint32_t)v33 << 5) + 27;
        v35 = 0;
        do {
            v36 = (void *)(v34 + v35);
            v37 = *(uint32_u *)(v36 - 23);
            v38 = (uint64_t)v37 & 0xffff;
            if (v38 == 0xffff || (uint32_t)v38 > 4799) goto continue_b58;
            v39 = *(ptr_u *)(*(uint64_u *)&local_354[4] + (v38 << 3) + 3120);
            if (v39 == NULL) goto continue_b58;
            v40 = v39->f0x8_16;
            v41 = v37 >> 16;
            v42 = v39->f0x48_16 != 0;
            if (v41 >= v40 || ((v40 != 0) | v42) == 0) goto continue_b58;
            v43 = (void *)v39->f0x0_64;
            if (v43 == NULL || (a2->f0x51_8 == 0 && *(uint8_t *)v36 == 0)) goto continue_b58;
            v44 = *(uint32_u *)(v36 - 7);
            if ((uint8_t)sub_144def740(v44, a2->f0x3c_32) != 0) goto continue_b58;
            v45 = v43 + (uint64_t)v41 * 52;
            if ((uint8_t)sub_14501b560(v45, a2->f0x28_32, a2->f0x2c_32, a2->f0x30_32, a2->f0x34_32, a2->f0x40_32, a2->f0x44_32, *(uint64_u *)&local_354[92]) == 0) goto continue_b58;
            if (((uint8_t)v44 & 0x20) != 0) {
                v46 = insert128(0x3f000000, as_u32(0.5f * *(float_u *)(v36 - 19)), 0, 32);
                v47 = 0x80000000;
            } else {
                v48 = *(float_u *)(v36 - 19);
                v49 = *(uint8_t *)v36;
                v50 = *(uint8_t *)(v36 - 1);
                if (v49 == 0) {
                    v51 = v50;
                } else {
                    if (v50 != 0) {
                        v52 = 0.5f * *(float_u *)(v36 - 15);
                        v47 = 0x80000000;
                        v46 = insert128(v26, as_u32(f32_fma(v48, (float)(int32_t)(uint32_t)v50, v52)), 0, 32);
                        v53 = insert128(v26, as_u32(f32_fma(v48, (float)(int32_t)(uint32_t)v49, v52)), 0, 32);
                        goto L_b34;
                    }
                    v51 = v49;
                }
                v46 = insert128(v26, as_u32((float)v51 * 0.5f * v48), 0, 32);
                v47 = 0x80000000;
            }
            v53 = v46;
        L_b34:
            v54 = v_fsub32x4(*(uint128_u *)v45, v26);
            v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = rsqrtps(v57);
            v59 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58);
            v60 = v_fmul32x4(v59, v54);
            v61 = v_fmul32x4(v_shuffle32x4(v60, v60, 1, 0, 6, 7), v_fsub32x4(v26, *(uint128_u *)a2));
            v62 = v_fsub32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = as_f32(v47 ^ (uint32_t)v62);
            v64 = f32_min_x86(f32_max_x86(v63, as_f32((uint32_t)v62)), as_f32((uint32_t)v_select32x4(insert128(v62, (uint32_t)-(int32_t)(as_f32((uint32_t)v62) < v63), 0, 32), v53, v46)));
            if (!(v63 > as_f32((uint32_t)v62))) {
                v64 = as_f32(v47 ^ as_u32(v64));
            }
            v65 = rcpps(v57);
            v66 = a2->f0x57_8;
            v67 = v_shuffle32x4(v_fmul32x4(v54, *(uint128_u *)&local_354[156]), 0, 0, 1, 2, 7);
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v60, v60, 1, 1, 3, 3), v_fmuladd32x4(v_fneg32x4(v54), v59, u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), v60, 0, 1, 6, 5);
            *(uint128_t *)&local_354[172] = v69;
            v70 = v_fmuladd32x4(v69, v_shuffle32x4((uint128_t)as_u32(v64), (uint128_t)as_u32(v64), 0, 0, 0, 0), v_fmuladd32x4(v54, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v57) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65), v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26));
            v71 = v_fsub32x4(v70, v3);
            v72 = v_fmul32x4(v71, v71);
            v73 = v_shuffle32x4(v72, 0, 0, 1, 2, 7);
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))));
            v76 = v75 * 5.0f;
            if (v66 == 1) {
                v77 = *(float_u *)&g_148ef7abc;
                v78 = v_shuffle64x2(v71, v71, 1, 2);
                v79 = as_f32((uint32_t)(v78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                if (*(uint8_t *)(v30 + 43) == 10) {
                    if (v79 > f32_min_x86(2.0f, v77)) goto continue_b58;
                } else if (v79 > v77) {
                    v80 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                    v81 = as_f32(rsqrtss((uint32_t)v80));
                    v82 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v80)), 0, 32) & insert128(v80, as_u32(f32_fma(f32_fma(-0.5f, v81 * v81 * as_f32((uint32_t)v80), 0.5f), v81, v81) * as_f32((uint32_t)v80)), 0, 32);
                    if (a2->f0x58_8 != 1) {
                        v83 = 1.0f;
                    } else {
                        v84 = a2->f0x5c_f32;
                        if (!(v84 >= 1e-6f)) {
                            v83 = as_f32((uint32_t)~(int32_t)-(int32_t)(v84 <= as_f32((uint32_t)v82)) & 0x3f800000);
                        } else {
                            v85 = as_f32((uint32_t)v82) / v84;
                            v83 = as_f32((uint32_t)v_select32x4(insert128(v82, (uint32_t)-(int32_t)(v85 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v85), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v85), 0, 32)));
                        }
                        v3 = *(uint128_t *)&local_354[28];
                    }
                    if (!(v75 > 0.0f)) {
                        v4 = *(uint128_t *)&local_354[12];
                    } else {
                        v4 = *(uint128_t *)&local_354[12];
                        if (a2->f0x60_8 != 0) {
                            v86 = as_f32((uint32_t)v82) / v75;
                            if (as_f32((uint32_t)v78) > 0.0f) {
                                if (!(*(float_u *)&local_354[60] >= 1e-6f)) {
                                    v87 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f <= v86), 0, 32), u128(0x3eb333333eb33333, 0x3eb333333eb33333), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                                } else {
                                    v88 = (v86 - *(float_u *)&local_354[108]) * *(float_u *)&local_354[56];
                                    v87 = as_f32((uint32_t)v_select32x4(insert128(v82, (uint32_t)-(int32_t)(v88 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v88), -0.65f, 1.0f)), 0, 32)));
                                }
                                v83 = v87 * v83;
                            } else if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v78, 0) & (uint32_t)v_fcmp_olt32x4(*(uint128_t *)&local_354[140], insert128(v82, as_u32(v86), 0, 32))) & 1) != 0) {
                                v83 = v83 * 0.35f;
                            }
                        }
                    }
                    v76 = f32_fma(v83, (v79 - v77) * *(float_u *)&local_354[64], v76);
                }
            }
            if (a2->f0x52_8 == 1) {
                if (*(uint8_t *)v36 == 0) {
                    v76 = v76 + 70.0f;
                }
                v4 = *(uint128_t *)&local_354[12];
                v3 = *(uint128_t *)&local_354[28];
            }
            v89 = v_shuffle32x4(v_fmul32x4(v4, v60), 0, 0, 1, 2, 7);
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)));
            if (a2->f0x50_8 != 0) {
                v91 = as_f32(as_u32(v91) & 0x7fffffff);
            }
            v92 = a2->f0x53_8;
            v93 = f32_min_x86(v75 * 0.1f, 1.0f);
            v94 = f32_max_x86(0.0f, 0.9f - v91) * 70.0f;
            v95 = a2->f0x54_8 == 0;
            if (v95) {
                v96 = (uint128_t)as_u32(v94);
            } else {
                v96 = insert128(0x3f800000, as_u32((1.0f - v93) * v94), 0, 32);
            }
            v97 = as_f32((uint32_t)v96) + v76;
            v98 = insert128(v96, as_u32(v97), 0, 32);
            v99 = (uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v100 = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
            v101 = rsqrtps(v100);
            v102 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v100) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v_shuffle32x4(v71, v71, 0, 1, 4, 4));
            v103 = v_fcmp_oeq32x4(v102, 0);
            if (v92 == 1 && (~(uint8_t)movemask32x4(v103) & 3) != 0) {
                v104 = v_fmul32x4(v102, v4);
                v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                v106 = f32_max_x86(0.0f, 0.985f - as_f32((uint32_t)v105)) * 25.0f;
                if (v95) {
                    v107 = (uint128_t)as_u32(v106);
                } else {
                    v107 = (uint128_t)as_u32(v106 * v93);
                }
                v108 = as_f32((uint32_t)v107) + v97;
                v98 = v_select32x4(insert128(v105, (uint32_t)-(int32_t)(as_f32((uint32_t)v105) < 0.985f), 0, 32), insert128(v107, as_u32(v108 + 10.0f), 0, 32), insert128(v107, as_u32(v108), 0, 32));
            }
            if (v75 > 0.5f && a2->f0x56_8 != 0) {
                v109 = *(uint64_u *)&g_14a9e88c0;
                *(float_u *)&local_298[32] = v75;
                v110 = v_shuffle32x4((uint128_t)as_u32(v75), (uint128_t)as_u32(v75), 0, 0, 0, 0);
                v111 = rcpps(v110);
                *(uint128_t *)&local_298[16] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v111, v110, u128(0xbf800000bf800000, 0xbf800000bf800000))), v111, v111), v71);
                if ((uint8_t)sub_140378150(v109, local_298) != 0) {
                    v98 = insert128(v98, as_u32(as_f32((uint32_t)v98) + 500.0f), 0, 32);
                }
                v3 = *(uint128_t *)&local_354[28];
                v4 = *(uint128_t *)&local_354[12];
            }
            if (a2->f0x55_8 == 1 && *(uint8_t *)v36 != 0 && (~(uint8_t)movemask32x4(v103) & 3) != 0) {
                v112 = v_fmul32x4(v102, *(uint128_u *)&local_354[172]);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7))) > 0.0f) {
                    v98 = insert128(v98, as_u32(as_f32((uint32_t)v98) + 7.5f), 0, 32);
                }
            }
            v113 = *(uint128_t *)((void *)a2 + 128);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v113)) & 7) != 0) {
                v114 = a2->f0x90_f32;
                if (v114 > 0.0f) {
                    v115 = v_fsub32x4(v70, v113);
                    v116 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
                    v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                    if (v114 * v114 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7)))) {
                        v98 = insert128(v98, as_u32(as_f32((uint32_t)v98) + 25.0f), 0, 32);
                    }
                }
                v3 = *(uint128_t *)&local_354[28];
                v4 = *(uint128_t *)&local_354[12];
            }
            if ((uint8_t)((fn_t)a2->f0x20_64)(v30, v45, v98, a2->f0xa0_64)   == 0) {
                return;
            }
        continue_b58:
            v35 = v35 + 32;
        } while (*(uint64_u *)&local_354[132] != v35);
    continue_b74:
        v24 = v24 + 1;
    } while (*(uint32_u *)&local_354[80] != (uint32_t)v24);
    return;
}
