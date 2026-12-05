#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451706b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/14000a040.h"
#include "unsorted/140019db0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140053840.h"
#include "unsorted/140054df0.h"
#include "unsorted/1400583f0.h"
#include "unsorted/140068c00.h"
#include "unsorted/140069cd0.h"
#include "unsorted/1400792d0.h"
#include "unsorted/14025f740.h"
#include "unsorted/1409ad2f0.h"
#include "unsorted/140a05900.h"
#include "unsorted/140a88df0.h"
#include "unsorted/1415ad1e0.h"
#include "unsorted/1415dd550.h"
#include "unsorted/1416d4220.h"
#include "unsorted/144e332b0.h"
#include "unsorted/144ee1290.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/145171180.h"
#include "unsorted/1455db8cc.h"

void class_14646dd30::vf2(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v3;
    struct s_1451706b0_32 *v2;
    uint64_t v4, v10, v12, v14, v17, v18;
    void *v5;
    uint8_t v6, v8, v11, v15, v16;
    float v7;
    uint128_t v9, v13;
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    if ((this->f0x2fc_8 & 2) != 0) {
        this->f0x10_32 = a3;
    } else {
        v1 = this->f0x10_32;
        ((struct class_14646d530 *)((struct class_14646d530 *)this))->vf2(a2, a3, a4);
        v2 = (struct s_1451706b0_32 *)a2->f0x110_64;
        if (v2 != NULL && v2->f0x150_8 == 1) {
            this->f0x2d1_16 = 3855;
        }
        v3 = a2->f0x128_32;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            v5 = (void *)sub_144e333d0((uint32_t)v4, 4, 1, 1);
            memcpy(v5, ((void *)(a2->f0x120_64)), v4);
            this->f0x2e0_64 = (uint64_t)v5;
            this->f0x2ec_32 = v3 << 5;
            this->f0x2e8_32 = v3 & 0x7ffffff;
        }
        *(uint64_u *)local_98 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_98[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_98[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_98[24] = 0xff7fffffff7fffff;
        sub_144f412b0(a2, local_98);
        v6 = this->f0x2fc_8;
        if ((v6 & 4) != 0) {
            v7 = this->f0x2f8_f32 + *(float_u *)&g_14abbef4c;
            this->f0x2f8_f32 = v7;
            if (!(v7 >= 10.0f)) {
                v8 = v6;
            } else {
                v9 = *(uint128_t *)&local_98[16];
                *(uint128_t *)local_58 = *(uint128_t *)local_98;
                *(uint128_t *)&local_58[16] = v9;
                v10 = sub_145170960(local_58, 0);
                v11 = (this->f0x2fc_8 & 0xfb) | ((uint8_t)v10 << 2);
                this->f0x2fc_8 = v11;
                this->f0x2f8_32 = 0;
                v8 = v11;
            }
        } else {
            v12 = sub_144ee1290();
            v13 = *(uint128_t *)&local_98[16];
            *(uint128_t *)local_78 = *(uint128_t *)local_98;
            *(uint128_t *)&local_78[16] = v13;
            v14 = sub_145170960(local_78, v1 == (uint32_t)v12 - 1);
            v15 = this->f0x2fc_8;
            if ((uint8_t)v14 != 0) {
                v16 = v15 | 4;
                this->f0x2fc_8 = v16;
                v17 = *(uint64_u *)&g_14ab4e7c0;
                v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
                *(uint64_u *)&g_14ab4e7c0 = v18;
                this->f0x2f8_f32 = (float)(int32_t)((uint32_t)v18 & 0x7fffff) * 1.1920929e-6f;
                v8 = v16;
            } else {
                v8 = v15;
            }
        }
        if ((v8 & 4) != 0) {
            sub_1451708c0();
            *(uint8_t *)&g_1491653f4 = 1;
        }
    }
    return;
}

void sub_1451708c0(void)
{
    uint64_t v1, v4;
    uint32_t v2;
    uint8_t v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint32_u *)v1;
        } else {
            v3 = v2;
        }
        if ((v3 & 0x20) == 0) {
            v4 = 88;
            *(uint8_t *)(g_1491884b1 + *(int32_u *)(g_14a210cb8 + v4)) = 1;
            return;
        }
    }
    v4 = 92;
    *(uint8_t *)(g_1491884b1 + *(int32_u *)(g_14a210cb8 + v4)) = 1;
    return;
}

int32_t sub_145170960(void *a1, uint8_t a2)
{
    float v1;
    struct s_145170960_33 *v2;
    uint128_t v3, v5, v6, v7, v8, v32, v33, v34, v35, v36, v37, v38, v72, v73, v75, v76, v77, v78, v79;
    void *v4, *v29, *v42, *v43;
    uint64_t v9, v10, v12, v16, v30, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v74, v80, v82, v84;
    struct s_145170960_34 *v11, *v81;
    uint32_t v13, v14, v17, v20, v21, v71, v83, v85, v90, v91, v93, v94;
    bool v15, v18, v23, v27, v39, v86, v89, v92, v97;
    int64_t v19, v22, v24, v25, v26, v41, v87, v88, v95, v96;
    int32_t v28, v40;
    struct s_145170960_35 *v31;
    uint64_t local_80;

    v1 = *(float_u *)&g_14ab563b0;
    v2 = (struct s_145170960_33 *)sub_145171180();
    v3 = *(uint128_t *)a1;
    v4 = ((char *)(a1)) + 16;
    v5 = *(uint128_t *)v4;
    v6 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v3, v5), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v5, v3), *(uint128_u *)(v2->f0x80_64 + 240)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > v1 * v1) {
        v9 = 0;
    } else {
        v10 = *(uint64_u *)&g_14ab509a8;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v11 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v11->f0x1440_8 = 1;
            v12 = sub_1400063f0();
            v11->f0x1438_64 = v12;
        } else {
            v12 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v12 != v10) {
            v13 = *(uint32_u *)&g_14ab50990;
            for (;;) {
            continue_b9:
                if ((v13 & 0x1ff0000) == 0) {
                    v14 = *(uint32_u *)&g_14ab50990;
                    v15 = v13 == v14;
                    *(uint32_u *)&g_14ab50990 = v15 ? v13 + 1 : v14;
                    if (v15) break;
                    v13 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                } else {
                    v16 = v13;
                    v17 = *(uint32_u *)&g_14ab50990;
                    v18 = v13 == v17;
                    *(uint32_u *)&g_14ab50990 = v18 ? v13 + 256 : v17;
                    if (v13 != v17) {
                        v13 = v18 ? v16 : (uint64_t)v17;
                        continue;
                    }
                    v19 = *(uint64_u *)&g_14ab50998;
                    v20 = ((uint32_t)*(uint64_u *)&g_14ab50998 >> 7) & 0xffffff;
                    v21 = v20;
                    while (v21 != 0) {
                        if (v19 < 4294967296) {
                            pause();
                            v19 = *(uint64_u *)&g_14ab50998;
                        } else {
                            v22 = *(uint64_u *)&g_14ab50998;
                            v23 = v19 == v22;
                            *(uint64_u *)&g_14ab50998 = v23 ? v19 + -4294967296 : v22;
                            v24 = v23 ? v19 : v22;
                            if (v19 == v24) {
                                v13 = v16;
                                goto continue_b9;
                            }
                            v19 = v24;
                        }
                        v21 = v21 - 1;
                    }
                    v25 = *(uint64_u *)&g_14ab50998;
                    do {
                        local_80 = v25;
                        for (; v25 <= 4294967295; v25 = local_80) {
                            if ((uint8_t)sub_140006180(&g_14ab50998, 1, &local_80) != 0) {
                                v13 = v16;
                                goto continue_b9;
                            }
                        }
                        v26 = *(uint64_u *)&g_14ab50998;
                        v27 = v25 == v26;
                        *(uint64_u *)&g_14ab50998 = v27 ? v25 + -4294967296 : v26;
                        v25 = v27 ? v25 : v26;
                    } while (local_80 != (uint64_t)v25);
                    v13 = v16;
                }
            }
        }
        if (a2 == 0) {
            v28 = *(uint32_u *)&g_14ab509c0;
            if (v28 < 1) {
                v9 = 0;
            } else {
                v29 = *(ptr_u *)&g_14ab509b8;
                v30 = 0;
                for (;;) {
                    v31 = ((struct s_145170960_35 *)(*(ptr_u *)(((char *)(v29)) + (v30 << 3))));
                    if (v31 != NULL) break;
                    v30 = v30 + 1;
                    if ((uint64_t)v28 == v30) {
                        v9 = 0;
                        goto L_b30;
                    }
                }
                v32 = *(uint128_t *)a1;
                v33 = *(uint128_t *)v4;
                v9 = 0;
                for (;;) {
                    v34 = *(uint128_t *)(v31->f0x10_64 + 32);
                    v35 = v_fmul32x4(v34, v34);
                    v36 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v34, v_fmul32x4(v_fadd32x4(v33, v32), u128(0x3f0000003f000000, 0x3f0000003f000000))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v_fsub32x4(v33, v32), u128(0x3f0000003f000000, 0x3f0000003f000000))));
                    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), v_shuffle32x4(v35, v35, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    v9 = (v9 & 0xffffffffffffff00) | (uint8_t)v39;
                    if (v39) break;
                    v31 = (struct s_145170960_35 *)v31->f0x18_64;
                    if (v31 != NULL) goto continue_b80;
                    v40 = v30 + 1;
                    if (v40 >= v28) goto continue_b80;
                    v41 = (int64_t)v40 + 1;
                    for (;;) {
                        v31 = ((struct s_145170960_35 *)(*(ptr_u *)(((char *)(v29)) + (v41 << 3) - 8)));
                        if (((v31 == NULL) & (v41 < v28)) != 0) {
                            v41 = v41 + 1;
                        } else {
                            break;
                        }
                    }
                    v30 = v41 - 1;
                continue_b80:
                    if (v31 == NULL) break;
                }
            }
        } else {
            v42 = *(ptr_u *)&g_14ab4e860;
            v43 = *(ptr_u *)&g_14ab4e868;
            if (v42 == NULL) {
                v44 = *(uint64_u *)g_14ab50930;
                for (;;) {
                    v45 = ctz64(v44);
                    if (v45 >= 64) break;
                    v44 = v44 & ~((uint64_t)1 << (v45 & 0x3f));
                }
                v46 = *(uint64_u *)&g_14ab50938;
                v47 = ctz64(v46);
                if (v47 < 64) {
                    for (;;) {
                        v46 = v46 & ~((uint64_t)1 << (v47 & 0x3f));
                        v47 = ctz64(v46);
                        if (v47 > 63) break;
                    }
                }
                v48 = *(uint64_u *)&g_14ab50940;
                v49 = ctz64(v48);
                if (v49 < 64) {
                    for (;;) {
                        v48 = v48 & ~((uint64_t)1 << (v49 & 0x3f));
                        v49 = ctz64(v48);
                        if (v49 > 63) break;
                    }
                }
                v50 = *(uint64_u *)&g_14ab50948;
                v51 = ctz64(v50);
                if (v51 < 64) {
                    for (;;) {
                        v50 = v50 & ~((uint64_t)1 << (v51 & 0x3f));
                        v51 = ctz64(v50);
                        if (v51 > 63) break;
                    }
                }
                v52 = *(uint64_u *)&g_14ab50950;
                v53 = ctz64(v52);
                if (v53 < 64) {
                    for (;;) {
                        v52 = v52 & ~((uint64_t)1 << (v53 & 0x3f));
                        v53 = ctz64(v52);
                        if (v53 > 63) break;
                    }
                }
                v54 = *(uint64_u *)&g_14ab50958;
                v55 = ctz64(v54);
                if (v55 < 64) {
                    for (;;) {
                        v54 = v54 & ~((uint64_t)1 << (v55 & 0x3f));
                        v55 = ctz64(v54);
                        if (v55 > 63) break;
                    }
                }
                v56 = *(uint64_u *)&g_14ab50960;
                v57 = ctz64(v56);
                if (v57 < 64) {
                    for (;;) {
                        v56 = v56 & ~((uint64_t)1 << (v57 & 0x3f));
                        v57 = ctz64(v56);
                        if (v57 > 63) break;
                    }
                }
                v58 = *(uint64_u *)&g_14ab50968;
                v59 = ctz64(v58);
                if (v59 < 64) {
                    for (;;) {
                        v58 = v58 & ~((uint64_t)1 << (v59 & 0x3f));
                        v59 = ctz64(v58);
                        if (v59 > 63) break;
                    }
                }
                v60 = *(uint64_u *)&g_14ab50970;
                v61 = ctz64(v60);
                if (v61 < 64) {
                    for (;;) {
                        v60 = v60 & ~((uint64_t)1 << (v61 & 0x3f));
                        v61 = ctz64(v60);
                        if (v61 > 63) break;
                    }
                }
                v62 = *(uint64_u *)&g_14ab50978;
                v63 = ctz64(v62);
                if (v63 < 64) {
                    for (;;) {
                        v62 = v62 & ~((uint64_t)1 << (v63 & 0x3f));
                        v63 = ctz64(v62);
                        if (v63 > 63) break;
                    }
                }
                v64 = *(uint64_u *)&g_14ab50980;
                v65 = ctz64(v64);
                if (v65 < 64) {
                    for (;;) {
                        v64 = v64 & ~((uint64_t)1 << (v65 & 0x3f));
                        v65 = ctz64(v64);
                        if (v65 > 63) break;
                    }
                }
                v66 = *(uint64_u *)&g_14ab50988;
                v67 = ctz64(v66);
                if (v67 > 63) {
                    v9 = 0;
                } else {
                    for (;;) {
                        v66 = v66 & ~((uint64_t)1 << (v67 & 0x3f));
                        v67 = ctz64(v66);
                        if (v67 > 63) {
                            v9 = 0;
                            break;
                        }
                    }
                }
            } else {
                v68 = 0;
                do {
                    v69 = *(uint64_u *)(g_14ab50930 + (v68 << 3));
                    v70 = ctz64(v69);
                    if (v70 >= 64) goto continue_145170ba7;
                    for (;;) {
                        v71 = ((uint32_t)v68 << 6) | (uint32_t)v70;
                        if ((*(uint32_u *)(((char *)(v43)) + ((uint64_t)(v71 >> 5) << 2)) >> ((uint32_t)v70 & 0x1f)) & 1) {
                            v72 = *(uint128_t *)a1;
                            v73 = *(uint128_t *)v4;
                            v74 = (uint64_t)v71 * 112;
                            v75 = *(uint128_t *)(((char *)(v42)) + v74 + 32);
                            v76 = v_fmul32x4(v75, v75);
                            v77 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v72, v73), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v73, v72), v75) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                            v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)), v_shuffle32x4(v76, v76, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v9 = (v74 & 0xffffffffffffff00) | 1;
                                goto L_b30;
                            }
                        }
                        v69 = v69 & ~((uint64_t)1 << (v70 & 0x3f));
                        v70 = ctz64(v69);
                        if (v70 > 63) break;
                    }
                continue_145170ba7:
                    v68 = v68 + 1;
                } while (v68 != 12);
                v9 = 0;
            }
        }
    L_b30:
        v80 = *(uint64_u *)&g_14ab509a8;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v81 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v81->f0x1440_8 = 1;
            v82 = sub_1400063f0();
            v81->f0x1438_64 = v82;
        } else {
            v82 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v82 == v80) {
            return v9;
        }
        v83 = *(uint32_u *)&g_14ab50990 - 1;
        *(uint32_u *)&g_14ab50990 = v83;
        if ((uint8_t)v83 != 0) {
            return v9;
        }
        if ((v83 & 0xff0000) != 0) {
            v84 = v83;
            for (;;) {
                if (((uint32_t)v84 & 0xff0000) == 0) {
                    return v9;
                }
                v85 = *(uint32_u *)&g_14ab50990;
                v86 = (uint32_t)v84 == v85;
                *(uint32_u *)&g_14ab50990 = v86 ? (uint32_t)(v84 - 0x10000) : v85;
                if ((uint32_t)v84 != v85) {
                    v84 = v86 ? (uint64_t)(uint32_t)v84 : (uint64_t)v85;
                } else {
                    v87 = *(uint64_u *)&g_14ab509a0;
                    for (;;) {
                        local_80 = v87;
                        for (;;) {
                            if (v87 > -1) {
                                v88 = *(uint64_u *)&g_14ab509a0;
                                v89 = v87 == v88;
                                *(uint64_u *)&g_14ab509a0 = v89 ? v87 + 4294967296 : v88;
                                v87 = v89 ? v87 : v88;
                                if (local_80 == (uint64_t)v87) goto break_b106;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_14ab509a0, 1, &local_80) != 0) goto break_b106;
                            v87 = local_80;
                        }
                    }
                }
            break_b106:
                if (v86) {
                    return v9;
                }
            }
        }
        if ((v83 & 0xff00) == 0) {
            return v9;
        }
        v90 = *(uint32_u *)&g_14ab50990;
        for (;;) {
            v91 = *(uint32_u *)&g_14ab50990;
            v92 = v90 == v91;
            *(uint32_u *)&g_14ab50990 = v92 ? v90 & 0xffff00ff : v91;
            v93 = v92 ? (uint64_t)v90 : (uint64_t)v91;
            if (v90 != v91) {
                v90 = v93;
            } else {
                break;
            }
        }
        v94 = (v93 >> 8) & 0xff;
        if (v94 == 0) {
            return v9;
        }
        v95 = *(uint64_u *)&g_14ab50998;
        local_80 = v95;
        for (;;) {
            if (v95 < 0) {
                if ((uint8_t)sub_1400062d0(&g_14ab50998, v94, &local_80) != 0) break;
                v95 = local_80;
            } else {
                v96 = *(uint64_u *)&g_14ab50998;
                v97 = v95 == v96;
                *(uint64_u *)&g_14ab50998 = v97 ? v95 + ((uint64_t)v94 << 32) : (uint64_t)v96;
                v95 = v97 ? v95 : v96;
                if (local_80 == (uint64_t)v95) break;
                local_80 = v95;
            }
        }
    }
    return v9;
}
