#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444551d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004550.h"
#include "unsorted/1400063f0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140092640.h"
#include "unsorted/1400b2080.h"
#include "unsorted/14011f640.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140375780.h"
#include "unsorted/140735f40.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/145376cc0.h"
#include "unsorted/145376d00.h"
#include "unsorted/1455db8cc.h"

void class_14651ccc0::vf42(float a2, uint128_t a3, struct class_1461ecb50 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9)
{
    uint64_t rsi;
    struct s_1444551d0_33 *v1;
    struct s_1444551d0_34 *v2;
    uint8_t v3, v31, v34, v50, v61, v64;
    uint64_t v4, v6, v19, v21, v23, v28, v32, v36, v38, v40, v42, v48, v53, v56, v58, v62, v66, v68, v70,
        v72, v76, v80, v84, v86, v87, v88, v89, v91, v93, v96, v98;
    uint32_t v5, v18, v22, v25, v45, v55;
    void *v7, *v16, *v27, *v33, *v35, *v39, *v41, *v47, *v49, *v51, *v57, *v63, *v65, *v69, *v71, *v77,
        *v79, *v81, *v94;
    uint128_t v8, v9, v10, v11, v12, v13, v14;
    struct s_1444551d0_36 *v15;
    uint16_t v17, v20, v24, v29, v52, v54, v59, v82, v90, v95;
    struct s_1444551d0_39 *v26, *v43, *v73;
    struct s_1444551d0_40 *v30;
    struct s_1444551d0_41 *v37;
    float v44, v75;
    struct s_1444551d0_42 *v46;
    struct s_1444551d0_44 *v60;
    struct s_1444551d0_46 *v67;
    struct s_1444551d0_48 *v74;
    struct s_1444551d0_50 *v78;
    struct s_1444551d0_52 *v83;
    struct s_1444551d0_37 *v85, *v92, *v97;
    uint32_t local_114;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[8];
    uint32_t local_ec;
    uint8_t local_e8[40];
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_1444551d0_33 *)a7;
    v2 = (struct s_1444551d0_34 *)sub_145376cc0(a4, this);
    if (v2 != NULL) {
        v2->f0x40_f32 = a2 + v2->f0x40_f32;
    }
    v3 = a8;
    v4 = a5;
    if (!(v1->f0xc_f32 > 0.0f)) {
        v5 = 0;
    } else {
        v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
        if (*(uint16_u *)(v6 + 8) != (uint16_t)(v4 >> 16)) {
            v5 = 0;
        } else {
            v7 = *(ptr_u *)v6;
            if (v7 == NULL) {
                v5 = 0;
            } else {
                v8 = *(uint128_t *)v1;
                v9 = *(uint128_t *)(((char *)(v7)) + 128);
                v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v11 = v_fadd32x4(v8, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v10, v10, 1, 3)), 0x4200000042000000, v_fneg32x4(v9)));
                v12 = v_fmul32x4(v8, v8);
                v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v5 = (__clobbered_r10 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v_shuffle32x4(v12, v12, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
            }
        }
    }
    if (v3 != 0) {
        return;
    }
    if (this->f0x38_64 == 0) {
        return;
    }
    v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    local_114 = v5;
    if (v15->f0x8_8 == 0) {
        sub_1455db994();
        v16 = (void *)*(uint64_t __seg_gs *)0x58;
        v17 = *(uint16_u *)(*(uint64_u *)v16 + 5026);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v16)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = local_114;
            if (v17 == 0) goto L_b18;
            local_110 = 0;
            v18 = (rsi & 0xffffffffffffff00) | 1;
            local_108 = 0;
            goto L_b22;
        }
        v5 = local_114;
        if (v17 == 0) goto L_b18;
        local_110 = 0;
        v18 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0) goto L_b18;
        local_110 = 0;
        v18 = (rsi & 0xffffffffffffff00) | 1;
    }
    local_108 = 0;
    goto L_b22;
L_b18:
    v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v20 = *(uint16_u *)v19;
    *(uint16_u *)v19 = v20 + 1;
    if (v20 == 0) {
        local_110 = (uint64_t)&g_14aad4568;
        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
        v5 = local_114;
        local_108 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v18 = 0;
    } else {
        local_108 = v19;
        local_110 = (uint64_t)&g_14aad4568;
        v18 = 0;
    }
L_b22:
    v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v21 != 0) {
        v22 = 0xffffffff;
    } else {
        v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v24 = *(uint16_u *)v23;
        if (v24 != 0) {
            v25 = v24;
        } else {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v25 = *(uint16_u *)v23;
            v5 = local_114;
        }
        *(uint16_u *)v23 = v25 + 1;
        v26 = (struct s_1444551d0_39 *)this->f0x38_64;
        if (v26 == NULL) {
            if (*(uint16_u *)v21 != 0) goto L_b108;
            goto L_b103;
        }
        v27 = (void *)*(uint64_t __seg_gs *)0x58;
        local_100 = v21;
        v28 = *(uint64_u *)v27 + 4842;
        v29 = *(uint16_u *)v28;
        v30 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v27)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v31 = v30->f0x8_8;
        if (v29 != 0) {
            v32 = v26->f0xa8_64;
            if (v31 == 0) {
                v33 = (void *)*(uint64_t __seg_gs *)0x58;
                *(ptr_u *)local_f8 = v26;
                v34 = 0;
                v35 = (void *)(*(uint64_u *)v33 + 4848);
                v36 = 0;
                for (;;) {
                    if (v34 == 0) {
                        sub_1455db994();
                        v37 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v34 = v37->f0x8_8;
                        v5 = local_114;
                    }
                    if (*(uint64_u *)v35 == v32) break;
                    v38 = *(uint16_u *)v28;
                    v36 = v36 + 1;
                    if (v36 >= v38) {
                        v26 = ((struct s_1444551d0_39 *)(*(ptr_u *)local_f8));
                        v1 = (struct s_1444551d0_33 *)a7;
                        v4 = a5;
                        goto L_b41;
                    }
                    v35 = ((char *)(v35)) + 16;
                }
            } else {
                v39 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v36 = 0;
                while (*(uint64_u *)v39 != v32) {
                    v36 = v36 + 1;
                    if (v29 == v36) {
                        v1 = (struct s_1444551d0_33 *)a7;
                        v4 = a5;
                        *(uint16_u *)v28 = v29 + 1;
                        v38 = v29;
                        goto L_b43;
                    }
                    v39 = ((char *)(v39)) + 16;
                }
            }
            v4 = a5;
            v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v36 << 4) + 4856;
            *(uint16_u *)v40 = *(uint16_u *)v40 + 1;
            v22 = (uint16_t)v36;
            v1 = (struct s_1444551d0_33 *)a7;
            v21 = local_100;
            goto L_b46;
        }
        v38 = 0;
        v34 = v31;
    L_b41:
        *(uint16_u *)v28 = v38 + 1;
        if (v34 == 0) {
            sub_1455db994();
        }
    L_b43:
        v41 = (void *)v26->f0xa8_64;
        v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v38 << 4);
        *(ptr_u *)(v42 + 4848) = v41;
        *(uint16_u *)(v42 + 4856) = 1;
        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v41)) + 8)));
        v5 = local_114;
        v22 = (uint16_t)v38;
        v21 = local_100;
    }
L_b46:
    v43 = (struct s_1444551d0_39 *)this->f0x38_64;
    if (v43 != NULL) {
        if ((uint8_t)v5 != 0) {
            v44 = 1.0f;
        } else {
            v44 = as_f32(v43->f0xc0_32);
        }
        v45 = a6;
        *(uint32_u *)local_f8 = v22;
        if (v44 > 0.0f) {
            v46 = (struct s_1444551d0_42 *)v43->f0x88_64;
            if (v46 != NULL) {
                v47 = (void *)v46->f0x80_64;
                v48 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v45 << 4);
                if (*(uint16_u *)(v48 + 8) != (uint16_t)(v45 >> 16)) {
                    v49 = NULL;
                } else {
                    v49 = *(ptr_u *)v48;
                }
                if (v47 != v49) {
                    v50 = a9;
                    local_a8 = *(uint128_t *)v1;
                    v51 = *(ptr_u *)v47;
                    VTCALL(v51, 42)(v47, &local_a8, v51, a4, v43->f0xb0_64, v4, &local_a8, 0, v50);
                    v5 = local_114;
                }
            }
        }
        v52 = *(uint16_u *)v21;
        *(uint32_u *)local_e8 = 0xffffffff;
        *(uint8_t *)&local_e8[4] = 1;
        local_ec = v18;
        local_100 = v21;
        if (v52 == 0) {
            v53 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v54 = *(uint16_u *)v53;
            if (v54 != 0) {
                v55 = v54;
            } else {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                v55 = *(uint16_u *)v53;
                v5 = local_114;
            }
            *(uint16_u *)v53 = v55 + 1;
            v56 = this->f0x38_64;
            *(uint64_u *)&local_e8[32] = v56;
            if (v56 == 0) {
                *(ptr_u *)&local_e8[8] = this;
                *(uint64_u *)&local_e8[16] = 0;
                sub_140735f40(((struct s_1400554e0_0 *)(local_e8)));
                v21 = local_100;
                v22 = *(uint32_u *)local_f8;
                v18 = local_ec;
                goto L_b93;
            }
            v57 = (void *)*(uint64_t __seg_gs *)0x58;
            v58 = *(uint64_u *)v57 + 4842;
            v59 = *(uint16_u *)v58;
            v60 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v57)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v61 = v60->f0x8_8;
            if (v59 != 0) {
                v62 = *(uint64_u *)(*(uint64_u *)&local_e8[32] + 168);
                if (v61 == 0) {
                    v63 = (void *)*(uint64_t __seg_gs *)0x58;
                    *(ptr_u *)&local_e8[24] = a4;
                    v64 = 0;
                    v65 = (void *)(*(uint64_u *)v63 + 4848);
                    v66 = 0;
                    do {
                        if (v64 == 0) {
                            sub_1455db994();
                            v67 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v64 = v67->f0x8_8;
                            v5 = local_114;
                        }
                        if (*(uint64_u *)v65 == v62) {
                            a4 = ((struct class_1461ecb50 *)(*(ptr_u *)&local_e8[24]));
                            goto L_b79;
                        }
                        v68 = *(uint16_u *)v58;
                        v66 = v66 + 1;
                        v65 = ((char *)(v65)) + 16;
                    } while (v66 < v68);
                    v4 = a5;
                    a4 = ((struct class_1461ecb50 *)(*(ptr_u *)&local_e8[24]));
                    goto L_b75;
                }
                v69 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v66 = 0;
                while (*(uint64_u *)v69 != v62) {
                    v66 = v66 + 1;
                    if (v59 == v66) {
                        v4 = a5;
                        *(uint32_u *)local_e8 = v59;
                        *(uint16_u *)v58 = v59 + 1;
                        v68 = v59;
                        goto L_b77;
                    }
                    v69 = ((char *)(v69)) + 16;
                }
            L_b79:
                v4 = a5;
                v45 = a6;
                *(uint32_u *)local_e8 = (uint16_t)v66;
                v70 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v66 << 4) + 4856;
                *(uint16_u *)v70 = *(uint16_u *)v70 + 1;
                goto L_b80;
            }
            v68 = 0;
            v64 = v61;
        L_b75:
            *(uint16_u *)v58 = v68 + 1;
            *(uint32_u *)local_e8 = (uint16_t)v68;
            if (v64 == 0) {
                sub_1455db994();
            }
        L_b77:
            v45 = a6;
            v71 = *(ptr_u *)(*(uint64_u *)&local_e8[32] + 168);
            v72 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v68 << 4);
            *(ptr_u *)(v72 + 4848) = v71;
            *(uint16_u *)(v72 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v71)) + 8)));
            v5 = local_114;
        }
    L_b80:
        v73 = (struct s_1444551d0_39 *)this->f0x38_64;
        *(ptr_u *)&local_e8[8] = this;
        *(ptr_u *)&local_e8[16] = v73;
        if (v73 == NULL) {
            sub_140735f40(((struct s_1400554e0_0 *)(local_e8)));
            v21 = local_100;
            v22 = *(uint32_u *)local_f8;
            v18 = local_ec;
        } else {
            v74 = (struct s_1444551d0_48 *)v73->f0x90_64;
            if (v74 == NULL) {
                sub_140735f40(((struct s_1400554e0_0 *)(local_e8)));
                v21 = local_100;
                v22 = *(uint32_u *)local_f8;
                v18 = local_ec;
            } else {
                do {
                    if ((uint8_t)v5 != 0) {
                        v75 = 1.0f;
                    } else {
                        v75 = as_f32(v74->f0xc4_32);
                    }
                    if (!(v75 > 0.0f)) goto continue_b91;
                    v76 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v45 << 4);
                    if (*(uint16_u *)(v76 + 8) != (uint16_t)(v45 >> 16)) {
                        v77 = NULL;
                    } else {
                        v77 = *(ptr_u *)v76;
                    }
                    v78 = (struct s_1444551d0_50 *)v74->f0x80_64;
                    if (v77 != v78) {
                        local_b8 = *(uint128_t *)v1;
                        sub_1451986d0(v78, ((struct s_1402c5990_0 *)(&local_c0)));
                        v79 = (void *)v78->f0x0_64;
                        VTCALL(v79, 42)(v78, v79, a3, a4, local_c0, v4, &local_b8, 0, a9);
                        v5 = local_114;
                    }
                continue_b91:
                    v74 = (struct s_1444551d0_48 *)v74->f0x98_64;
                } while (v74 != NULL);
                sub_140735f40(((struct s_1400554e0_0 *)(local_e8)));
                v21 = local_100;
                v22 = *(uint32_u *)local_f8;
                v18 = local_ec;
            }
        }
    }
L_b93:
    if (*(uint16_u *)v21 == 0) {
        if ((int32_t)v22 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v80 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v22 << 4);
            v81 = (void *)(v80 + 4856);
            v82 = *(uint16_u *)v81;
            *(uint16_u *)v81 = v82 - 1;
            if (v82 == 1) {
                v83 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v80 + 4848)));
                v84 = v83->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v85 = ((struct s_1403757a0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v85->f0x1440_8 = 1;
                    v86 = sub_1400063f0();
                    v85->f0x1438_64 = v86;
                } else {
                    v86 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v86 == v84) {
                    v87 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v87 = *(uint16_u *)v87 - 1;
                    v18 = v18;
                } else {
                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v83)) + 8)));
                    v88 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v88 = *(uint16_u *)v88 - 1;
                    v18 = v18;
                }
            }
        }
    L_b103:
        v89 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v90 = *(uint16_u *)v89;
        *(uint16_u *)v89 = v90 - 1;
        if (v90 == 1) {
            v91 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v92 = ((struct s_1403757a0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v92->f0x1440_8 = 1;
                v93 = sub_1400063f0();
                v92->f0x1438_64 = v93;
            } else {
                v93 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            v18 = v18;
            if (v93 != v91) {
                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
            }
        }
    }
L_b108:
    if ((uint8_t)v18 != 0) {
        return;
    }
    v94 = (void *)local_108;
    v95 = *(uint16_u *)v94;
    *(uint16_u *)v94 = v95 - 1;
    if (v95 != 1) {
        return;
    }
    v96 = *(uint64_u *)(local_110 + 24);
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v97 = ((struct s_1403757a0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v97->f0x1440_8 = 1;
        v98 = sub_1400063f0();
        v97->f0x1438_64 = v98;
    } else {
        v98 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v98 != v96) {
        sub_1402c59f0(((struct s_140007c20_0 *)(local_110)));
    }
    return;
}
