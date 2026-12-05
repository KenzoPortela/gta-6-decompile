#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141730c60.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140127220.h"
#include "unsorted/1401272f0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140358c00.h"
#include "unsorted/14067b880.h"
#include "unsorted/1406dd590.h"
#include "unsorted/140a60570.h"
#include "unsorted/140a82ac0.h"
#include "unsorted/140d11850.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/1412f0ce0.h"
#include "unsorted/141694e30.h"
#include "unsorted/14179ded0.h"
#include "unsorted/141cc17b0.h"
#include "unsorted/141fea6d0.h"
#include "unsorted/142533cd0.h"
#include "unsorted/142f4e0f0.h"
#include "unsorted/142f55ed0.h"
#include "unsorted/142f55ef0.h"
#include "unsorted/144767c20.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e89c50.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/145125400.h"
#include "unsorted/1451ad1b0.h"
#include "unsorted/1451ad2b0.h"
#include "unsorted/1452dd4c0.h"
#include "unsorted/1454382e0.h"
#include "unsorted/14550d900.h"

void sub_141730c60(struct s_141730c60_0 *a1)
{
    uint64_t v1, v2, v8, v11, v18, v19, v36, v38, v39, v40, v41, v42, v44, v58, v72, v87, v96;
    float v3;
    struct s_141730c60_33 *v4;
    uint32_t v5, v6, v9, v10, v13, v14, v17, v20, v21, v27, v28, v31, v33, v34, v37, v47, v49, v50, v53,
        v54, v55, v56, v57, v60, v62, v63, v66, v67, v68, v69, v70, v71, v73, v74, v75, v76, v79, v80,
        v83, v84, v85, v86, v88, v89, v90, v94, v95, v99;
    void *v7, *v15, *v16, *v35, *v43, *v48, *v51, *v61, *v64, *v77, *v81;
    struct s_141730c60_34 *v12;
    struct s_141730c60_35 *v22;
    uint128_t v23, v24, v25, v52, v65, v78, v82;
    uint16_t v26, v29;
    struct s_141730c60_36 *v30;
    struct s_141730c60_37 *v32;
    bool v45, v59;
    uint8_t v46, v97;
    struct s_141730c60_42 *v91;
    struct s_141730c60_43 *v92;
    struct s_141730c60_44 *v93;
    int8_t v98;
    uint8_t local_108[4];
    uint32_t local_104;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[5];
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = sub_1451ad2b0(a1->f0x2a78_32);
    local_e8 = v1;
    if (v1 == 0) {
        return;
    }
    v2 = sub_144f68b80(*(uint32_u *)(local_e8 + 156));
    local_100 = v2;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0xacc0_f32;
    v4 = (struct s_141730c60_33 *)VCALL(a1, 40)(a1);
    if (v4 == NULL) {
        local_104 = 0;
        v5 = 0;
    } else {
        v6 = v4->f0xa24_32;
        local_104 = 0;
        if (v6 == 0) {
            v5 = 0;
        } else {
            local_104 = 0;
            local_f0 = (uint64_t)a1;
            v7 = (void *)v4 + 2664;
            v5 = 0;
            v8 = 0;
            v9 = v6;
            do {
                v10 = *(uint32_u *)v7;
                v11 = (uint64_t)v10 & 0x1ffff;
                if (v11 == 0x1ffff) goto continue_b14;
                v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
                if (v12 == NULL) goto continue_b14;
                v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                if (((v13 >> 17) & 0x3ff) != v10 >> 22) goto continue_b14;
                v14 = v12->f0x30_32;
                if ((v13 & v14) != v14) goto continue_b14;
                v15 = (void *)v12->f0x0_64;
                if (v15 == NULL) goto continue_b14;
                v16 = v15 + (uint32_t)v11 * v12->f0x8_32;
                if (*(uint8_t *)(v16 + 48) != 3) goto continue_b14;
                v17 = *(uint32_u *)(v16 + 156);
                v18 = sub_144e23920(v17);
                v19 = sub_144e23940(v17);
                v20 = v5 + (((uint8_t)v18 ^ 1) & (uint8_t)sub_145125400(v16, (uint32_t)v19));
                v21 = local_104 + (uint8_t)v18;
                local_104 = v21;
                if (v21 >= 2 && v20 > 1) {
                    a1 = (struct s_141730c60_0 *)local_f0;
                    v5 = v20;
                    goto L_b17;
                }
                v9 = v4->f0xa24_32;
                v5 = v20;
                a1 = (struct s_141730c60_0 *)local_f0;
            continue_b14:
                v8 = v8 + 1;
                v7 = v7 + 120;
            } while (v8 < v9);
        }
    }
L_b17:
    sub_140d141e0(a1, &local_98);
    local_b8 = local_98;
    v22 = (struct s_141730c60_35 *)sub_141cc1b00(3, &local_b8);
    if (v22 == NULL) {
        *(uint32_u *)local_108 = 0;
    } else if (v22->f0x2b58_32 != 3) {
        *(uint32_u *)local_108 = 0;
    } else {
        sub_140d141e0(v22, local_d8);
        sub_140d141e0(a1, &local_a8);
        v23 = v_fsub32x4(*(uint128_t *)local_d8, local_a8);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if (2500.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) {
            *(uint32_u *)local_108 = (uint32_t)sub_140363a10(v22);
        } else {
            *(uint32_u *)local_108 = 0;
        }
    }
    v26 = a1->f0x20_16;
    if (v26 == 0) {
        return;
    }
    local_f8 = v26;
    local_f4 = v5;
    v27 = 0;
    v28 = v26;
    do {
        v29 = a1->f0x20_16;
        v30 = (struct s_141730c60_36 *)sub_1454382e0(a1->f0x18_64, v29, v27);
        if (v30 == NULL) goto continue_b139;
        if ((uint8_t)VCALL(v30, 3)(v30, v29, v27)   == 0) goto continue_b139;
        v31 = v30->f0x58_32;
        if (v31 == 0x1ffff) goto continue_b139;
        v32 = *(ptr_u *)&g_14abb6918;
        v33 = v31 & 0x1ffff;
        v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
        if ((~v34 & v32->f0x30_32) != 0) goto continue_b139;
        if ((v34 & 0x7fe0000) != (v31 & 0xfffe0000)) goto continue_b139;
        v35 = (void *)v32->f0x0_64;
        if (v35 == NULL) goto continue_b139;
        v36 = v33 * v32->f0x8_32;
        sub_144e8a040(v30);
        if ((uint8_t)sub_144e8a1a0(v30, 1, 0) != 0) {
            if ((uint8_t)sub_140a61210(a1->f0xb170_32) != 0 || *(uint8_t *)(local_100 + 0x5ed8) == 1) {
                sub_14550d900(v30, 1, 1);
            }
        }
        if ((uint8_t)sub_144e8a1a0(v30, 55, 0) != 0) {
            if ((uint8_t)sub_140a61210(a1->f0xb170_32) != 0) {
                sub_14550d900(v30, 55, 1);
            } else {
                v37 = *(uint32_u *)(local_100 + 0x5f04);
                v38 = sub_144fd53c0();
                if ((uint32_t)sub_144dc06d0(v37, (uint32_t)v38) - 2501 <= 0x240c7a3a) {
                    sub_14550d900(v30, 55, 1);
                }
            }
        }
        if ((uint8_t)sub_144e8a1a0(v30, 31, 0) != 0 && (*(uint8_t *)(local_100 + 0x5ed9) != 0 || *(uint8_t *)(local_100 + 0x5ed8) == 1)) {
            sub_14550d900(v30, 31, 1);
        }
        v39 = sub_144e8a1a0(v30, 19, 0);
        if (!f32_lessgreater(v3, 0.0f) && !f32_unordered(v3, 0.0f) && (uint8_t)v39 != 0) {
            sub_14550d900(v30, 19, 1);
        }
        v40 = sub_144e8a1a0(v30, 37, 0);
        v41 = sub_144e8a1a0(v30, 38, 0);
        v42 = sub_144e8a1a0(v30, 58, 0);
        if ((uint8_t)v40 != 0 || (uint8_t)v41 != 0 || (uint8_t)v42 != 0) {
            if ((uint8_t)sub_141fea6d0(a1->f0x2a78_32, a1->f0xb21b_8) == 0) {
                sub_14550d900(v30, 37, 1);
                sub_14550d900(v30, 38, 1);
                sub_14550d900(v30, 58, 1);
            }
        }
        if ((uint8_t)sub_144e8a1a0(v30, 40, 0) != 0) {
            if ((uint8_t)sub_140128710(a1->f0x2a78_32, a1->f0xb21b_8) == 0) {
                sub_14550d900(v30, 40, 1);
            }
        }
        if ((uint8_t)sub_144e8a1a0(v30, 56, 0) != 0) {
            if ((uint8_t)sub_142f50910(a1->f0x2a78_32, a1->f0xb21b_8) == 0) {
                sub_14550d900(v30, 56, 1);
            }
        }
        if ((uint8_t)sub_144e8a1a0(v30, 2, 0) != 0 && (a1->f0xb246_8 & 0x40) != 0) {
            sub_14550d900(v30, 2, 1);
            a1->f0xb242_8 = a1->f0xb242_8 | 8;
        }
        v43 = v35 + v36;
        v44 = sub_144e8a1a0(v30, 32, 0);
        v45 = v30->f0x104_32 != 32;
        if ((~(uint8_t)v44 & v45) != 0) {
            v46 = 0;
        } else if ((uint8_t)sub_140a82b30(v43, local_e8) == 0) {
            sub_14550d900(v30, 32, 1);
            v47 = *(uint32_u *)&g_147f035b8;
            if (v47 == 0) {
                v46 = 0;
            } else {
                v48 = *(ptr_u *)&g_147f035c0;
                v49 = 0x154954e;
                for (;;) {
                    v50 = v49 & (v47 - 1);
                    v51 = v48 + (uint64_t)v50 * 1360;
                    v52 = *(uint128_t *)v51;
                    v53 = movemask8x16(v_eq8x16(v52, u128(0x7878787878787878, 0x7878787878787878)));
                    if (v53 != 0) {
                        v54 = (uint16_t)v53;
                        do {
                            v55 = ctz32(v54);
                            if (*(uint32_u *)(v51 + 16 + (uint64_t)v55 * 84) != 32) goto continue_14173125a;
                            if (v45) {
                                v46 = 0;
                                goto L_b73;
                            }
                            v56 = (v50 << 4) | v55;
                            if (v56 == -1) {
                                v46 = 0;
                                goto L_b73;
                            }
                            v46 = *(uint32_u *)(v48 + (uint64_t)(v56 >> 4) * 1360 + (uint64_t)(v55 & 0xf) * 84 + 76) == 1;
                            goto L_b73;
                        continue_14173125a:
                            v57 = (v54 - 1) & v54;
                            v54 = v57;
                        } while (v54 != 0);
                    }
                    if (movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0)) != 0) break;
                    v49 = v50 + 1;
                }
                v46 = 0;
            }
        } else {
            v46 = 0;
        }
    L_b73:
        v58 = sub_144e8a1a0(v30, 15, 0);
        v59 = v30->f0x104_32 != 15;
        if ((~(uint8_t)v58 & v59) == 0) {
            if ((uint8_t)sub_14179ded0(v30, 15) == 0) {
                sub_14550d900(v30, 15, 1);
                v60 = *(uint32_u *)&g_147f035b8;
                if (v60 == 0) {
                    v46 = 0;
                } else {
                    v61 = *(ptr_u *)&g_147f035c0;
                    v62 = 0x19835b0;
                    for (;;) {
                        v63 = v62 & (v60 - 1);
                        v64 = v61 + (uint64_t)v63 * 1360;
                        v65 = *(uint128_t *)v64;
                        v66 = movemask8x16(v_eq8x16(v65, u128(0x4545454545454545, 0x4545454545454545)));
                        if (v66 != 0) {
                            v67 = (uint16_t)v66;
                            do {
                                v68 = ctz32(v67);
                                if (*(uint32_u *)(v64 + 16 + (uint64_t)v68 * 84) != 15) goto continue_141731343;
                                if (v59) {
                                    v46 = 0;
                                    goto L_b86;
                                }
                                v69 = (v63 << 4) | v68;
                                if (v69 == -1) {
                                    v46 = 0;
                                    goto L_b86;
                                }
                                v46 = *(uint32_u *)(v61 + (uint64_t)(v69 >> 4) * 1360 + (uint64_t)(v68 & 0xf) * 84 + 76) == 1;
                                goto L_b86;
                            continue_141731343:
                                v70 = (v67 - 1) & v67;
                                v67 = v70;
                            } while (v67 != 0);
                        }
                        if (movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0)) != 0) break;
                        v62 = v63 + 1;
                    }
                    v46 = 0;
                }
            }
        }
    L_b86:
        if ((uint8_t)sub_1451ad1b0(a1) != 0) {
            sub_14550d900(v30, 48, 1);
            sub_14550d900(v30, 49, 1);
            sub_14550d900(v30, 50, 1);
            sub_14550d900(v30, 51, 1);
            sub_14550d900(v30, 45, 1);
            sub_14550d900(v30, 46, 1);
            sub_14550d900(v30, 47, 1);
            sub_14550d900(v30, 52, 1);
            sub_14550d900(v30, 60, 1);
            sub_14550d900(v30, 68, 1);
            v71 = v30->f0x104_32;
            v72 = sub_142f55ed0(v71);
            v73 = *(uint32_u *)&g_147f035b8;
            if (v73 != 0) {
                v74 = ((v71 >> 16) ^ v71) * 0x85ebca6b;
                v75 = ((v74 >> 13) ^ v74) * 0xc2b2ae35;
                v76 = (v75 >> 16) ^ v75;
                v77 = *(ptr_u *)&g_147f035c0;
                v78 = (uint8_t)v76 & 0x7f;
                v79 = v76 >> 7;
                for (;;) {
                    v80 = v79 & (v73 - 1);
                    v81 = v77 + (uint64_t)v80 * 1360;
                    v82 = *(uint128_t *)v81;
                    v83 = movemask8x16(v_eq8x16(v82, v_shuffle8x16(v78, v78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v83 != 0) {
                        v84 = (uint16_t)v83;
                        do {
                            v85 = ctz32(v84);
                            if (*(uint32_u *)(v81 + 16 + (uint64_t)v85 * 84) != v71) goto continue_1417314da;
                            v86 = (v80 << 4) | v85;
                            if ((((uint8_t)v72 ^ 1) | (v86 == -1)) != 0) goto break_b97;
                            v87 = (uint64_t)(v85 & 0xf) * 84;
                            v46 = (*(uint32_u *)(v77 + (uint64_t)(v86 >> 4) * 1360 + v87 + 76) == 1) | v46;
                            goto break_b97;
                        continue_1417314da:
                            v88 = (v84 - 1) & v84;
                            v84 = v88;
                        } while (v84 != 0);
                    }
                    if (movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0)) != 0) break;
                    v79 = v80 + 1;
                }
            }
        }
    break_b97:
        if ((uint8_t)sub_142f4ea60((uint8_t)a1->f0xb254_32, a1->f0xb26f_8) == 0) {
            sub_14550d900(v30, 45, 1);
            sub_14550d900(v30, 46, 1);
            sub_14550d900(v30, 47, 1);
        }
        if ((v30->f0x340_8 & 8) != 0) {
            sub_14550d900(v30, 17, 1);
        }
        v89 = v30->f0x33c_32 & 0x2000;
        v90 = local_f4;
        if (((v46 | (uint8_t)(v89 >> 13)) & 1) != 0) {
            v91 = (struct s_141730c60_42 *)sub_144da10f0(*(uint32_u *)(v43 + 156));
            if (v91 != NULL) {
                v92 = (struct s_141730c60_43 *)sub_144f3ea40(v91->f0x650_64, 453);
                if (v92 == NULL) {
                    v92 = (struct s_141730c60_43 *)sub_144f3ea40(v91->f0x658_64, 453);
                    if (v92 == NULL) goto L_b108;
                }
                if (v89 == 0) {
                    if ((uint8_t)sub_144767c20(v92->f0x320_64) != 0) goto L_b108;
                }
                v93 = *(ptr_u *)&g_14ab56668;
                v94 = (uint32_t)(((uint64_t)v92 - v93->f0x0_64) / v93->f0x8_32) & 0x1ffff;
                v95 = *(uint32_u *)(v93->f0x28_64 + ((uint64_t)v94 << 2));
                *(ptr_u *)local_d8 = local_e0;
                *(ptr_u *)&local_d8[8] = (void *)sub_142f55ef0;
                *(ptr_u *)&local_d8[16] = (void *)sub_142533cd0;
                *(uint32_u *)local_e0 = (v95 & 0xfffe0000) | v94;
                *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
                *(uint8_t *)&local_e0[4] = (uint8_t)(v89 >> 13);
                sub_1402e5b80(4, local_d8);
            }
        }
    L_b108:
        if ((a1->f0xb242_8 & 1) == 0) {
            if ((uint8_t)sub_1452dd4c0(a1->f0xb1b4_32, a1->f0xb1b8_32) == 0) {
                sub_14550d900(v30, 22, 1);
                sub_14550d900(v30, 24, 1);
                sub_14550d900(v30, 52, 1);
                sub_14550d900(v30, 23, 1);
                sub_14550d900(v30, 35, 1);
            }
        }
        v96 = sub_144e8a1a0(v30, 99, 0);
        v28 = local_f8;
        if ((uint8_t)v96 != 0 && (a1->f0xb273_8 & 0x50) == 0) {
            sub_14550d900(v30, 99, 1);
        }
        if ((uint8_t)sub_144e8a1a0(v30, 18, 1) != 0) {
            v97 = a1->f0xb273_8;
            if ((v97 & 0x10) != 0 || (a1->f0xb274_8 & 1) != 0 || ((local_104 > 1) | *(uint8_t *)local_108 | ((v97 & 0x20) >> 5)) == 1) {
                sub_14550d900(v30, 18, 1);
            }
        }
        if ((uint8_t)sub_144e8a1a0(v30, 100, 1) != 0 && ((a1->f0xb273_8 & 0x20) != 0 || local_104 <= 1)) {
            sub_14550d900(v30, 100, 1);
        }
        if ((uint8_t)sub_144e8a1a0(v30, 101, 0) != 0 && (a1->f0xb274_8 & 1) != 0) {
            sub_14550d900(v30, 101, 1);
        }
        if ((uint8_t)sub_144e8a1a0(v30, 107, 1) != 0) {
            v98 = a1->f0xb273_8;
            if ((v98 & 0x40) != 0 || ((v90 > 1) | *(uint8_t *)local_108 | (v98 < 0)) == 1) {
                sub_14550d900(v30, 107, 1);
            }
        }
        if ((uint8_t)sub_144e8a1a0(v30, 108, 1) != 0 && ((v90 < 2) | *(uint8_t *)local_108 | ((int8_t)a1->f0xb273_8 < 0)) == 1) {
            sub_14550d900(v30, 108, 1);
        }
        if ((uint8_t)sub_144e8a1a0(v30, 109, 0) != 0 && (int32_t)(v90 - a1->f0xb21c_8) <= 1) {
            sub_14550d900(v30, 109, 1);
        }
        if ((uint8_t)sub_144e8a1a0(v30, 110, 0) != 0 && a1->f0xb220_32 == -1) {
            sub_14550d900(v30, 110, 1);
        }
    continue_b139:
        v99 = v27 + 1;
        v27 = v99;
    } while (v27 != v28);
    return;
}
