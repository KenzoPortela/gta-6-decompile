#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144444e40.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039400.h"
#include "unsorted/140040480.h"
#include "unsorted/14005a070.h"
#include "unsorted/14005b720.h"
#include "unsorted/1400668b0.h"
#include "unsorted/140233970.h"
#include "unsorted/140238170.h"
#include "unsorted/140295220.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140c5cec0.h"
#include "unsorted/1447f1460.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1451e1780.h"
#include "unsorted/1451ee8c0.h"
#include "unsorted/14527ccc0.h"
#include "unsorted/145282850.h"
#include "unsorted/1452e7a00.h"
#include "unsorted/1452e7a40.h"
#include "unsorted/145376d00.h"
#include "unsorted/145647140.h"

int32_t sub_144444e40(struct s_144444e40_0 *a1, struct s_144444e40_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v16, *v35, *v38, *v42, *v54, *v56, *v58, *v73, *v80, *v81, *v88, *v89, *v93, *v94, *v99,
        *v104;
    uint16_t v2, v9, v24, v25, v65, v66, v83, v84, v101;
    uint8_t v3, v6, v19, v43, v102;
    uint128_t v4, v7, v15, v26, v27, v28, v29, v30, v31, v32, v33, v41, v85, v90, v96, v105;
    uint32_t v5, v53, v61, v67, v71, v87;
    struct s_144444e40_33 *v8;
    uint64_t v10, v11, v12, v14, v17, v18, v20, v34, v36, v39, v40, v44, v45, v47, v51, v52, v59, v60,
        v62, v68, v69, v72, v74, v77, v78, v79, v82, v91, v95, v97, v98, v103, v106;
    struct s_144444e40_34 *v13;
    struct s_144444e40_35 *v21;
    struct s_144444e40_36 *v22;
    struct s_144444e40_38 *v23;
    struct s_144444e40_39 *v37;
    float v46, v50;
    struct s_144444e40_40 *v48;
    struct s_144444e40_42 *v49;
    bool v55;
    struct s_144444e40_46 *v57;
    struct s_144444e40_49 *v63;
    struct s_144444e40_51 *v64;
    struct s_144444e40_52 *v70;
    struct s_144444e40_53 *v75;
    struct s_144444e40_55 *v76;
    struct s_144444e40_59 *v86;
    struct s_144444e40_58 *v92;
    struct s_144444e40_62 *v100;
    uint8_t local_110a8[72];
    uint8_t local_11058[48];
    uint8_t local_11028[49112];
    uint8_t local_5050[19480];
    uint128_t local_238;
    uint8_t local_220[56];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[56];
    uint8_t local_160[34];
    uint8_t local_138[80];
    uint128_t local_e8;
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
    __chkstk();
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    *(ptr_u *)&local_198[40] = a1;
    v1 = (void *)a1->f0x8_64;
    *(uint64_u *)&local_160[16] = a3;
    VCALL(v1, 7)(v1, &local_238);
    v2 = a2->f0x1e_16;
    v3 = a2->f0x15_8;
    v4 = *(uint128_t *)a2;
    v5 = a2->f0x10_32;
    v6 = a2->f0x14_8;
    v7 = local_238;
    *(ptr_u *)&local_160[8] = a2;
    *(uint8_t *)&local_138[78] = v3;
    *(uint16_u *)&local_160[32] = v2;
    v8 = ((struct s_140040480_32 *)(*(ptr_u *)&g_14abbf348));
    *(uint64_u *)&local_160[24] = a2->f0x16_64;
    v9 = v8->f0x24_32;
    if (v9 == 0) {
        v10 = (uint64_t)local_110a8;
        v11 = 0;
    } else {
        __chkstk();
        v10 = (uint64_t)local_110a8 - ((uint32_t)(((uint64_t)v9 << 1) + 15) & 0xfffffff0);
        v11 = v10;
    }
    __chkstk();
    __chkstk();
    v12 = v10 - 1248;
    *(uint16_u *)v12 = 101;
    sub_14527dee0(((struct s_14527dee0_0 *)(local_220)), v11, v9, ((void *)(v10 - 416)), __unset(stack_28));
    v13 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    *(uint64_u *)&local_220[48] = v10 - 1232;
    v14 = v13->f0x28_64 + ((uint32_t)(uint16_t)a4 << 4);
    if (*(uint16_u *)(v14 + 8) == (uint16_t)(a4 >> 16)) {
        v15 = rcpps(v7);
        v16 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_138[64] = a4 >> 48;
        *(uint128_t *)&local_198[16] = v_fcmp_une32x4(v7, v7 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15);
        v17 = *(uint64_u *)v16;
        *(uint32_u *)&local_138[44] = 0;
        *(uint8_t *)&local_138[79] = v6;
        *(uint64_u *)&local_198[48] = v17 + 4984;
        v18 = a4 >> 32;
        v19 = v6;
        v20 = (uint16_t)a4;
        v21 = (struct s_144444e40_35 *)(uint64_t)((uint32_t)a4 >> 16);
        for (;;) {
            v22 = ((struct s_144444e40_36 *)(*(ptr_u *)v14));
            if (v22 == NULL) break;
            v23 = ((struct s_140039400_35 *)(*(ptr_u *)(v22->f0x8_64 + 32)));
            if (v23 == NULL) break;
            if (v23->f0x10_8 == 6 && (uint16_t)v18 != 0xfffe) {
                v24 = (uint16_t)sub_1403dc2f0(v22, (uint16_t)v18);
                if (v24 == 0xffff || v24 >= v23->f0x9a_16 || *(uint64_u *)(v23->f0x70_64 + ((uint64_t)v24 << 3)) == 0) break;
            }
            *(uint64_u *)&local_138[48] = v18;
            if ((v19 & 1) == 0) {
                v25 = *(uint64_u *)&local_138[64];
                if ((*(uint8_t *)&local_138[78] & 1) != 0) {
                    v26 = v_fmul32x4(v4, u128(0x3d0888893d088889, 0x3d0888893d088889));
                } else {
                    v26 = v4;
                }
                v27 = v5;
                v28 = v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v26);
            } else {
                v29 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = rsqrtps(v31);
                v33 = v5;
                v28 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v4), 0x3f800000), v_shuffle32x4(v33, v33, 0, 0, 0, 0));
                v25 = *(uint64_u *)&local_138[64];
            }
            v34 = v10 - 1264;
            sub_145282850(((struct s_140076200_34 *)(local_220)));
            ((struct class_1461ecb50 *)((struct class_1461ecb50 *)local_110a8))->ctor(((uint64_t)(local_11058)), 0xc000);
            v35 = (void *)a8;
            *(ptr_u *)&local_110a8[64] = local_220;
            v36 = (uint32_t)a4;
            v37 = (struct s_144444e40_39 *)(v36 | ((uint64_t)v25 << 48) | ((uint64_t)*(uint16_u *)&local_138[48] << 32));
            local_1e8 = *(uint128_t *)v35;
            v38 = (void *)v22->f0x0_64;
            *(ptr_u *)(v10 - 1280) = v37;
            *(uint8_t *)v12 = 0;
            v39 = v10 - 1256;
            *(uint8_t *)v39 = 0;
            *(ptr_u *)v34 = &local_1e8;
            *(uint64_u *)(v10 - 1272) = 0xffffffff00000000;
            VTCALL(v38, 42)(v22, 0xffffffff00000000, &local_1e8, local_110a8);
            v40 = ((uint64_t)(sub_145376d00(((struct class_1461ecb50 *)(local_110a8)), v22->f0x10_32)));
            if (v40 != 0) {
                v41 = *(uint128_t *)*(uint64_u *)&local_160[16];
                local_1c8 = v28;
                local_1d8 = v41;
                v42 = (void *)v22->f0x0_64;
                v43 = a9;
                v44 = a7;
                *(ptr_u *)v34 = &local_1d8;
                *(uint8_t *)v12 = v43;
                *(uint64_u *)v39 = v44;
                VTCALL(v42, 39)(v22, v40, v37, &local_1c8);
            }
            if (*(uint32_u *)&local_138[44] > 31) {
                *(uint64_u *)&local_138[56] = 0;
                v45 = (uint64_t)local_110a8;
                v46 = 1.0f;
                v47 = (uint64_t)local_220;
            } else {
                v48 = ((struct s_140c5d270_0 *)(*(ptr_u *)&local_110a8[64]));
                if ((uint16_t)v48->f0x14_32 == 0) {
                    *(uint64_u *)&local_138[56] = 0;
                    v45 = (uint64_t)local_110a8;
                    v46 = 1.0f;
                    v47 = (uint64_t)local_220;
                } else {
                    *(uint64_u *)&local_138[56] = 0;
                    v47 = 0;
                    v46 = 1.0f;
                    do {
                        v45 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)(v48->f0x18_64 + (v47 << 2)) << 4));
                        v49 = ((struct s_1400668b0_32 *)(*(ptr_u *)(v48->f0x30_64 + (v47 << 3))));
                        v49->f0x34_32 = *(uint32_u *)(*(uint64_u *)&local_160[8] + 24);
                        *(uint32_u *)local_5050 = 0x3f800000;
                        if ((uint8_t)VCALL(v45, 44)(v45, v49, local_5050)   == 0) goto continue_b26;
                        v50 = *(float_u *)local_5050;
                        if (v46 > v50) {
                            *(uint64_u *)&local_138[56] = v45;
                            v46 = v50;
                        }
                    continue_b26:
                        v48 = ((struct s_140c5d270_0 *)(*(ptr_u *)&local_110a8[64]));
                        v47 = v47 + 1;
                    } while (v47 < (uint16_t)v48->f0x14_32);
                }
            }
            v51 = *(uint64_u *)&local_138[56];
            *(uint64_u *)local_5050 = 128;
            *(uint64_u *)&local_5050[13320] = 64;
            *(uint64_u *)&local_5050[19472] = 64;
            if (v51 != 0) {
                v52 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (v20 << 4);
                if (*(uint16_u *)(v52 + 8) != (uint16_t)(uint64_t)v21) {
                    v53 = (v45 & 0xffffffffffff0000) | 0xffff;
                } else {
                    v54 = *(ptr_u *)v52;
                    v55 = v54 == NULL;
                    v53 = (uint32_t)v55 | 0xfffe;
                    if (!v55 && *(uint16_u *)&local_138[48] != 0xfffe) {
                        v53 = (uint32_t)sub_1403dc2f0(v54, *(uint64_u *)&local_138[48]);
                    }
                }
                v56 = *(ptr_u *)&local_198[40];
                if ((uint8_t)VCALL(v56, 60)(v56, v53)   == 0) {
                    v57 = (struct s_144444e40_46 *)sub_145376d00(((struct class_1461ecb50 *)(local_110a8)), *(uint32_u *)(*(uint64_u *)&local_138[56] + 16));
                    if (v57 != NULL) {
                        v47 = *(uint64_u *)&local_198[48];
                        *(ptr_u *)v47 = local_5050;
                        v57->f0x34_32 = *(uint32_u *)(*(uint64_u *)&local_160[8] + 24);
                        v58 = *(ptr_u *)&local_138[56];
                        v59 = VCALL(v58, 45)(v58, v57);
                        *(uint64_u *)v47 = 0;
                        if ((uint8_t)v59 == 0) goto L_b63;
                    }
                } else {
                    v21 = (struct s_144444e40_35 *)VCALL(v56, 54)(v56);
                    v60 = sub_1447f2db0(v21, (uint16_t)v53);
                    sub_1447f66d0(((struct s_140179e90_34 *)(v21->f0xe0_64)), ((void *)(v21->f0x130_64)), (uint32_t)v60);
                }
                VCALL(v22, 125)(v22, local_138, v37);
                v61 = *(uint32_u *)local_138;
                v18 = *(uint64_u *)&local_138[48];
                v62 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v61 << 4);
                if (*(uint16_u *)(v62 + 8) == (uint16_t)(v61 >> 16)) {
                    v63 = ((struct s_144444e40_49 *)(*(ptr_u *)v62));
                    if (v63 != NULL) {
                        v64 = ((struct s_140039400_35 *)(*(ptr_u *)(v63->f0x8_64 + 32)));
                        if (v64 != NULL) {
                            if (v64->f0x10_8 != 6) goto L_b61;
                            v65 = *(uint16_u *)&local_138[4];
                            if (v65 == 0xfffe) goto L_b61;
                            v66 = (uint16_t)sub_1403dc2f0(v63, v65);
                            if (v66 != 0xffff && v66 < v64->f0x9a_16 && *(uint64_u *)(v64->f0x70_64 + ((uint64_t)v66 << 3)) != 0) goto L_b61;
                        }
                    }
                }
                v67 = *(uint32_u *)&local_5050[19476];
                if (v67 == 0) {
                    v68 = 0xffff00000000;
                    v69 = 0xffff000000000000;
                    a4 = 0;
                } else {
                    v21 = NULL;
                    v70 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                    do {
                        v71 = *(uint32_u *)(local_11028 + (uint64_t)v21 + 0x10bf0);
                        v72 = v70->f0x28_64 + ((uint32_t)(uint16_t)v71 << 4);
                        if (*(uint16_u *)(v72 + 8) != (uint16_t)(v71 >> 16)) goto continue_b58;
                        v73 = *(ptr_u *)v72;
                        if (v73 == NULL) goto continue_b58;
                        VCALL(v73, 125)(v73, local_160, v37);
                        a4 = *(uint64_u *)local_160;
                        v70 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                        *(uint64_u *)local_138 = a4;
                        v74 = v70->f0x28_64 + ((uint32_t)(uint16_t)a4 << 4);
                        if (*(uint16_u *)(v74 + 8) != (uint16_t)(a4 >> 16)) goto continue_b58;
                        v75 = ((struct s_144444e40_53 *)(*(ptr_u *)v74));
                        if (v75 == NULL) goto continue_b58;
                        v76 = ((struct s_140039400_35 *)(*(ptr_u *)(v75->f0x8_64 + 32)));
                        if (v76 == NULL) goto continue_b58;
                        if (v76->f0x10_8 == 6) {
                            if ((uint16_t)(a4 >> 32) != 0xfffe) {
                                v77 = ((uint64_t)(sub_1403dc2f0(v75, a4 >> 32)));
                                v70 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                if ((uint16_t)v77 == 0xffff || (uint16_t)v77 >= v76->f0x9a_16 || *(uint64_u *)(v76->f0x70_64 + ((uint64_t)(uint16_t)v77 << 3)) == 0) goto continue_b58;
                                a4 = *(uint64_u *)local_138;
                            }
                        }
                        v78 = a4 & 0xffffffff00000000;
                        v79 = a4 & 0xffff000000000000;
                        *(uint64_u *)&local_138[64] = v79 >> 48;
                        v18 = v78 >> 32;
                        goto L_b61;
                    continue_b58:
                        v21 = ((struct s_140238170_32 *)(((char *)((void *)v21)) + 8));
                    } while ((uint64_t)v67 << 3 != (uint64_t)v21);
                    v68 = 0xffff00000000;
                    v69 = 0xffff000000000000;
                    a4 = 0;
                }
                *(uint64_u *)&local_138[64] = v69 >> 48;
                v18 = v68 >> 32;
            L_b61:
                v80 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v81 = ((char *)(v80)) + ((uint32_t)(uint16_t)a4 << 4);
                if (*(uint16_u *)(((char *)(v81)) + 8) != (uint16_t)(a4 >> 16)) {
                    v82 = 0;
                } else {
                    v82 = *(uint64_u *)v81;
                }
                v83 = 0xffff;
                if (v82 == *(uint64_u *)&local_138[56]) {
                    v36 = 0;
                    v84 = 0xffff;
                    v85 = 0;
                    v86 = ((struct s_140233b20_33 *)(*(ptr_u *)&local_138[56]));
                    v19 = *(uint8_t *)&local_138[79];
                    goto L_b77;
                }
                v87 = *(uint32_u *)local_138;
                v88 = ((char *)(v80)) + ((uint32_t)(uint16_t)v87 << 4);
                if (*(uint16_u *)(((char *)(v88)) + 8) != (uint16_t)(v87 >> 16)) {
                    v36 = 0;
                    v84 = 0xffff;
                    v85 = 0;
                } else {
                    v37 = ((struct s_14002cd70_0 *)(*(ptr_u *)v88));
                    if (v37 != NULL) {
                        sub_1451986d0(v37, ((struct s_1402c5990_0 *)(local_160)));
                        v89 = (void *)v37->f0x8_64;
                        v36 = *(uint64_u *)local_160;
                        v90 = (uint128_t)as_u32(v46 * as_f32((uint32_t)VCALL(v89, 6)(v89)));
                        v84 = v36 >> 48;
                        v83 = v36 >> 32;
                        v85 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), *(uint128_u *)&local_198[16]), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v86 = ((struct s_140233b20_33 *)(*(ptr_u *)&local_138[56]));
                        v19 = *(uint8_t *)&local_138[79];
                        goto L_b77;
                    }
                    v36 = 0;
                    v84 = 0xffff;
                    v85 = 0;
                }
                v86 = ((struct s_140233b20_33 *)(*(ptr_u *)&local_138[56]));
                v19 = *(uint8_t *)&local_138[79];
                goto L_b77;
            }
            v59 = 64;
        L_b63:
            if (a6 == 0) {
                v91 = (v59 & 0xffffffffffff0000) | 0xffff;
                v19 = *(uint8_t *)&local_138[79];
                v84 = *(uint64_u *)&local_138[64];
                v83 = *(uint64_u *)&local_138[48];
                *(uint64_u *)&local_138[64] = v91;
                v86 = NULL;
                a4 = 0;
                v85 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v18 = (v47 & 0xffffffffffff0000) | 0xffff;
            } else {
                v19 = *(uint8_t *)&local_138[79];
                v92 = ((struct s_140003ab0_36 *)(*(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40)));
                v93 = ((char *)((void *)v92)) + (v20 << 4);
                v83 = *(uint64_u *)&local_138[48];
                if (*(uint16_u *)(((char *)(v93)) + 8) == (uint16_t)(uint64_t)v21) {
                    v92 = ((struct s_140003ab0_36 *)(*(ptr_u *)v93));
                    if (v92 != NULL) {
                        v94 = (void *)v92->f0x8_64;
                        v95 = VCALL(v94, 7)(v94, &local_1b8);
                        v84 = *(uint64_u *)&local_138[64];
                        v96 = v_fmul32x4(*(uint128_t *)&local_198[16], local_1b8);
                        *(uint64_u *)&local_138[64] = (v95 & 0xffffffffffff0000) | 0xffff;
                        v86 = NULL;
                        a4 = 0;
                        v85 = v_fmin_x86_32x4(v_fmax_x86_32x4(v96, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v18 = (v47 & 0xffffffffffff0000) | 0xffff;
                        goto L_b77;
                    }
                }
                v97 = ((uint64_t)v92 & 0xffffffffffff0000) | 0xffff;
                v84 = *(uint64_u *)&local_138[64];
                *(uint64_u *)&local_138[64] = v97;
                v86 = NULL;
                a4 = 0;
                v85 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v18 = (v47 & 0xffffffffffff0000) | 0xffff;
            }
        L_b77:
            v98 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v36 << 4);
            if (*(uint16_u *)(v98 + 8) == (uint16_t)(v36 >> 16)) {
                v99 = *(ptr_u *)v98;
                if (v99 != NULL) {
                    if (v86 == v99) {
                        v100 = (struct s_144444e40_62 *)v86->f0x20_64;
                        if (v100 != NULL && (v100->f0x26e_8 & 2) != 0) {
                            sub_1451ee8c0(v100, __noarg, __noarg, __noarg);
                        }
                    }
                    v101 = *(uint16_u *)&local_160[32];
                    v102 = *(uint8_t *)&local_138[78];
                    v103 = *(uint64_u *)&local_160[24];
                    *(uint32_u *)&local_138[16] = v5;
                    *(uint8_t *)&local_138[20] = v19;
                    *(uint8_t *)&local_138[21] = v102;
                    *(uint64_u *)&local_138[22] = v103;
                    *(uint16_u *)&local_138[30] = v101;
                    *(uint128_t *)local_138 = v_fmul32x4(v85, v4);
                    if ((v19 & 1) != 0) {
                        *(float_u *)&local_138[16] = as_f32((uint32_t)v85) * as_f32(v5);
                    }
                    v104 = *(ptr_u *)&local_160[16];
                    local_1a8 = *(uint128_t *)a5;
                    *(uint128_t *)local_198 = *(uint128_t *)v104;
                    *(uint64_u *)v12 = a7;
                    sub_140295220((uint32_t)v36 | (((uint64_t)v83 << 32) | ((uint64_t)v84 << 48)), local_198, ((struct s_140295220_2 *)(local_138)), &local_1a8, __unset(stack_28));
                }
            }
            v105 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v85);
            if ((v19 & 1) != 0) {
                v5 = as_u32(as_f32((uint32_t)v105) * as_f32(v5));
            }
            *(uint32_u *)&local_138[44] = *(uint32_u *)&local_138[44] + 1;
            sub_1452e7a40(((struct class_1461ecb50 *)(local_110a8)));
            ((struct class_146187c20 *)((struct class_146187c20 *)local_110a8))->dtor();
            v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a4 << 4);
            if (*(uint16_u *)(v14 + 8) != (uint16_t)(a4 >> 16)) break;
            v4 = v_fmul32x4(v105, v4);
            v20 = (uint16_t)a4;
            v21 = (struct s_144444e40_35 *)(uint64_t)((uint32_t)a4 >> 16);
        }
    }
    if (*(uint8_t *)&local_220[40] == 1) {
        v106 = *(uint64_u *)&local_220[48];
        if (v106 != 0) {
            sub_144d9c130(v106);
        }
    }
    return sub_14527df60(((struct s_140076200_34 *)(local_220)));
}
