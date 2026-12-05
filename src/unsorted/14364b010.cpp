#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14364b010.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014650.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003bd80.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14008e810.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14025cea0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140462760.h"
#include "unsorted/140810f10.h"
#include "unsorted/14081b300.h"
#include "unsorted/140821290.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/140c03ec0.h"
#include "unsorted/140c7cc80.h"
#include "unsorted/140c7d270.h"
#include "unsorted/140c7d290.h"
#include "unsorted/140c7d320.h"
#include "unsorted/140c7d420.h"
#include "unsorted/140c7db70.h"
#include "unsorted/140f7b380.h"
#include "unsorted/1416d8a90.h"
#include "unsorted/1418dc5e0.h"
#include "unsorted/14190a140.h"
#include "unsorted/141ae9640.h"
#include "unsorted/141b27590.h"
#include "unsorted/141bb5640.h"
#include "unsorted/141bb68d0.h"
#include "unsorted/141d0a7c0.h"
#include "unsorted/142b675f0.h"
#include "unsorted/142b67690.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fde390.h"
#include "unsorted/144fde440.h"
#include "unsorted/144fde660.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1453b2c90.h"
#include "unsorted/145801370.h"
#include "unsorted/145d2b750.h"

void class_14647d050::vf12(void *a2, struct s_14364b010_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v8, v13, v16, v28, v29, v31, v35, v38, v39, v41, v45, v48, v70, v76, v77, v83, v84, v100,
        v101, v102, v103;
    uint32_t v2, v6, v11, v26, v30, v33, v34, v36, v40, v43, v44, v69, v78;
    struct s_14364b010_32 *v3;
    struct s_14364b010_35 *v4;
    struct s_14364b010_36 *v5;
    void *v7, *v12, *v20, *v23, *v27, *v32, *v37, *v42, *v66, *v68, *v85, *v86;
    struct s_14364b010_34 *v9;
    struct s_14364b010_33 *v10;
    struct s_140c05810_0 *v14;
    struct s_14364b010_37 *v15;
    struct s_14364b010_38 *v17;
    struct s_140c7cc90_0 *v18;
    struct s_14364b010_39 *v19;
    struct s_14364b010_40 *v21;
    struct s_14364b010_41 *v22;
    struct s_14364b010_42 *v24;
    struct s_140c7cc90_1 *v25;
    struct class_1462e6510 *v46;
    struct s_144fde660_0 *v47;
    struct s_14364b010_47 *v49;
    uint128_t v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v72, v90, v97,
        v98;
    struct s_14364b010_46 *v51;
    struct s_14364b010_49 *v67;
    struct s_14364b010_50 *v71;
    struct s_14364b010_51 *v73;
    int32_t v74, v75, v79, v81, v82;
    struct s_14364b010_52 *v80;
    float v87, v94, v96;
    uint8_t v88;
    struct s_14364c050_2 *v89;
    struct s_14364b010_53 *v91, *v95, *v99;
    struct s_14364b010_54 *v92;
    struct s_140c7d290_1 *v93;
    uint64_t local_1c0;
    uint8_t local_1b8[112];
    uint8_t local_148[64];
    uint8_t local_108[48];
    uint8_t local_d0[12];
    uint8_t local_c0[24];
    uint8_t local_a8[28];

    v1 = this->f0x40_64;
    v2 = a5;
    *(ptr_u *)&local_1b8[88] = a2;
    if (((v2 == 0) | ((a4 == 0) | (v1 == 0))) != 0) {
        return;
    }
    v3 = (struct s_14364b010_32 *)a3->f0x40_64;
    local_1c0 = (uint64_t)a3;
    if (v3 == NULL) {
        v4 = (struct s_14364b010_35 *)a3->f0x38_64;
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_14364b010_36 *)v4->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x10_64;
                v8 = 0;
                do {
                    v9 = ((struct s_1402137d0_36 *)(*(ptr_u *)(((char *)(v7)) + v8)));
                    if (v9 != NULL) {
                        if ((uint8_t)VCALL(v9, 0)(v9, 0x5c496c1e)   != 0) goto break_b19;
                    }
                    v8 = v8 + 8;
                } while ((uint64_t)v6 << 3 != v8);
            }
            v5 = (struct s_14364b010_36 *)v5->f0x28_64;
            if (v5 == NULL) {
                return;
            }
        }
    } else {
        v10 = (struct s_14364b010_33 *)v3->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x10_64;
                v13 = 0;
                do {
                    v9 = ((struct s_1402137d0_36 *)(*(ptr_u *)(((char *)(v12)) + v13)));
                    if (v9 != NULL) {
                        if ((uint8_t)VCALL(v9, 0)(v9, 0x5c496c1e)   != 0) goto break_b19;
                    }
                    v13 = v13 + 8;
                } while ((uint64_t)v11 << 3 != v13);
            }
            v10 = (struct s_14364b010_33 *)v10->f0x28_64;
            if (v10 == NULL) {
                return;
            }
        }
    }
break_b19:
    v14 = (struct s_140c05810_0 *)sub_140c05930(a4);
    v15 = (struct s_14364b010_37 *)local_1c0;
    if (v14 == NULL) {
        return;
    }
    v16 = ((uint64_t)(sub_140c05810(v14, v2, 1)));
    if (v16 == 0) {
        return;
    }
    v17 = (struct s_14364b010_38 *)v15->f0x40_64;
    if (v17 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v17, 0)(v17, 0x30141933)   == 0) {
        return;
    }
    v18 = (struct s_140c7cc90_0 *)v9->f0x28_64;
    v19 = (struct s_14364b010_39 *)a6;
    sub_140f7b380(v18, 1);
    v20 = ((char *)((void *)v19)) + 528;
    sub_140a0ad50(((struct s_140a0ad50_0 *)(v20)));
    v19->f0x260_64 = 0;
    v19->f0x268_32 = 0;
    *(uint32_u *)&local_c0[8] = 0;
    *(ptr_u *)&local_1b8[80] = ((char *)((void *)v19)) + 608;
    *(ptr_u *)local_c0 = (void *)&g_1466e1760;
    *(uint64_u *)&local_c0[16] = v16;
    if ((uint8_t)sub_141bb5640(((struct s_141bb5640_0 *)(this->f0x40_64)), v18, v20, ((struct s_14005d3e0_1 *)(((char *)((void *)v19)) + 608)), ((uint64_t)(v15)), ((uint64_t)(local_c0))) == 0) {
        if (v19->f0x58_32 == 0xcadd4d8e) {
            sub_14025cea0(((struct s_1400199d0_0 *)(*(uint64_u *)(VCALL(v17, 31)(v17)   + 80))), 0x87059d92, 1);
        }
    } else {
        v21 = (struct s_14364b010_40 *)this->f0x40_64;
        *(ptr_u *)&local_1b8[104] = v17;
        v19->f0x26c_32 = v21->f0x4c_32;
        v22 = (struct s_14364b010_41 *)v17->f0x8_64;
        if (v22 != NULL) {
            v9->f0x38_64 = v22->f0x8_64;
        }
        v23 = (void *)(uint64_t)this->vt;
        *(uint64_u *)&local_1b8[64] = v16;
        ((struct class_14647d050_vtbl *)v23)->vf14(this, v19, v15);
        v24 = ((struct s_14001b020_1 *)(*(ptr_u *)&local_1b8[80]));
        *(uint64_u *)local_d0 = v24->f0x0_64;
        *(uint32_u *)&local_d0[8] = v24->f0x8_32;
        sub_140c7d270(((struct s_14020bbd0_32 *)(local_a8)), ((uint64_t)(local_c0)), ((struct s_14001b020_1 *)(local_d0)));
        v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1b8[88]));
        *(uint32_u *)&local_a8[24] = 0x3dcccccd;
        *(ptr_u *)&local_1b8[72] = v18;
        *(ptr_u *)&local_1b8[96] = v20;
        sub_140c7cc80(v18, v25, ((struct s_1403823f0_1 *)(v20)), ((struct s_140c7cc90_3 *)(local_a8)), 1);
        *(v256_u *)&local_1b8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
        v26 = v19->f0x174_32;
        if (v26 != 0) {
            v27 = *(ptr_u *)(a6 + 376);
            v28 = 0;
            do {
                v29 = *(uint64_u *)(((char *)(v27)) + v28);
                v30 = *(uint32_u *)&local_1b8[4];
                if (v30 != *(uint32_u *)local_1b8) {
                    v31 = v30;
                    v32 = *(ptr_u *)&local_1b8[8];
                } else {
                    v33 = (v30 < 2 ? 1 : v30 >> 1) + v30;
                    v32 = (void *)sub_144d9c140(4, (uint64_t)v33 << 3);
                    v34 = *(uint32_u *)&local_1b8[4];
                    if (v34 != 0) {
                        memcpy(v32, ((void *)(*(uint64_u *)&local_1b8[8])), (uint64_t)v34 << 3);
                    }
                    v35 = *(uint64_u *)&local_1b8[8];
                    if (v35 != 0) {
                        sub_144d9c130(v35);
                    }
                    *(ptr_u *)&local_1b8[8] = v32;
                    *(uint32_u *)local_1b8 = v33;
                    v31 = *(uint32_u *)&local_1b8[4];
                }
                v28 = v28 + 12;
                *(uint32_u *)&local_1b8[4] = v31 + 1;
                *(uint64_u *)(((char *)(v32)) + ((uint64_t)(uint32_t)v31 << 3)) = v29;
            } while (((uint64_t)v26 << 2) + ((uint64_t)v26 << 3) != v28);
        }
        v36 = *(uint32_u *)(a6 + 420);
        if (v36 != 0) {
            v37 = *(ptr_u *)(a6 + 424);
            v38 = 0;
            do {
                v39 = *(uint64_u *)(((char *)(v37)) + v38);
                v40 = *(uint32_u *)&local_1b8[20];
                if (v40 != *(uint32_u *)&local_1b8[16]) {
                    v41 = v40;
                    v42 = *(ptr_u *)&local_1b8[24];
                } else {
                    v43 = (v40 < 2 ? 1 : v40 >> 1) + v40;
                    v42 = (void *)sub_144d9c140(4, (uint64_t)v43 << 3);
                    v44 = *(uint32_u *)&local_1b8[20];
                    if (v44 != 0) {
                        memcpy(v42, ((void *)(*(uint64_u *)&local_1b8[24])), (uint64_t)v44 << 3);
                    }
                    v45 = *(uint64_u *)&local_1b8[24];
                    if (v45 != 0) {
                        sub_144d9c130(v45);
                    }
                    *(ptr_u *)&local_1b8[24] = v42;
                    *(uint32_u *)&local_1b8[16] = v43;
                    v41 = *(uint32_u *)&local_1b8[20];
                }
                v38 = v38 + 12;
                *(uint32_u *)&local_1b8[20] = v41 + 1;
                *(uint64_u *)(((char *)(v42)) + ((uint64_t)(uint32_t)v41 << 3)) = v39;
            } while (((uint64_t)v36 << 2) + ((uint64_t)v36 << 3) != v38);
        }
        v46 = ((struct class_1462e6510 *)(*(ptr_u *)&local_1b8[88]));
        v47 = ((struct s_140380920_0 *)(*(ptr_u *)&local_1b8[96]));
        if (*(uint8_t *)(this->f0x40_64 + 80) == 0) {
            v48 = sub_1416da220(*(uint32_u *)*(uint64_u *)&local_1b8[80]);
            v49 = ((struct class_14667eb80 *)(*(ptr_u *)&local_1b8[64]));
            sub_14190b280(local_148, v46, v49, ((uint64_t)(v47)), (uint32_t)v48, ((uint64_t)(local_1b8)));
            v50 = *(uint128_t *)local_148;
            v51 = ((struct s_14008e810_0 *)(*(ptr_u *)&local_1b8[72]));
        } else {
            sub_144fde390(v47, local_108, 0);
            v52 = *(uint128_t *)local_108;
            v53 = *(uint32_u *)&local_108[12];
            v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
            v55 = *(uint128_t *)&local_108[32];
            v56 = *(uint128_t *)&local_108[16];
            v51 = ((struct s_14008e810_0 *)(*(ptr_u *)&local_1b8[72]));
            v49 = ((struct class_14667eb80 *)(*(ptr_u *)&local_1b8[64]));
            v57 = v_fadd32x4(v52, v52);
            v58 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
            v59 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
            v60 = v_shuffle32x4(v57, v57, 1, 2, 4, 7);
            v61 = v_shuffle32x4(v57, v57, 2, 0, 5, 7);
            v62 = v_fmuladd32x4(v59, v57, v_fmul32x4(v60, v54));
            v63 = v_fmuladd32x4(v_fneg32x4(v54), v61, v_fmul32x4(v58, v57));
            v64 = v_fmuladd32x4(v_fneg32x4(v61), v59, v_fneg32x4(v_fmuladd32x4(v58, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v50 = v_fmul32x4(v_shuffle32x4(v63, v_shuffle32x4(v64, v62, 0, 5, 2, 3), 4, 5, 2, 3), v55);
            *(uint128_t *)local_148 = v50;
            *(uint128_t *)&local_148[16] = v_fmul32x4(v_shuffle32x4(v62, v_shuffle32x4(v63, v64, 0, 5, 2, 3), 4, 5, 2, 3), v55);
            *(uint128_t *)&local_148[32] = v_fmul32x4(v_shuffle32x4(v64, v_shuffle32x4(v62, v63, 0, 5, 2, 3), 4, 5, 2, 3), v55);
            v65 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_148[48] = v_fmuladd32x4(v_shuffle64x2(v65, v65, 1, 3), 0x4200000042000000, v56);
        }
        v66 = *(ptr_u *)&local_1b8[104];
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_148[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_148[32] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_148[48] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                        sub_14190b2c0(v46, local_148, ((struct s_140c7e5c0_0 *)(local_1b8)), 0, 0, 1);
                    }
                }
            }
        }
        sub_140c7db70(((struct s_140463520_32 *)(sub_141bb7df0(v51->f0x780_64, v51->f0x7c8_32))), ((struct s_1400016d0_33 *)(v46)), ((struct s_140c7e5c0_0 *)(local_1b8)), 0);
        v67 = (struct s_14364b010_49 *)sub_141bb7df0(v51->f0x780_64, v51->f0x7c8_32);
        if (v67 != NULL) {
            v68 = (void *)v67->f0xf8_64;
            if (v68 == NULL) {
                v69 = 0;
            } else {
                VCALL(v68, 5)(v68, v67->f0x1a0_64,   &v70);
                v69 = v70;
            }
            v71 = (struct s_14364b010_50 *)VCALL(v49, 37)(v49, v69);
            if (v71 != NULL) {
                VCALL(v71, 4)(v71,   &v72);
                *(uint64_u *)local_108 = v71->f0x40_64;
                *(uint64_u *)&local_108[8] = 0xffffffff;
                *(uint64_u *)&local_108[16] = 0xffffffffffffffff;
                *(uint64_u *)&local_108[24] = 0;
                *(uint64_u *)&local_108[32] = 0x3f80000000000000;
                *(uint32_u *)&local_108[40] = 0x5b76264c;
                sub_144dd6e40(((struct s_144dd6e40_0 *)(local_108)));
                v73 = ((struct s_140014650_34 *)(*(ptr_u *)local_108));
                v74 = *(uint32_u *)&local_108[8];
                v75 = v73->f0x1c_32 & 0x7fffffff;
                if (((v74 >= *(int32_u *)&local_108[16]) & (v74 < v75)) != 0) {
                    v76 = v73->f0x20_64;
                    v77 = (uint64_t)&v73->f0x20_64 + v76;
                    if (((v77 == 0) | (v76 == 1)) == 0) {
                        v78 = v74;
                        v79 = v75;
                        goto L_b89;
                    }
                }
                *(uint64_u *)local_108 = v71->f0x40_64;
                *(uint64_u *)&local_108[8] = 0xffffffff;
                *(uint64_u *)&local_108[16] = 0xffffffffffffffff;
                *(uint64_u *)&local_108[24] = 0;
                *(uint64_u *)&local_108[32] = 0x3f80000000000000;
                *(uint32_u *)&local_108[40] = 0xbbd049ff;
                sub_144dd6e40(((struct s_144dd6e40_0 *)(local_108)));
                v80 = ((struct s_140014650_34 *)(*(ptr_u *)local_108));
                v81 = *(uint32_u *)&local_108[8];
                v82 = v80->f0x1c_32 & 0x7fffffff;
                if (((v81 >= *(int32_u *)&local_108[16]) & (v81 < v82)) == 0) goto L_b64;
                v83 = v80->f0x20_64;
                v77 = (uint64_t)&v80->f0x20_64 + v83;
                if (((v77 == 0) | (v83 == 1)) != 0) goto L_b64;
                v78 = v81;
                v79 = v82;
            L_b89:
                v84 = (uint64_t)(uint32_t)((int32_t)(v78 + *(uint32_u *)&local_108[12]) % v79) * 80;
                v85 = (void *)(v77 + v84);
                v86 = ((char *)(v85)) + 76;
                ((uint64_t (*)(FD_ANYARGS))sub_140816f40)(v67, f32_max_x86(f32_min_x86(*(float_u *)(((char *)(v85)) + 72), *(float_u *)v86 - as_f32((uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v72)) & as_u32(0.25f / as_f32((uint32_t)v72)))), 0.0f));
                v87 = *(float_u *)v86;
                v88 = 1;
                v89 = (struct s_14364c050_2 *)local_1c0;
                goto L_b67;
            }
        }
    L_b64:
        v89 = (struct s_14364c050_2 *)local_1c0;
        v90 = this->vt->vf15(this, v89);
        v91 = (struct s_14364b010_53 *)v51->f0x780_64;
        if (v91 != NULL) {
            v91->f0x20_32 = v90;
            v91->f0x24_32 = v90;
            v91->f0x28_32 = v90;
            v91->f0x34_32 = v90;
            v91->f0x3c_32 = v90;
            v91->f0x50_8 = v91->f0x50_8 | 7;
            VCALL(v91, 20)(v91);
        }
        v87 = 0.0f;
        v88 = 0;
    L_b67:
        v92 = (struct s_14364b010_54 *)a6;
        v93 = (struct s_140c7d290_1 *)VCALL(v66, 31)(v66);
        sub_140c7d290(v51, v93);
        v94 = *(float_u *)(this->f0x40_64 + 72);
        if (v94 != -1.0f) {
            v95 = (struct s_14364b010_53 *)v51->f0x780_64;
            if (v95 != NULL) {
                v95->f0x40_f32 = v94;
                VCALL(v95, 20)(v95, v93);
            }
        }
        v96 = v92->f0x26c_f32;
        if (v96 != -1.0f) {
            v51->f0x7e0_f32 = v96;
        }
        sub_140c7d590(v51, this->vt->vf11(this, v46));
        v97 = this->vt->vf10(this, v46, v51);
        if (!(as_f32((uint32_t)v97) > 0.0f)) {
            sub_140c7d320(v51, -1.0f);
        } else {
            sub_140c7d320(v51, v97);
            if (((v88 ^ 1) | !(as_f32((uint32_t)v97) >= v87)) == 0) {
                if ((uint8_t)this->vt->vf16(this)   != 0) {
                    this->vt->vf15(this, v89,   &v98);
                    v99 = (struct s_14364b010_53 *)v51->f0x780_64;
                    if (v99 != NULL) {
                        v99->f0x20_32 = v98;
                        v99->f0x24_32 = v98;
                        v99->f0x28_32 = v98;
                        v99->f0x34_32 = v98;
                        v99->f0x3c_32 = v98;
                        v99->f0x50_8 = v99->f0x50_8 | 7;
                        VCALL(v99, 20)(v99);
                    }
                }
            }
        }
        sub_140821290(v51);
        sub_14364c050(((struct s_140096f50_45 *)(this->f0x40_64)), v51, v89);
        *(uint32_u *)&local_1b8[52] = 0;
        v100 = *(uint64_u *)&local_1b8[56];
        if (v100 != 0) {
            sub_144d9c130(v100);
        }
        *(uint32_u *)&local_1b8[48] = 0;
        *(uint64_u *)&local_1b8[56] = 0;
        *(uint32_u *)&local_1b8[36] = 0;
        v101 = *(uint64_u *)&local_1b8[40];
        if (v101 != 0) {
            sub_144d9c130(v101);
        }
        *(uint32_u *)&local_1b8[32] = 0;
        *(uint64_u *)&local_1b8[40] = 0;
        *(uint32_u *)&local_1b8[20] = 0;
        v102 = *(uint64_u *)&local_1b8[24];
        if (v102 != 0) {
            sub_144d9c130(v102);
        }
        *(uint32_u *)&local_1b8[16] = 0;
        *(uint64_u *)&local_1b8[24] = 0;
        *(uint32_u *)&local_1b8[4] = 0;
        v103 = *(uint64_u *)&local_1b8[8];
        if (v103 != 0) {
            sub_144d9c130(v103);
        }
    }
    return;
}

void class_14647d050::vf13(void *a2, struct s_14364b010_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    struct class_14647d050 *self = this;
    struct s_14364ba90_32 *v1, *v30, *v41;
    struct s_14364ba90_35 *v2;
    uint32_t v3, v9, v14, v15, v18, v19, v22, v23, v24, v25;
    void *v4, *v10, *v16, *v20, *v29;
    uint64_t v5, v7, v11, v38, v46;
    struct s_14364ba90_34 *v6;
    struct s_14364ba90_33 *v8;
    struct s_1403854c0_0 *v12;
    struct s_14364ba90_39 *v13;
    uint128_t v17, v21, v39, v47;
    bool v26;
    struct s_14364ba90_40 *v27;
    struct s_14364ba90_41 *v28;
    struct s_14364ba90_44 *v31;
    struct s_140c7cc90_1 *v32;
    struct s_14364ba90_45 *v33;
    struct s_140c7cc90_1 *v34;
    struct s_140817f10_0 *v35;
    int32_t v36;
    struct s_14364ba90_46 *v37;
    struct s_14364ba90_47 *v40, *v44;
    struct s_140c7d290_1 *v42;
    float v43, v45;
    uint32_t local_e4;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[12];
    uint8_t local_b8[12];
    uint8_t local_a8[28];
    uint8_t local_88[44];
    uint8_t local_58[24];

    local_d8 = (uint64_t)a2;
    local_e4 = a5;
    v1 = (struct s_14364ba90_32 *)a3->f0x40_64;
    if (v1 == NULL) {
        v2 = (struct s_14364ba90_35 *)a3->f0x38_64;
        if (v2 == NULL) {
            return;
        }
        local_d0 = (uint64_t)self;
        self = (struct class_14647d050 *)local_d0;
        local_e0 = v2->f0x20_64;
        for (;;) {
            v3 = *(uint32_u *)(local_e0 + 12);
            if (v3 != 0) {
                v4 = *(ptr_u *)(local_e0 + 16);
                v5 = 0;
                do {
                    v6 = ((struct s_1402137d0_36 *)(*(ptr_u *)(((char *)(v4)) + v5)));
                    if (v6 != NULL) {
                        if ((uint8_t)VCALL(v6, 0)(v6, 0x5c496c1e)   != 0) goto break_b18;
                    }
                    v5 = v5 + 8;
                } while ((uint64_t)v3 << 3 != v5);
            }
            v7 = *(uint64_u *)(local_e0 + 40);
            local_e0 = v7;
            if (v7 == 0) {
                return;
            }
        }
    } else {
        v8 = (struct s_14364ba90_33 *)v1->f0x20_64;
        for (;;) {
            v9 = v8->f0xc_32;
            if (v9 != 0) {
                v10 = (void *)v8->f0x10_64;
                v11 = 0;
                do {
                    v6 = ((struct s_1402137d0_36 *)(*(ptr_u *)(((char *)(v10)) + v11)));
                    if (v6 != NULL) {
                        if ((uint8_t)VCALL(v6, 0)(v6, 0x5c496c1e)   != 0) goto break_b18;
                    }
                    v11 = v11 + 8;
                } while ((uint64_t)v9 << 3 != v11);
            }
            v8 = (struct s_14364ba90_33 *)v8->f0x28_64;
            if (v8 == NULL) {
                return;
            }
        }
    }
break_b18:
    if (self->f0x40_64 == 0) {
        return;
    }
    if (a4 == 0) {
        if (local_e4 != 0) {
            return;
        }
        v12 = NULL;
    } else {
        v13 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v14 = v13->f0x20_32;
        if (v14 == 0) {
            v15 = 0xffffffff;
            v16 = (void *)v13->f0x28_64;
        } else {
            v16 = (void *)v13->f0x28_64;
            v17 = (uint8_t)a4 & 0x7f;
            v18 = a4 >> 7;
            for (;;) {
                v19 = v18 & (v14 - 1);
                v20 = ((char *)(v16)) + (uint64_t)v19 * 272;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = (uint16_t)v22;
                    do {
                        v24 = ctz32(v23);
                        if (*(uint32_u *)(((char *)(v20)) + 16 + (v24 << 4)) == a4) {
                            v15 = v24 | (v19 << 4);
                            goto break_b32;
                        }
                        v25 = (v23 - 1) & v23;
                        v23 = v25;
                    } while (v23 != 0);
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                    v15 = 0xffffffff;
                    break;
                }
                v18 = v19 + 1;
            }
        }
    break_b32:
        v26 = v15 == -1;
        v12 = (struct s_1403854c0_0 *)((v26 ? 0 : ((v15 & 0xf) << 4) + ((uint64_t)(v15 >> 4) * 272 + (uint64_t)v16) + 16) + 4);
        if (local_e4 == 0) {
            v12 = v15 != -1 ? v12 : NULL;
        } else {
            if (v26) {
                return;
            }
            if (sub_1403854c0(v12, &a5) == 0) {
                return;
            }
        }
    }
    v27 = (struct s_14364ba90_40 *)v6->f0x28_64;
    v28 = (struct s_14364ba90_41 *)a6;
    sub_140f7b380(v27, 1);
    v29 = ((char *)((void *)v28)) + 528;
    sub_140a0ad50(((struct s_140a0ad50_0 *)(v29)));
    v28->f0x260_64 = 0;
    v28->f0x268_32 = 0;
    if ((uint8_t)sub_141bb5640(((struct s_141bb5640_0 *)(self->f0x40_64)), v27, v29, ((struct s_14005d3e0_1 *)(((char *)((void *)v28)) + 608)), ((uint64_t)(a3)), 0) == 0) {
        return;
    }
    *(uint32_u *)(a6 + 620) = *(uint32_u *)(self->f0x40_64 + 76);
    v30 = (struct s_14364ba90_32 *)a3->f0x40_64;
    if (v30 != NULL) {
        v31 = (struct s_14364ba90_44 *)v30->f0x8_64;
        if (v31 != NULL) {
            v6->f0x38_64 = v31->f0x8_64;
        }
    }
    self->vt->vf14(self, a6, a3);
    if (local_e4 == 0) {
        *(uint32_u *)&local_a8[8] = 0;
        *(ptr_u *)local_a8 = (void *)&g_1466e1730;
        *(uint32_u *)&local_a8[16] = a4;
        *(uint64_u *)local_c8 = v28->f0x260_64;
        *(uint32_u *)&local_c8[8] = v28->f0x268_32;
        sub_140c7d270(((struct s_14020bbd0_32 *)(local_88)), ((uint64_t)(local_a8)), ((struct s_14001b020_1 *)(local_c8)));
        v32 = (struct s_140c7cc90_1 *)local_d8;
        *(uint32_u *)&local_88[24] = 0x3dcccccd;
        sub_140c7cc80(v27, v32, ((struct s_1403823f0_1 *)(v29)), ((struct s_140c7cc90_3 *)(local_88)), 1);
    } else {
        if (v12 == NULL) {
            v33 = NULL;
        } else {
            v33 = (struct s_14364ba90_45 *)sub_1403854c0(v12, &a5);
        }
        *(uint32_u *)&local_58[8] = 0;
        *(ptr_u *)local_58 = (void *)&g_1466e1700;
        *(ptr_u *)&local_58[16] = v33;
        v28->f0x261_8 = v28->f0x261_8 | 0x80;
        *(uint64_u *)local_b8 = v28->f0x260_64;
        *(uint32_u *)&local_b8[8] = v28->f0x268_32;
        sub_140c7d270(((struct s_14020bbd0_32 *)(local_a8)), ((uint64_t)(local_58)), ((struct s_14001b020_1 *)(local_b8)));
        v34 = (struct s_140c7cc90_1 *)local_d8;
        *(uint32_u *)&local_a8[24] = 0x3dcccccd;
        sub_140c7cc80(v27, v34, ((struct s_1403823f0_1 *)(v29)), ((struct s_140c7cc90_3 *)(local_a8)), 1);
        v35 = (struct s_140817f10_0 *)sub_140813670(((void *)(v27->f0x780_64)), v27->f0x7c8_32);
        if (v35 != NULL) {
            sub_140817f10(v35, 0, 0, local_e4);
        }
        if (v33 != NULL) {
            *(uint64_u *)local_88 = v33->f0x40_64;
            *(uint64_u *)&local_88[8] = 0xffffffff;
            *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_88[24] = 0;
            *(uint64_u *)&local_88[32] = 0x3f80000000000000;
            *(uint32_u *)&local_88[40] = 0xbbd049ff;
            sub_144dd6e40(((struct s_144dd6e40_0 *)(local_88)));
            v36 = *(uint32_u *)&local_88[8];
            if (v36 >= *(int32_u *)&local_88[16]) {
                v37 = ((struct s_140014650_34 *)(*(ptr_u *)local_88));
                if (v36 < (int32_t)(v37->f0x1c_32 & 0x7fffffff)) {
                    v38 = v37->f0x20_64;
                    if (((v38 != 1) & (v38 != 0xffffffffffffffe0 - (uint64_t)v37)) != 0) goto L_b52;
                }
            }
            v39 = self->vt->vf15(self, a3);
            v40 = (struct s_14364ba90_47 *)v27->f0x780_64;
            if (v40 != NULL) {
                v40->f0x20_32 = v39;
                v40->f0x24_32 = v39;
                v40->f0x28_32 = v39;
                v40->f0x34_32 = v39;
                v40->f0x3c_32 = v39;
                v40->f0x50_8 = v40->f0x50_8 | 7;
                VCALL(v40, 20)(v40);
            }
        }
    }
L_b52:
    v41 = (struct s_14364ba90_32 *)a3->f0x40_64;
    if (v41 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v41, 0)(v41, 0x30141933)   == 0) {
        return;
    }
    v42 = (struct s_140c7d290_1 *)VCALL(v41, 31)(v41);
    sub_140c7d290(v27, v42);
    v43 = *(float_u *)(self->f0x40_64 + 72);
    if (v43 != -1.0f) {
        v44 = (struct s_14364ba90_47 *)v27->f0x780_64;
        if (v44 != NULL) {
            v44->f0x40_f32 = v43;
            VCALL(v44, 20)(v44, v42);
        }
    }
    v45 = *(float_u *)(a6 + 620);
    if (v45 != -1.0f) {
        v27->f0x7e0_f32 = v45;
    }
    v46 = local_d8;
    sub_140c7d590(v27, self->vt->vf11(self, v46));
    v47 = self->vt->vf10(self, v46, v27);
    sub_140c7d320(v27, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v47)), v47, u128(0xbf800000bf800000, 0xbf800000bf800000)));
    sub_140821290(v27);
    sub_14364c050(((struct s_140096f50_45 *)(self->f0x40_64)), v27, a3);
    return;
}

void sub_14364c050(struct s_14364c050_0 *a1, struct s_14364c050_1 *a2, struct s_14364c050_2 *a3)
{
    struct class_14655f2f0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v43, v44, v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v66, v67, v68, v69, v70, v71, v72;
    uint64_t v42, v74;
    float v49;
    struct s_14364c050_32 *v64;
    struct s_14364c050_33 *v65;
    void *v73;
    uint64_t local_238;
    uint64_t local_230;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[48];
    uint8_t local_178[48];
    uint8_t local_148[32];
    uint8_t local_118[32];

    if (a1->f0x38_64 == 0) {
        return;
    }
    v1 = (struct class_14655f2f0 *)sub_145d2b750(a2->f0x780_64, a2->f0x7c8_32);
    if (v1 != NULL) {
        local_238 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a3->f0x20_64)), 0)));
        local_230 = VCALL(a2, 22)(a2);
        sub_144fde440(((struct s_140380920_0 *)(((char *)((void *)a2)) + 320)), local_1c8, 0);
        v2 = *(uint128_t *)local_1c8;
        v3 = *(uint32_u *)&local_1c8[12];
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = *(uint128_t *)&local_1c8[16];
        v6 = *(uint128_t *)&local_1c8[32];
        v7 = v_fadd32x4(v2, v2);
        v8 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v4));
        v13 = v_fmuladd32x4(v_fneg32x4(v4), v11, v_fmul32x4(v8, v7));
        v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v15 = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v6);
        v16 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3), v6);
        v17 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v6);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_shuffle32x4(v17, v17, 2, 2, 6, 6);
        v20 = v_shuffle32x4(v_shuffle32x4(v16, v15, 4, 5, 2, 3), v17, 0, 5, 2, 3);
        v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 4);
        v22 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v18, v18, 1, 3), v5);
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        *(v256_u *)local_148 = v256(0, 0, 0, 0);
        v23 = v_shuffle32x4(v17, v_shuffle32x4(v16, v15, 0, 5, 2, 3), 4, 5, 2, 3);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 6), v_shuffle32x4(v23, v23, 1, 2, 4, 5));
        v25 = v_fadd32x4(v24, v_shuffle32x4(v23, v23, 0, 1, 6, 4));
        v26 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v23, v24), v25, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v27 = rsqrtps(v26);
        v28 = v_shuffle32x4(v_shuffle32x4(v15, v17, 4, 5, 2, 3), v16, 2, 0, 5, 4);
        v29 = v_fadd32x4(v21, v28);
        v30 = v_fsub32x4(v28, v21);
        v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v32 = v_shuffle32x4(v29, v30, 4, 1, 2, 3);
        v33 = v_shuffle32x4(v29, v30, 0, 5, 2, 3);
        v34 = (uint32_t)v31;
        v35 = (uint32_t)v16;
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = v_shuffle32x4(v15, v15, 1, 1, 5, 5);
        v38 = (uint32_t)v_fcmp_olt32x4(0, v25);
        v39 = v_select32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), v_shuffle32x4(v30, v26, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v36, v19) & v_fcmp_olt32x4(v37, v19), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v29, v30, 1, 0, 6, 6), v26, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v36, v37), v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v33, v33, 1, 2), v26, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v32, v32, 0, 2, 5, 4), v26, 4, 1, 2, 3), v_shuffle32x4(v34, v34, 0, 0, 0, 0)))));
        *(uint128_t *)local_178 = v39;
        v40 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v41 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v40, v40), v22));
        v42 = v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
        v43 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), ((uint128_t)v42 << 64) | v42, 0, 1, 2, 4);
        *(uint128_t *)&local_178[16] = v43;
        v44 = v_fmuladd32x4(v17, v17, v_fmuladd32x4(v16, v16, v_fmul32x4(v15, v15)));
        v45 = rsqrtps(v44);
        v46 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v44);
        *(uint128_t *)&local_178[32] = v46;
        sub_1453b2c90(((struct s_144b62530_1 *)(local_1c8)), local_178);
        sub_14081b300(v1, ((struct s_140380920_0 *)(local_1c8)), 0, __noarg, ((uint64_t)(local_118)));
        *(uint128_t *)local_178 = v39;
        *(uint128_t *)&local_178[16] = v43;
        *(uint128_t *)&local_178[32] = v46;
        sub_1453b2c90(((struct s_144b62530_1 *)(local_1c8)), local_178);
        sub_14081b300(v1, ((struct s_140380920_0 *)(local_1c8)), 0, __noarg, ((uint64_t)(local_148)));
        v47 = *(uint128_t *)&local_118[16];
        v48 = *(uint128_t *)&local_148[16];
        v49 = *(float_u *)a1->f0x38_64;
        v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v51 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v50, v50, 1, 3), v47);
        v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v53 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v52, v52, 1, 3), v48);
        v54 = v_fsub32x4(v51, v53);
        v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))) > v49 * v49) {
            v57 = *(uint128_t *)(local_238 + 80);
            v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = rsqrtps(v60);
            v62 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v_fmul32x4(v61, v61), v60)), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v_fmul32x4(v_fsub32x4(v53, v51), v57)), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))) >= 0.0f) {
                v64 = (struct s_14364c050_32 *)sub_14364c680(((struct s_14005bce0_43 *)(sub_141d0a7c0(((struct s_141b27590_0 *)(a3->f0x38_64)), ((struct s_141b27590_0 *)(a3->f0x40_64))))));
                v65 = (struct s_14364c050_33 *)local_238;
                local_228 = *(uint128_t *)(((char *)((void *)v65)) + 112);
                sub_144dc3790(&local_228, &local_1d8);
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v65->f0x9c_32))), local_1c8);
                v66 = *(uint32_u *)&g_14abbef4c;
                local_1d8 = v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), *(uint128_t *)local_1c8, local_1d8);
                v67 = *(uint128_t *)(((char *)((void *)v65)) + 80);
                v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                v71 = rsqrtps(v70);
                v72 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v67);
                v73 = (void *)sub_144f97130(8);
                sub_145801370(v73);
                v74 = local_230;
                *(uint64_u *)v73 = 0x100000001;
                local_1f8 = v15;
                local_208 = v22;
                local_218 = v72;
                local_1e8 = v72;
                sub_142b67690(v64, &local_1d8, &local_218, &local_208, ((uint64_t)(&local_1f8)), ((uint64_t)(&local_1e8)), v74, ((uint64_t)(v73)), ((uint64_t)(a2)));
                v64->f0x94_32 = 0;
                sub_140821290(a2);
            }
        }
    }
    return;
}

uint64_t sub_14364c680(struct s_14364c690_0 *a1)
{
    return sub_14364c690(a1);
}

uint64_t sub_14364c690(struct s_14364c690_0 *a1)
{
    uint64_t v1, v2, v3;
    uint64_t local_18;

    v1 = a1->f0x30_64;
    if (v1 != 0) {
        return v1;
    }
    sub_14364c6f0(&local_18);
    v2 = a1->f0x30_64;
    v3 = local_18;
    if (v2 == v3) {
        if (v3 == 0) {
            return a1->f0x30_64;
        }
        v2 = v3;
    } else {
        a1->f0x30_64 = v3;
        if (v2 == 0) {
            return a1->f0x30_64;
        }
    }
    sub_144d9c130(v2);
    return a1->f0x30_64;
}

void sub_14364c6f0(void *a1)
{
    struct s_142b67610_0 *v1;

    v1 = (struct s_142b67610_0 *)sub_144d9c160(208);
    if (v1 != NULL) {
        sub_142b675f0(v1);
    }
    *(ptr_u *)a1 = v1;
    return;
}
