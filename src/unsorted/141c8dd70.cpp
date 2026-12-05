#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c8dd70.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/1400804c0.h"
#include "unsorted/14008e810.h"
#include "unsorted/140196dd0.h"
#include "unsorted/14033c250.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140810f10.h"
#include "unsorted/140821290.h"
#include "unsorted/140acc3f0.h"
#include "unsorted/140c7cc80.h"
#include "unsorted/140c7d270.h"
#include "unsorted/140c7d320.h"
#include "unsorted/140cacd20.h"
#include "unsorted/140cf47a0.h"
#include "unsorted/140f7b380.h"
#include "unsorted/141148cd0.h"
#include "unsorted/141301850.h"
#include "unsorted/1413a8250.h"
#include "unsorted/141585ba0.h"
#include "unsorted/1418595c0.h"
#include "unsorted/1418dc5e0.h"
#include "unsorted/141910af0.h"
#include "unsorted/141921c50.h"
#include "unsorted/1419f9f80.h"
#include "unsorted/141b820e0.h"
#include "unsorted/141c96c90.h"
#include "unsorted/141d8d190.h"
#include "unsorted/141d8d1b0.h"
#include "unsorted/141e00480.h"
#include "unsorted/142109360.h"
#include "unsorted/144637000.h"
#include "unsorted/144641f30.h"
#include "unsorted/14464fb10.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144ee9d60.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/144fdafd0.h"
#include "unsorted/144fde390.h"
#include "unsorted/144fde660.h"
#include "unsorted/144fde790.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1451d1cf0.h"
#include "unsorted/1451f53e0.h"
#include "unsorted/1451f5410.h"
#include "unsorted/1457dae70.h"
#include "unsorted/145a9dfd0.h"
#include "unsorted/145b74ab0.h"
#include "unsorted/145c08290.h"

int8_t class_1466605f0::vf16()
{
    struct class_1463cbb20 *v1, *v5;
    struct s_141c8dd70_32 *v2;
    uint64_t v3, v10;
    struct s_141c8dd70_34 *v4;
    struct s_141c8dd70_33 *v6;
    uint32_t v7;
    struct s_141c8dd70_35 *v8;
    struct s_141c8dd70_36 *v9;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return 1;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return 1;
    }
    v1 = (struct class_1463cbb20 *)this->f0x7d0_64;
    v2 = (struct s_141c8dd70_32 *)this->f0x10_64;
    if ((uint8_t)v1->vt->vf3(v1)   != 0) {
        v3 = this->f0x7d0_64;
        if (*(uint8_t *)(v3 + 311) == 1 && (((uint32_t)*(uint16_u *)(v3 + 16) & 0xfffb) != 0 || (*(uint8_t *)(v3 + 2052) & 0x40) != 0)) {
            sub_141c8df40(this);
            v4 = (struct s_141c8dd70_34 *)sub_144eda700(v2->f0x9c_32);
            if (v4 == NULL || (v4->f0x10_8 & 2) == 0) {
                sub_141c8e620(this);
                sub_141c8ed20(this);
            } else {
                sub_141c8e620(this);
                sub_141c8ed20(this);
                v5 = (struct class_1463cbb20 *)this->f0x7d0_64;
                v5->f0x4d4_32 = 3;
                sub_140821290(((struct s_14008e810_0 *)(v5)));
            }
        }
    }
    v6 = (struct s_141c8dd70_33 *)this->f0x5f0_64;
    if (v6 == NULL) {
        return 1;
    }
    if (*(uint8_t *)(((char *)((void *)v6)) + (uint64_t)v6->f0x180_32 * 320 + 400) != 0) {
        if ((this->f0xa9b_8 & 2) == 0) {
            v7 = v2->f0x9c_32;
            v8 = (struct s_141c8dd70_35 *)sub_1450f21c0(v7);
            if (v8 != NULL) {
                v9 = (struct s_141c8dd70_36 *)v8->f0x28_64;
                if (v9 != NULL && v9->f0x10_32 != 0 && v9->f0x156_8 == 1) goto L_b7;
            }
            sub_141585d10(((void *)(sub_144da10f0(v7))), 2, 0xffffffff);
            v6 = (struct s_141c8dd70_33 *)this->f0x5f0_64;
            if (v6 == NULL) {
                return 1;
            }
        }
    }
L_b7:
    v10 = (uint64_t)v6->f0x180_32 * 320;
    if (*(uint8_t *)(((char *)((void *)v6)) + v10 + 464) != 0 || *(uint8_t *)(((char *)((void *)v6)) + 400 + v10 + 128) != 0) {
        sub_141585d10(((void *)(sub_144da10f0(v2->f0x9c_32))), 2, 0xffffffff);
    }
    return 1;
}

void sub_141c8df40(struct class_1466605f0 *a1)
{
    uint64_t r15;
    uint64_t rbp;
    uint8_t v1;
    uint32_t v2, v4, v5, v33;
    struct s_144ee9d60_1 *v3;
    uint64_t v6, v8, v64;
    struct s_141c8df40_32 *v7;
    struct class_1463cbb20 *v9, *v29, *v34;
    uint128_t v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v23, v24, v25, v26, v27, v28, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79;
    void *v16, *v36;
    float v21;
    struct s_144fde660_0 *v22;
    struct s_141302cd0_1 *v30;
    struct s_141c8df40_33 *v31, *v35;
    v256_t v32;
    uint128_t local_eb8;
    uint8_t local_ea8[48];
    uint8_t local_e78[48];
    uint8_t local_e48[31];
    uint8_t local_e28[48];
    uint8_t local_df8[64];
    uint8_t local_db8[280];
    uint8_t local_c88[32];
    uint64_t local_5f8;

    v1 = a1->f0xa9d_8;
    v2 = (rbp & 0xffffffffffffff00) | v1;
    if ((int8_t)a1->f0xa9c_8 >= 0) {
        if ((v1 & 1) == 0) {
            v3 = (struct s_144ee9d60_1 *)a1->f0x10_64;
            sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_5f8)), v3);
            if (local_5f8 == 0) {
                sub_1451f5530(((struct s_1404610f0_1 *)(local_db8)));
            } else {
                sub_140acc3f0(((struct s_140acc3f0_0 *)(&local_5f8)), ((struct s_1404610f0_1 *)(local_db8)), 0);
            }
            v4 = *(uint32_u *)&local_db8[276];
            v5 = (r15 & 0xffffffffffffff00) | 1;
            if (((v4 != 0) & (*(uint32_u *)&local_db8[272] != 0)) == 1) {
                v6 = ((uint64_t)(sub_1451f53e0(v4)));
                if (v6 != 0) {
                    if (v6 != (uint64_t)v3) {
                        if (v6 != ((uint64_t)(sub_1413a8320(a1->f0x220_32, a1->f0x270_8)))) goto L_b16;
                    }
                    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_c88)), ((struct class_1461bf888 *)(&local_5f8)), 0);
                    *(ptr_u *)local_ea8 = local_c88;
                    *(uint64_u *)&local_ea8[8] = 0;
                    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_ea8)));
                    v7 = ((struct s_140080650_33 *)(*(ptr_u *)local_ea8));
                    while (v7 != NULL) {
                        v8 = ((uint64_t)(sub_1451f53e0(v7->f0x664_32)));
                        if (((v8 == (uint64_t)v3) | (v8 == 0)) != 0) goto continue_141c8e0da;
                        if (v8 != ((uint64_t)(sub_1413a8320(a1->f0x220_32, a1->f0x270_8)))) {
                            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_c88)));
                            goto L_b16;
                        }
                    continue_141c8e0da:
                        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_ea8)));
                        v7 = ((struct s_140080650_33 *)(*(ptr_u *)local_ea8));
                    }
                    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_c88)));
                    goto L_b24;
                }
            L_b16:
                v9 = (struct class_1463cbb20 *)a1->f0x7d0_64;
                v10 = *(uint128_t *)(((char *)((void *)v9)) + 720);
                v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v12 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v14 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v13, v13, 1, 3), v12);
                v15 = v_fadd32x4(v14, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v11, v11, 1, 3), v_fneg32x4(v10)));
                if ((int8_t)v9->f0x7cc_8 < 0 || (int8_t)v9->f0x7d1_8 <= -1) {
                    v15 = v_shuffle32x4(v15, 0, 0, 1, 6, 3);
                }
                v16 = ((char *)((void *)a1)) + 1568;
                v17 = *(uint128_t *)v16;
                v18 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v15, v17), v17);
                v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
                if (v21 > 0.0001f) {
                    if (25.0f > v21) {
                        *(uint128_t *)v16 = v18;
                        v22 = (struct s_144fde660_0 *)v9->vt->vf22(v9, 25.0f, 8589936704.0, v14);
                        sub_144fde390(v22, local_c88, 0);
                        v23 = *(uint128_t *)&local_c88[16];
                        local_eb8 = v23;
                        v24 = v_shuffle32x4(v_fadd32x4(v23, v18), local_eb8, 0, 1, 2, 7);
                        v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v26 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25);
                        v27 = v_fround_rtz32x4(v_fmul32x4(v26, v24));
                        v28 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
                        *(uint128_t *)&local_c88[16] = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v24), 0, 1, 2, 7);
                        sub_145c08290(((struct s_14008e810_0 *)(a1->f0x7d0_64)), local_c88);
                        if (a1->f0x5f0_64 != 0) {
                            v29 = (struct class_1463cbb20 *)a1->f0x7d0_64;
                            v30 = (struct s_141302cd0_1 *)v29->vt->vf22(v29);
                            v31 = (struct s_141c8df40_33 *)a1->f0x5f0_64;
                            sub_141302cd0(((struct s_140a0ad50_0 *)(local_e78)), v30);
                            v32 = *(v256_u *)&local_e78[16];
                            *(v256_u *)(((char *)((void *)v31)) + 1360) = *(v256_u *)local_e78;
                            *(v256_u *)(((char *)((void *)v31)) + 1376) = v32;
                            sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v31)) + 1408)), ((struct s_142b7ddb0_1 *)(local_e48)));
                            v33 = *(uint32_u *)&local_e48[27];
                            v31->f0x598_32 = *(uint32_u *)&local_e48[24];
                            v31->f0x59b_32 = v33;
                            v34 = (struct class_1463cbb20 *)a1->f0x7d0_64;
                            v35 = (struct s_141c8df40_33 *)a1->f0x5f0_64;
                            v36 = (void *)sub_140813670(((void *)(v34->f0x780_64)), v34->f0x7c8_32);
                            VCALL(v36, 5)(v36, local_df8);
                            v37 = *(uint128_t *)local_df8;
                            v38 = *(uint128_t *)&local_df8[16];
                            v39 = *(uint128_t *)&local_df8[32];
                            v40 = *(uint32_u *)&local_df8[40];
                            v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                            v42 = *(uint128_t *)&local_df8[48];
                            v43 = v_shuffle32x4(v39, v_shuffle32x4(v37, v38, 0, 5, 2, 3), 4, 5, 2, 3);
                            v44 = v_shuffle32x4(v_shuffle32x4(v37, v38, 4, 5, 2, 3), v39, 0, 5, 2, 3);
                            v45 = v_shuffle32x4(v44, v44, 1, 2, 4, 4);
                            v46 = v_fadd32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 6), v_shuffle32x4(v43, v43, 1, 2, 4, 5));
                            v47 = v_fadd32x4(v46, v_shuffle32x4(v43, v43, 0, 1, 6, 4));
                            v48 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v43, v46), v47, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v49 = rsqrtps(v48);
                            v50 = v_shuffle32x4(v_shuffle32x4(v38, v39, 4, 5, 2, 3), v37, 2, 0, 5, 4);
                            v51 = v_fadd32x4(v50, v45);
                            v52 = v_fsub32x4(v50, v45);
                            v53 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v54 = v_shuffle32x4(v51, v52, 4, 1, 2, 3);
                            v55 = v_shuffle32x4(v51, v52, 0, 5, 2, 3);
                            v56 = (uint32_t)v53;
                            v57 = v_fmuladd32x4(v37, v37, v_fmuladd32x4(v38, v38, v_fmul32x4(v39, v39)));
                            v58 = *(uint32_u *)local_df8;
                            v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
                            v60 = *(uint32_u *)&local_df8[20];
                            v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                            v62 = (uint32_t)v_fcmp_olt32x4(0, v47);
                            *(uint128_t *)local_e28 = v_select32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v53, v53, 3, 3, 7, 7), v_shuffle32x4(v52, v48, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v59, v41) & v_fcmp_olt32x4(v61, v41), v_fmul32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v51, v52, 1, 0, 6, 6), v48, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v59, v61), v_fmul32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v55, v55, 1, 2), v48, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v54, v54, 0, 2, 5, 4), v48, 4, 1, 2, 3)))));
                            v63 = v_fround_rtz32x4(v_fmul32x4(v26, v42));
                            v64 = v_truncsats32to16x4(v_ftosi_rtz32x4(v63));
                            v65 = rsqrtps(v57);
                            *(uint128_t *)&local_e28[16] = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v63, u128(0xc2000000c2000000, 0xc2000000c2000000), v42), 4, 5, 2, 3), ((uint128_t)v64 << 64) | v64, 0, 1, 2, 4);
                            *(uint128_t *)&local_e28[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v57);
                            sub_140cf6220(((struct s_140380920_0 *)(v30)), ((struct s_14007c4d0_32 *)(local_ea8)), local_e28, 0);
                            v66 = *(uint128_t *)local_ea8;
                            v67 = *(uint32_u *)&local_ea8[12];
                            v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
                            v69 = *(uint128_t *)&local_ea8[32];
                            v70 = *(uint128_t *)&local_ea8[16];
                            v71 = v_fadd32x4(v66, v66);
                            v72 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
                            v73 = v_shuffle32x4(v66, v66, 2, 0, 5, 7);
                            v74 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
                            v75 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
                            v76 = v_fmuladd32x4(v73, v71, v_fmul32x4(v74, v68));
                            v77 = v_fmuladd32x4(v_fneg32x4(v68), v75, v_fmul32x4(v72, v71));
                            v78 = v_fmuladd32x4(v_fneg32x4(v75), v73, v_fneg32x4(v_fmuladd32x4(v72, v74, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            *(uint128_t *)(((char *)((void *)v35)) + 1520) = v_fmul32x4(v_shuffle32x4(v77, v_shuffle32x4(v78, v76, 0, 5, 2, 3), 4, 5, 2, 3), v69);
                            *(uint128_t *)(((char *)((void *)v35)) + 1536) = v_fmul32x4(v_shuffle32x4(v76, v_shuffle32x4(v77, v78, 0, 5, 2, 3), 4, 5, 2, 3), v69);
                            *(uint128_t *)(((char *)((void *)v35)) + 1552) = v_fmul32x4(v_shuffle32x4(v78, v_shuffle32x4(v76, v77, 0, 5, 2, 3), 4, 5, 2, 3), v69);
                            v79 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            *(uint128_t *)(((char *)((void *)v35)) + 1568) = v_fmuladd32x4(v_shuffle64x2(v79, v79, 1, 3), 0x4200000042000000, v70);
                        }
                        v5 = v2;
                    }
                }
            }
        L_b24:
            v2 = v5;
        }
    }
    if (((uint8_t)v2 & 1) != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 1568) = 0;
    }
    return;
}

void sub_141c8e620(struct class_1466605f0 *a1)
{
    struct s_141c8e620_32 *v1, *v25, *v29;
    struct s_1419fa310_0 *v2;
    struct s_141c8e620_33 *v3;
    struct s_141c8e620_34 *v4;
    struct s_141c8e620_35 *v5, *v6, *v7;
    uint64_t v8, v10, v12, v58;
    void *v9, *v30;
    uint128_t v11, v14, v15, v16, v17, v18, v19, v20, v21, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73;
    uint32_t v13, v23, v24, v27;
    v256_t v22, v26;
    struct class_1463cbb20 *v28;
    uint64_t local_288;
    uint32_t local_280;
    uint128_t local_278;
    uint8_t local_268[48];
    uint8_t local_238[31];
    uint8_t local_218[48];
    uint8_t local_1e8[31];
    uint8_t local_1c8[48];
    uint8_t local_198[48];
    uint8_t local_168[48];
    uint8_t local_138[48];
    uint8_t local_108[64];

    v1 = (struct s_141c8e620_32 *)a1->f0x5f0_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x3e_8 & 0x20) == 0) {
        return;
    }
    v2 = (struct s_1419fa310_0 *)a1->f0x10_64;
    v3 = (struct s_141c8e620_33 *)sub_1413a8320(a1->f0x220_32, a1->f0x270_8);
    if ((uint8_t)sub_142109360(v2, v3) == 0) {
        if ((a1->f0xa98_8 & 4) == 0) {
            if ((uint8_t)sub_1419fa310(v2, v3, 1, 1, 137) != 0) {
                v4 = (struct s_141c8e620_34 *)a1->f0x128_64;
                if ((v4->f0x7b_8 & 1) == 0 && v4->f0x30_64 == 0) {
                    *(uint64_u *)&local_268[6] = 0;
                    *(uint64_u *)local_268 = 0;
                    if ((uint8_t)sub_1451d1cf0(v3->f0x9c_32, local_268) != 0 && (*(uint8_t *)&local_268[12] & 8) != 0) {
                        a1->f0xa98_8 = a1->f0xa98_8 | 4;
                    }
                }
            }
        }
    }
    v5 = (struct s_141c8e620_35 *)sub_141910af0(((struct s_140cacd20_34 *)(a1->f0x128_64)), a1->f0x5e0_32);
    v6 = (struct s_141c8e620_35 *)v5->f0x50_64;
    v7 = v6 == NULL ? v5 : v6;
    if ((a1->f0xa98_8 & 4) != 0) {
        if ((uint8_t)sub_141921c50(((struct s_140a0ad50_0 *)(((char *)((void *)a1)) + 1392))) != 0) goto L_b13;
    }
    if ((uint8_t)sub_141d8d6d0(((struct s_140cacd20_0 *)(a1)), v2, ((struct s_141d8d6d0_2 *)(v7)), ((struct s_141d8d6d0_3 *)(((char *)((void *)a1)) + 1328))) == 0) {
        return;
    }
L_b13:
    v8 = ((uint64_t)(sub_144fde790(a1->f0x820_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x82c_8)));
    if (v8 != ((uint64_t)(sub_144fde790(a1->f0x5b0_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x5bc_8)))) {
        return;
    }
    v9 = ((char *)((void *)a1)) + 1392;
    if ((v7->f0x45_8 & 0xc) == 0) {
        sub_144650a10(a1, local_268, ((struct s_140006c10_32 *)(v9)), ((struct s_14464fb10_3 *)(v5)), ((uint64_t)(v7)));
        v10 = (uint64_t)local_268;
    } else {
        sub_14464fb10(a1, local_268, ((struct s_140006c10_32 *)(v9)), ((struct s_14464fb10_3 *)(v5)), ((uint64_t)(v7)));
        v10 = (uint64_t)local_268;
    }
    v11 = *(uint128_t *)(v10 + 16);
    v12 = *(uint64_u *)v10;
    v13 = *(uint32_u *)(v10 + 12);
    v14 = *(uint128_t *)(v10 + 32);
    local_280 = *(uint32_u *)(v10 + 8);
    local_288 = v12;
    v15 = v_fadd32x4(v11, *(uint128_u *)(((char *)((void *)a1)) + 1568));
    local_278 = v11;
    v16 = v_shuffle32x4(v15, local_278, 0, 1, 2, 7);
    v17 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint64_u *)local_138 = local_288;
    *(uint32_u *)&local_138[8] = local_280;
    *(uint32_u *)&local_138[12] = v13;
    v18 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17);
    v19 = v_fround_rtz32x4(v_fmul32x4(v18, v16));
    v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
    v21 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v16), 0, 1, 2, 7);
    *(uint128_t *)&local_138[16] = v21;
    *(uint128_t *)&local_138[32] = v14;
    sub_141c96c90(((struct s_141c96c90_0 *)(local_268)), ((struct s_1400016d0_33 *)(sub_144fde790(a1->f0x820_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x82c_8))), local_138, 1);
    v22 = *(v256_u *)local_268;
    *(v256_u *)(((char *)((void *)a1)) + 2032) = *(v256_u *)&local_268[16];
    *(v256_u *)(((char *)((void *)a1)) + 2016) = v22;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 2064)), ((struct s_142b7ddb0_1 *)(local_238)));
    v23 = *(uint32_u *)&local_238[24];
    a1->f0x82b_32 = *(uint32_u *)&local_238[27];
    a1->f0x828_32 = v23;
    v24 = local_280;
    *(uint64_u *)local_168 = local_288;
    *(uint32_u *)&local_168[8] = v24;
    *(uint32_u *)&local_168[12] = v13;
    *(uint128_t *)&local_168[16] = v21;
    *(uint128_t *)&local_168[32] = v14;
    sub_141c96c90(((struct s_141c96c90_0 *)(local_268)), ((struct s_1400016d0_33 *)(sub_144fde790(a1->f0x820_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x82c_8))), local_168, 1);
    sub_1446411d0(((struct s_1446411d0_0 *)(a1)), ((struct s_1446411d0_1 *)(local_268)));
    v25 = (struct s_141c8e620_32 *)a1->f0x5f0_64;
    sub_141302cd0(((struct s_140a0ad50_0 *)(local_218)), ((struct s_141302cd0_1 *)(local_268)));
    v26 = *(v256_u *)&local_218[16];
    *(v256_u *)(((char *)((void *)v25)) + 1360) = *(v256_u *)local_218;
    *(v256_u *)(((char *)((void *)v25)) + 1376) = v26;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v25)) + 1408)), ((struct s_142b7ddb0_1 *)(local_1e8)));
    v27 = *(uint32_u *)&local_1e8[27];
    v25->f0x598_32 = *(uint32_u *)&local_1e8[24];
    v25->f0x59b_32 = v27;
    v28 = (struct class_1463cbb20 *)a1->f0x7d0_64;
    v29 = (struct s_141c8e620_32 *)a1->f0x5f0_64;
    v30 = (void *)sub_140813670(((void *)(v28->f0x780_64)), v28->f0x7c8_32);
    VCALL(v30, 5)(v30, local_108);
    v31 = *(uint128_t *)local_108;
    v32 = *(uint128_t *)&local_108[16];
    v33 = *(uint128_t *)&local_108[32];
    v34 = *(uint32_u *)&local_108[20];
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = v_shuffle32x4(v33, v_shuffle32x4(v31, v32, 0, 5, 2, 3), 4, 5, 2, 3);
    v37 = v_shuffle32x4(v_shuffle32x4(v31, v32, 4, 5, 2, 3), v33, 0, 5, 2, 3);
    v38 = v_shuffle32x4(v37, v37, 1, 2, 4, 4);
    v39 = v_fadd32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 6), v_shuffle32x4(v36, v36, 1, 2, 4, 5));
    v40 = v_fadd32x4(v39, v_shuffle32x4(v36, v36, 0, 1, 6, 4));
    v41 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v36, v39), v40, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v42 = rsqrtps(v41);
    v43 = v_shuffle32x4(v_shuffle32x4(v32, v33, 4, 5, 2, 3), v31, 2, 0, 5, 4);
    v44 = v_fadd32x4(v43, v38);
    v45 = v_fsub32x4(v43, v38);
    v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v47 = v_shuffle32x4(v44, v45, 1, 0, 4, 6);
    v48 = v_shuffle32x4(v44, v45, 0, 5, 2, 3);
    v49 = (uint32_t)v46;
    v50 = v_fmuladd32x4(v31, v31, v_fmuladd32x4(v32, v32, v_fmul32x4(v33, v33)));
    v51 = *(uint32_u *)local_108;
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = (uint32_t)v_fcmp_olt32x4(0, v40);
    v54 = *(uint32_u *)&local_108[40];
    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    *(uint128_t *)local_1c8 = v_select32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v_shuffle32x4(v45, v41, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v52, v55) & v_fcmp_olt32x4(v35, v55), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_shuffle32x4(v47, v41, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v52, v35), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v48, v48, 1, 2), v41, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v44, v47, 0, 2, 4, 6), v41, 4, 1, 2, 3)))));
    v56 = *(uint128_t *)&local_108[48];
    v57 = v_fround_rtz32x4(v_fmul32x4(v18, v56));
    v58 = v_truncsats32to16x4(v_ftosi_rtz32x4(v57));
    v59 = rsqrtps(v50);
    *(uint128_t *)&local_1c8[16] = v_shuffle32x4(v_shuffle32x4(v56, v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), v56), 4, 5, 2, 3), ((uint128_t)v58 << 64) | v58, 0, 1, 2, 4);
    *(uint128_t *)&local_1c8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v50);
    sub_140cf6220(((struct s_140380920_0 *)(local_268)), ((struct s_14007c4d0_32 *)(local_198)), local_1c8, 0);
    v60 = *(uint128_t *)local_198;
    v61 = *(uint32_u *)&local_198[12];
    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
    v63 = *(uint128_t *)&local_198[32];
    v64 = *(uint128_t *)&local_198[16];
    v65 = v_fadd32x4(v60, v60);
    v66 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
    v67 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
    v68 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
    v69 = v_shuffle32x4(v65, v65, 2, 0, 5, 7);
    v70 = v_fmuladd32x4(v67, v65, v_fmul32x4(v68, v62));
    v71 = v_fmuladd32x4(v_fneg32x4(v62), v69, v_fmul32x4(v66, v65));
    v72 = v_fmuladd32x4(v_fneg32x4(v69), v67, v_fneg32x4(v_fmuladd32x4(v66, v68, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)(((char *)((void *)v29)) + 1520) = v_fmul32x4(v_shuffle32x4(v71, v_shuffle32x4(v72, v70, 0, 5, 2, 3), 4, 5, 2, 3), v63);
    *(uint128_t *)(((char *)((void *)v29)) + 1536) = v_fmul32x4(v_shuffle32x4(v70, v_shuffle32x4(v71, v72, 0, 5, 2, 3), 4, 5, 2, 3), v63);
    *(uint128_t *)(((char *)((void *)v29)) + 1552) = v_fmul32x4(v_shuffle32x4(v72, v_shuffle32x4(v70, v71, 0, 5, 2, 3), 4, 5, 2, 3), v63);
    v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)v29)) + 1568) = v_fmuladd32x4(v_shuffle64x2(v73, v73, 1, 3), 0x4200000042000000, v64);
    *(uint128_t *)(a1->f0x5f0_64 + 1584) = *(uint128_t *)(((char *)((void *)a1)) + 1344);
    sub_14464cf60(a1, ((struct s_140380920_0 *)(local_268)), 0);
    return;
}

uint64_t sub_141c8ed20(struct class_1466605f0 *a1)
{
    struct s_140c7cc90_1 *v1;
    struct s_141c8ed20_33 *v2;
    struct s_145a9dfd0_0 *v3, *v70;
    void *v4, *v14, *v60;
    struct s_141c8ed20_32 *v5;
    uint32_t v6, v7, v11;
    struct class_1463cbb20 *v8, *v12, *v63;
    struct s_141c8ed20_34 *v9, *v13, *v59, *v69;
    v256_t v10;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v62;
    uint64_t v43;
    float v61, v65;
    struct s_141c8ed20_36 *v64, *v66, *v67, *v68;
    bool v71;
    uint32_t local_238;
    uint8_t local_234[12];
    uint8_t local_228[48];
    uint8_t local_1f0[24];
    uint8_t local_1d8[48];
    uint8_t local_1a8[31];
    uint8_t local_188[80];
    uint8_t local_138[48];
    uint8_t local_108[64];

    v1 = (struct s_140c7cc90_1 *)a1->f0x10_64;
    v2 = (struct s_141c8ed20_33 *)sub_141910af0(((struct s_140cacd20_34 *)(a1->f0x128_64)), a1->f0x5e0_32);
    if (v2 == NULL || v1 == NULL) {
        return (uint64_t)v2;
    }
    if ((a1->f0xa9e_8 & 8) != 0 || (v2->f0x44_8 & 0x40) == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_141c8ed20_33 *)a1->f0x5f0_64;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_141c8ed20_33 *)sub_141859a40(*(uint32_u *)(((char *)((void *)v2)) + 80), *(uint32_u *)(((char *)((void *)v2)) + 124));
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    sub_140f7b380(((struct s_14008e810_0 *)(a1->f0x7d0_64)), 1);
    v3 = (struct s_145a9dfd0_0 *)a1->f0xa18_64;
    if (v3 != NULL) {
        sub_145a9dfd0(v3, ((struct s_141c8ed20_35 *)(((char *)((void *)a1)) + 2552)));
    }
    sub_141d8d6d0(((struct s_140cacd20_0 *)(a1)), v1, ((struct s_141d8d6d0_2 *)(sub_141910af0(((struct s_140cacd20_34 *)(a1->f0x128_64)), a1->f0x5e0_32))), ((struct s_141d8d6d0_3 *)(((char *)((void *)a1)) + 1328)));
    v4 = ((char *)((void *)a1)) + 1392;
    sub_1446411d0(((struct s_1446411d0_0 *)(a1)), ((struct s_1446411d0_1 *)(v4)));
    sub_141d8d190(a1, ((struct s_140a0ad50_0 *)(local_188)));
    sub_145b75710(((struct s_140cacd20_0 *)(a1)), ((struct s_140005a50_0 *)(local_234)));
    v5 = (struct s_141c8ed20_32 *)a1->f0x128_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        sub_141b820e0(((void *)(v5->f0x58_64)), v5->f0x60_16, &local_238, 0);
        v6 = local_238;
    }
    v7 = a1->f0x500_32;
    *(uint32_u *)&local_1f0[8] = 0;
    *(ptr_u *)local_1f0 = (void *)&g_1466dfd60;
    *(uint32_u *)&local_1f0[20] = v7;
    *(uint32_u *)&local_1f0[16] = v6;
    v8 = (struct class_1463cbb20 *)a1->f0x7d0_64;
    sub_140c7d270(((struct s_14020bbd0_32 *)(local_228)), ((uint64_t)(local_1f0)), ((struct s_14001b020_1 *)(local_234)));
    sub_140c7cc80(((struct s_14008e810_0 *)(v8)), v1, ((struct s_1403823f0_1 *)(local_188)), ((struct s_140c7cc90_3 *)(local_228)), 1);
    sub_141d8d250(((struct s_140cacd20_0 *)(a1)));
    sub_145b75630(((struct s_141148be0_0 *)(a1->f0x5f0_64)), a1->f0x7d0_64);
    v9 = (struct s_141c8ed20_34 *)a1->f0x5f0_64;
    sub_141302cd0(((struct s_140a0ad50_0 *)(local_1d8)), ((struct s_141302cd0_1 *)(v4)));
    v10 = *(v256_u *)&local_1d8[16];
    *(v256_u *)(((char *)((void *)v9)) + 1360) = *(v256_u *)local_1d8;
    *(v256_u *)(((char *)((void *)v9)) + 1376) = v10;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v9)) + 1408)), ((struct s_142b7ddb0_1 *)(local_1a8)));
    v11 = *(uint32_u *)&local_1a8[27];
    v9->f0x598_32 = *(uint32_u *)&local_1a8[24];
    v9->f0x59b_32 = v11;
    v12 = (struct class_1463cbb20 *)a1->f0x7d0_64;
    v13 = (struct s_141c8ed20_34 *)a1->f0x5f0_64;
    v14 = (void *)sub_140813670(((void *)(v12->f0x780_64)), v12->f0x7c8_32);
    VCALL(v14, 5)(v14, local_108);
    v15 = *(uint128_t *)local_108;
    v16 = *(uint128_t *)&local_108[16];
    v17 = *(uint128_t *)&local_108[32];
    v18 = *(uint32_u *)&local_108[40];
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = *(uint128_t *)&local_108[48];
    v21 = v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
    v22 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v17, 0, 5, 2, 3);
    v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 4);
    v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 6), v_shuffle32x4(v21, v21, 1, 2, 4, 5));
    v25 = v_fadd32x4(v24, v_shuffle32x4(v21, v21, 0, 1, 6, 4));
    v26 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v21, v24), v25, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = rsqrtps(v26);
    v28 = v_shuffle32x4(v_shuffle32x4(v16, v17, 4, 5, 2, 3), v15, 2, 0, 5, 4);
    v29 = v_fadd32x4(v28, v23);
    v30 = v_fsub32x4(v28, v23);
    v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v32 = v_shuffle32x4(v29, v30, 4, 1, 2, 3);
    v33 = v_shuffle32x4(v29, v30, 0, 5, 2, 3);
    v34 = (uint32_t)v31;
    v35 = v_fmuladd32x4(v15, v15, v_fmuladd32x4(v16, v16, v_fmul32x4(v17, v17)));
    v36 = *(uint32_u *)local_108;
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = *(uint32_u *)&local_108[20];
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = (uint32_t)v_fcmp_olt32x4(0, v25);
    *(uint128_t *)local_138 = v_select32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), v_shuffle32x4(v30, v26, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v37, v19) & v_fcmp_olt32x4(v39, v19), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v29, v30, 1, 0, 6, 6), v26, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v37, v39), v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v33, v33, 1, 2), v26, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v32, v32, 0, 2, 5, 4), v26, 4, 1, 2, 3)))));
    v41 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v42 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v41, v41), v20));
    v43 = v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
    v44 = rsqrtps(v35);
    *(uint128_t *)&local_138[16] = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), ((uint128_t)v43 << 64) | v43, 0, 1, 2, 4);
    *(uint128_t *)&local_138[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v35);
    sub_140cf6220(((struct s_140380920_0 *)(v4)), ((struct s_14007c4d0_32 *)(local_228)), local_138, 0);
    v45 = *(uint128_t *)local_228;
    v46 = *(uint32_u *)&local_228[12];
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = *(uint128_t *)&local_228[32];
    v49 = *(uint128_t *)&local_228[16];
    v50 = v_fadd32x4(v45, v45);
    v51 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
    v52 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
    v53 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
    v54 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
    v55 = v_fmuladd32x4(v52, v50, v_fmul32x4(v53, v47));
    v56 = v_fmuladd32x4(v_fneg32x4(v47), v54, v_fmul32x4(v51, v50));
    v57 = v_fmuladd32x4(v_fneg32x4(v54), v52, v_fneg32x4(v_fmuladd32x4(v51, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)(((char *)((void *)v13)) + 1520) = v_fmul32x4(v_shuffle32x4(v56, v_shuffle32x4(v57, v55, 0, 5, 2, 3), 4, 5, 2, 3), v48);
    *(uint128_t *)(((char *)((void *)v13)) + 1536) = v_fmul32x4(v_shuffle32x4(v55, v_shuffle32x4(v56, v57, 0, 5, 2, 3), 4, 5, 2, 3), v48);
    *(uint128_t *)(((char *)((void *)v13)) + 1552) = v_fmul32x4(v_shuffle32x4(v57, v_shuffle32x4(v55, v56, 0, 5, 2, 3), 4, 5, 2, 3), v48);
    v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)v13)) + 1568) = v_fmuladd32x4(v_shuffle64x2(v58, v58, 1, 3), 0x4200000042000000, v49);
    *(uint128_t *)(a1->f0x5f0_64 + 1584) = *(uint128_t *)(((char *)((void *)a1)) + 1344);
    sub_14464cf60(a1, ((struct s_140380920_0 *)(v4)), 0);
    v59 = (struct s_141c8ed20_34 *)a1->f0x5f0_64;
    v60 = (void *)v59->f0x410_64;
    v61 = v59->f0x80_f32 - v59->f0x50_f32;
    v62 = VCALL(v60, 4)(v60);
    v63 = (struct class_1463cbb20 *)a1->f0x7d0_64;
    v64 = (struct s_141c8ed20_36 *)v63->f0x780_64;
    if (v64 != NULL) {
        v65 = as_f32((uint32_t)v62) * v61;
        v64->f0x20_f32 = v65;
        v64->f0x24_f32 = v65;
        v64->f0x28_f32 = v65;
        v64->f0x34_f32 = v65;
        v64->f0x3c_f32 = v65;
        v64->f0x50_8 = v64->f0x50_8 | 7;
        VCALL(v64, 20)(v64);
        v63 = (struct class_1463cbb20 *)a1->f0x7d0_64;
        v66 = (struct s_141c8ed20_36 *)v63->f0x780_64;
        if (v66 != NULL) {
            v66->f0x20_f32 = v65;
            v66->f0x24_f32 = v65;
            v66->f0x28_f32 = v65;
            v66->f0x50_8 = v66->f0x50_8 | 1;
            VCALL(v66, 20)(v66);
            v63 = (struct class_1463cbb20 *)a1->f0x7d0_64;
            v67 = (struct s_141c8ed20_36 *)v63->f0x780_64;
            if (v67 != NULL) {
                v67->f0x34_f32 = v65;
                v67->f0x50_8 = v67->f0x50_8 | 2;
                VCALL(v67, 20)(v67);
                v63 = (struct class_1463cbb20 *)a1->f0x7d0_64;
                v68 = (struct s_141c8ed20_36 *)v63->f0x780_64;
                if (v68 != NULL) {
                    v68->f0x40_f32 = v65;
                    VCALL(v68, 20)(v68);
                    v63 = (struct class_1463cbb20 *)a1->f0x7d0_64;
                }
            }
        }
    }
    sub_140c7d320(((struct s_14008e810_0 *)(v63)), f32_max_x86(*(float_u *)(a1->f0x5f0_64 + 80), 0.0f));
    sub_140821290(((struct s_14008e810_0 *)(a1->f0x7d0_64)));
    a1->f0xa00_64 = 0;
    a1->f0x9f8_64 = ((uint64_t)(sub_1457daf00(a1, ((uint64_t)(sub_141148cd0)), 0, ((char *)((void *)a1)) + 2560)));
    v69 = (struct s_141c8ed20_34 *)a1->f0x5f0_64;
    v70 = (struct s_145a9dfd0_0 *)a1->f0xa18_64;
    v71 = v70 == NULL;
    a1->f0xa18_64 = v71 ? (uint64_t)&v69->f0x680_64 : (uint64_t)v70;
    if (-(uint64_t)v70 != 0) {
        v2 = v71 ? NULL : (struct s_141c8ed20_33 *)v70;
        a1->f0xa9e_8 = a1->f0xa9e_8 | 8;
        return (uint64_t)v2;
    }
    v2 = (struct s_141c8ed20_33 *)v69->f0x688_64;
    if (v2 == NULL) {
        v69->f0x688_64 = (uint64_t)&a1->f0x9f8_64;
        v69->f0x680_64 = (uint64_t)&a1->f0x9f8_64;
    } else {
        *(ptr_u *)(((char *)((void *)v2)) + 16) = ((char *)((void *)a1)) + 2552;
        v2 = (struct s_141c8ed20_33 *)v69->f0x688_64;
        a1->f0xa10_64 = (uint64_t)v2;
        v69->f0x688_64 = (uint64_t)&a1->f0x9f8_64;
        if (v69->f0x680_64 == 0) {
            v69->f0x680_64 = (uint64_t)&a1->f0x9f8_64;
            v69->f0x690_64 = v69->f0x690_64 + 1;
            a1->f0xa9e_8 = a1->f0xa9e_8 | 8;
            return (uint64_t)v2;
        }
    }
    v69->f0x690_64 = v69->f0x690_64 + 1;
    a1->f0xa9e_8 = a1->f0xa9e_8 | 8;
    return (uint64_t)v2;
}
