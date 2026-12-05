#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142318fa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006170.h"
#include "unsorted/140014c60.h"
#include "unsorted/140019da0.h"
#include "unsorted/14006afe0.h"
#include "unsorted/14006be10.h"
#include "unsorted/1400e87b0.h"
#include "unsorted/1400fb700.h"
#include "unsorted/14012ac20.h"
#include "unsorted/14031f740.h"
#include "unsorted/14034c5a0.h"
#include "unsorted/1404c2ef0.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140c18c80.h"
#include "unsorted/140d95330.h"
#include "unsorted/14192ce10.h"
#include "unsorted/1422fd1e0.h"
#include "unsorted/142307a10.h"
#include "unsorted/142309dd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f61f30.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1454bfed0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_142318fa0(struct s_142318fa0_0 *a1)
{
    uint32_t v1, v3;
    struct s_142318fa0_32 *v2;
    uint64_t v4;
    uint32_t local_1c;

    v1 = a1->f0x0_32;
    if ((uint8_t)sub_140006170(v1) != 0) {
        sub_140019da0(v1, &local_1c);
        v2 = (struct s_142318fa0_32 *)sub_1404c2ef0();
        v3 = local_1c;
        if ((uint8_t)sub_1400e87b0(v2->f0x20_64, v2->f0x28_16, v3) == 0) {
            v4 = sub_142319000(v3, a1);
            return (uint32_t)v4 < 2;
        }
    }
    return 0;
}

int32_t sub_142319000(uint32_t a1, struct s_142309dd0_1 *a2)
{
    struct s_142319000_32 *v1;
    uint64_t v2;
    uint8_t local_3c[28];

    v1 = (struct s_142319000_32 *)sub_1404c2ef0();
    if ((uint8_t)sub_1423094e0(v1->f0x20_64, v1->f0x28_16, a1) == 0) {
        v2 = 3;
    } else {
        sub_142309dd0(local_3c, a2);
        v2 = sub_142309ba0(v1, a1, 0, local_3c);
    }
    return v2;
}

void sub_142319060(struct s_1422fe490_0 *a1, struct s_142319060_1 *a2, struct s_142319060_2 *a3, struct s_14192d780_1 *a4)
{
    uint64_t v1, v2, v4, v5, v6, v10;
    uint32_t v3, v8, v9;
    struct s_142319060_32 *v7;
    uint32_t local_9c;
    uint8_t local_98[15];
    uint8_t local_89[89];

    v1 = a3->f0x58_64;
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_89 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_89[65] = a3->f0x50_64;
    *(uint64_u *)&local_89[73] = v1;
    *(uint64_u *)&local_89[81] = a3->f0x60_64;
    v2 = sub_142319160(a1, a4, local_98);
    v3 = a2->f0x0_32;
    if ((uint8_t)sub_140006170(v3) == 0) {
        v4 = v3;
        v5 = a2->f0x14_32;
        v6 = 4;
    } else {
        sub_140019da0(v3, &local_9c);
        v7 = (struct s_142319060_32 *)sub_1404c2ef0();
        a2->f0x14_32 = v2;
        v8 = local_9c;
        if ((uint8_t)sub_1400e87b0(v7->f0x20_64, v7->f0x28_16, v8) != 0) {
            v6 = 2;
        } else {
            v9 = (uint32_t)sub_142319000(v8, a2);
            if (v9 < 2) goto L_b7;
            v6 = v9;
        }
        v4 = a2->f0x0_32;
        v5 = a2->f0x14_32;
    }
    sub_1422fe490(a1, v4, v5, v6);
L_b7:
    v10 = a3->f0x60_64;
    if (v10 != 0) {
        ((fn_t)v10)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}

int32_t sub_142319160(struct s_142319160_0 *a1, struct s_14192d780_1 *a2, struct s_142319160_2 *a3)
{
    uint64_t v1, v2, v3, v5, v9, v10, v11, v12;
    uint32_t v4;
    void *v6, *v7, *v8;
    uint32_t local_dc;
    uint8_t local_d8[17];
    uint8_t local_c0[32];
    uint8_t local_a0[15];
    uint8_t local_91[89];

    v1 = sub_142319350(a1->f0x0_32, a1->f0x8_64);
    local_dc = v1;
    *(uint64_u *)local_c0 = 0;
    *(uint8_t *)&local_c0[8] = 0;
    *(uint128_u *)&local_c0[16] = 0;
    *(uint128_u *)&local_91[65] = 0;
    *(uint64_u *)&local_91[81] = 0;
    sub_140d957a0(local_c0);
    sub_14192d780(local_c0, a2);
    if ((void *)local_a0 != a3) {
        v2 = *(uint64_u *)&local_91[81];
        if (v2 != 0) {
            ((fn_t)v2)((uint64_t)local_91 & 0xfffffffffffffff0);
        }
        v3 = a3->f0x58_64;
        if (v3 != 0) {
            ((fn_t)v3)((uint64_t)local_91 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
        }
        *(uint64_u *)&local_91[65] = a3->f0x50_64;
        *(uint64_u *)&local_91[73] = v3;
        *(uint64_u *)&local_91[81] = a3->f0x60_64;
    }
    sub_142319430(a1, local_d8, &local_dc);
    if (*(uint8_t *)&local_d8[16] == 1) {
        v4 = *(uint32_u *)&local_d8[12];
        v5 = (v4 & 0xf) * 144 + ((uint64_t)(v4 >> 4) * 2320 + *(uint64_u *)local_d8);
        v6 = (void *)(v5 + 24);
        *(uint32_u *)(v5 + 16) = v1;
        *(uint64_u *)v6 = 0;
        *(uint8_t *)(v5 + 32) = 0;
        *(uint128_u *)(v5 + 40) = 0;
        v7 = (void *)(v5 + 136);
        *(uint128_u *)v7 = 0;
        v8 = (void *)(v5 + 152);
        *(uint64_u *)v8 = 0;
        sub_140d957a0(v6);
        sub_14192d780(v6, local_c0);
        if ((void *)local_c0 != v6) {
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                ((fn_t)v9)((v5 + 71) & 0xfffffffffffffff0);
            }
            v10 = *(uint64_u *)&local_91[73];
            if (v10 != 0) {
                ((fn_t)v10)((v5 + 71) & 0xfffffffffffffff0, (uint64_t)local_91 & 0xfffffffffffffff0);
            }
            *(uint64_u *)v7 = *(uint64_u *)&local_91[65];
            *(uint64_u *)(v5 + 144) = v10;
            *(uint64_u *)v8 = *(uint64_u *)&local_91[81];
        }
    }
    v11 = *(uint64_u *)&local_91[81];
    if (v11 != 0) {
        ((fn_t)v11)((uint64_t)local_91 & 0xfffffffffffffff0);
    }
    sub_140d95680(local_c0);
    v12 = a3->f0x60_64;
    if (v12 != 0) {
        ((fn_t)v12)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return v1;
}

int32_t sub_142319350(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4, v8, v10;
    uint64_t v2, v5, v6, v7, v9;

    v1 = a1 << 4;
    if (v1 != 0) {
        v2 = (uint64_t)(a1 & 0xfffffff) * 2320 + 16;
        v3 = 0;
        for (;;) {
            v4 = 0;
            for (;;) {
                v5 = v4 & 0xf;
                v6 = (uint64_t)(v4 >> 4) * 2320;
                if (!sub_overflow_s8(0, *(uint8_t *)(a2 + v6 + v5))) {
                    v7 = v6 + 16;
                    break;
                }
                v8 = v4 + 1;
                if (v1 == v8) {
                    v5 = 0;
                    v7 = v2;
                    v4 = v1;
                    break;
                }
                v4 = v8;
            }
            v9 = (uint32_t)v5 * 144 + v7;
            for (;;) {
                if (v9 == v2) {
                    return v3;
                }
                if (*(uint32_u *)(a2 + v9) == v3) break;
                if (v4 == v1) {
                    v10 = v1;
                    goto continue_b18;
                }
                v10 = v4 + 1;
                for (;;) {
                    if (v10 >= v1) {
                        if (v10 == v1) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v10 >> 4) * 2320 + (v10 & 0xf)))) goto continue_b18;
                    v10 = v10 + 1;
                }
                v10 = v1;
            continue_b18:
                v9 = (uint64_t)(v10 >> 4) * 2320 + (v10 & 0xf) * 144 + 16;
                v4 = v10;
            }
            v3 = v3 + 1;
        }
    }
    return 0;
}

void sub_142319430(struct s_142319430_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v4, *v14, *v30, *v45, *v47, *v48, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v71, *v73,
        *v74, *v75, *v77, *v80, *v82, *v87, *v94, *v95, *v97, *v98, *v99, *v100, *v101, *v105, *v106,
        *v108, *v109, *v112, *v114, *v119, *v130, *v131, *v132;
    uint64_t v2, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v55, v56, v69, v78, v88, v96, v102,
        v103, v104, v110, v120, v128, v133, v134;
    uint32_t v3, v5, v6, v7, v8, v9, v10, v11, v13, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26,
        v27, v28, v29, v31, v32, v33, v35, v49, v50, v51, v52, v53, v54, v58, v59, v67, v70, v79, v81,
        v84, v85, v89, v90, v91, v92, v111, v113, v116, v117, v121, v122, v123, v124, v126, v129;
    uint8_t v12, v72;
    uint128_t v15, v57;
    struct s_142319430_45 *v24;
    struct s_142319430_46 *v34;
    struct s_142319430_33 *v68;
    uint16_t v76, v83, v86, v107, v115, v118;
    int32_t v93, v125;
    struct s_142319430_35 *v127;
    uint8_t local_e0[120];

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_e0[88] = a3;
    *(uint64_u *)&local_e0[40] = a2;
    v2 = *(uint64_u *)v1;
    *(ptr_u *)&local_e0[112] = a1;
    *(uint64_u *)&local_e0[16] = v2 + 5208;
    *(uint64_u *)&local_e0[8] = v2 + 5232;
    for (;;) {
        v3 = a1->f0x0_32;
        v4 = (void *)a1->f0x8_64;
        if (v3 == 0) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = v3 - 1;
            v8 = *(uint32_u *)*(uint64_u *)&local_e0[88];
            v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
            v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
            v11 = (v10 >> 16) ^ v10;
            v12 = (uint8_t)v11 & 0x7f;
            v13 = (v11 >> 7) & v7;
            for (;;) {
                v14 = v4 + (uint64_t)v13 * 2320;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v14 + 16 + v18 * 144) != v8) goto continue_142319541;
                        v19 = v3 << 4;
                        v20 = v18 | (v13 << 4);
                        if (v20 == v19) {
                            v21 = v19;
                        } else {
                            v22 = v20;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v22 >> 4) * 2320 + (v22 & 0xf)))) {
                                    v21 = v22;
                                    goto L_b105;
                                }
                                v23 = v22 + 1;
                                v22 = v23;
                            } while (v19 != v22);
                            v21 = v19;
                        }
                    L_b105:
                        v24 = *(ptr_u *)&local_e0[40];
                        v24->f0x8_32 = v19;
                        v24->f0xc_32 = v21;
                        v24->f0x10_8 = 0;
                        v24->f0x0_64 = (uint64_t)v4;
                        return;
                    continue_142319541:
                        v25 = (v17 - 1) & v17;
                        v17 = v25;
                    } while (v17 != 0);
                }
                v26 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v26 != 0) break;
                v13 = (v13 + 1) & v7;
            }
            v27 = a1->f0x4_32;
            if (v27 != v3 * 1392 / 100) {
                v28 = ctz32(v26);
                *(uint8_t *)(v14 + v28) = v12;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v29 = (v13 << 4) | v28;
                v30 = (void *)a1->f0x8_64;
                v31 = a1->f0x0_32 << 4;
                if (v29 == v31) {
                    v32 = v29;
                } else {
                    v32 = v29;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v30 + (uint64_t)(v32 >> 4) * 2320 + (v32 & 0xf)))) break;
                        v33 = v32 + 1;
                        if (v31 == v33) {
                            v32 = v31;
                            break;
                        }
                        v32 = v33;
                    }
                }
                v34 = *(ptr_u *)&local_e0[40];
                v34->f0x0_64 = (uint64_t)v30;
                v34->f0x8_32 = v31;
                v34->f0xc_32 = v32;
                v34->f0x10_8 = 1;
                break;
            }
            v5 = v27;
            v6 = v3;
        }
        v35 = v5 << 1;
        *(ptr_u *)&local_e0[48] = v4;
        v36 = mulhi_u64((uint64_t)(v35 < 17 ? 16 : v35) * 100 + 86, 0x2f149902f149903) - 1;
        v37 = (v36 >> 1) | v36;
        v38 = (v37 >> 2) | v37;
        v39 = (v38 >> 4) | v38;
        v40 = (v39 >> 8) | v39;
        v41 = ((v40 >> 16) | v40) + 1;
        v42 = (v41 >> 4) * 2320;
        sub_144fc9930(local_e0, 0);
        v43 = sub_144d9c140(16, v42);
        sub_144fd9d80(*(uint64_u *)local_e0);
        a1->f0x8_64 = v43;
        a1->f0x0_32 = (uint32_t)(v41 >> 4);
        v44 = 0;
        do {
            *(uint64_u *)(v43 + v44) = 0x8080808080808080;
            *(uint64_u *)((void *)(v43 + v44) + 8) = 0x8080808080808080;
            v44 = v44 + 2320;
        } while (v42 != v44);
        if (v6 != 0) {
            v45 = *(ptr_u *)&local_e0[48];
            *(ptr_u *)&local_e0[96] = v45 + (uint64_t)v6 * 2320;
            do {
                *(ptr_u *)&local_e0[56] = v45;
                *(ptr_u *)&local_e0[104] = v45 + 16;
                v46 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v45 + v46))) goto continue_b16;
                    v47 = *(ptr_u *)&local_e0[104];
                    *(uint64_u *)&local_e0[64] = v46;
                    v48 = v47 + v46 * 144;
                    v49 = *(uint32_u *)v48;
                    *(uint64_u *)&local_e0[72] = ((uint64_t)v48 + 55) & 0xfffffffffffffff0;
                    v50 = ((v49 >> 16) ^ v49) * 0x85ebca6b;
                    v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
                    v52 = (v51 >> 16) ^ v51;
                    v53 = a1->f0x0_32;
                    *(uint32_u *)&local_e0[28] = ((uint64_t)v52 & 0xffffffffffffff00) | ((uint8_t)v52 & 0x7f);
                    v54 = (v53 - 1) & (v52 >> 7);
                    v55 = v53;
                    do {
                        v56 = a1->f0x8_64 + (uint64_t)v54 * 2320;
                        v57 = *(uint128_t *)v56;
                        v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                        if (v58 == 0) goto continue_b37;
                        v59 = ctz32(v58);
                        *(uint8_t *)(v56 + v59) = *(uint32_u *)&local_e0[28];
                        v60 = (void *)(v56 + v59 * 144);
                        v61 = v60 + 16;
                        *(uint32_u *)v61 = *(uint32_u *)v48;
                        v62 = v60 + 24;
                        *(uint64_u *)v62 = 0;
                        v63 = v60 + 32;
                        *(uint8_t *)v63 = 0;
                        v64 = v60 + 40;
                        *(uint128_u *)v64 = 0;
                        v65 = v60 + 136;
                        *(uint128_u *)v65 = 0;
                        v66 = v60 + 152;
                        *(uint64_u *)v66 = 0;
                        sub_1454bfed0(local_e0, 0);
                        v67 = *(uint32_u *)local_e0;
                        if (v67 != 0) {
                            v68 = (struct s_142319430_33 *)sub_144f61f30(v67);
                            if (v68 != NULL) {
                                if (v68->f0x344_8 != 7) {
                                    v69 = sub_144f61f30(*(uint32_u *)local_e0) + 836;
                                    if (*(uint8_t *)v69 != 4 && *(uint8_t *)v69 != 5) {
                                        if (*(uint8_t *)v69 != 6) goto L_b22;
                                    }
                                }
                            }
                        }
                        v70 = *(uint32_u *)(v60 + 28);
                        if (v70 != 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v71 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_e0[16] << 3)) + 136);
                            *(ptr_u *)&local_e0[80] = v71;
                            sub_140004b40(v71);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v72 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                *(uint64_u *)&local_e0[32] = *(uint64_u *)*(uint64_u *)&local_e0[8];
                                if (v72 == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                *(uint64_u *)&local_e0[32] = *(uint64_u *)*(uint64_u *)&local_e0[8];
                            }
                            sub_140c18c80(*(uint64_u *)&local_e0[32] + 5512, v70, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_e0[16] << 3)) + 129) & 1);
                            sub_144d9dab0(*(uint64_u *)&local_e0[80]);
                        }
                    L_b22:
                        v73 = v48 + 12;
                        *(uint32_u *)(v60 + 28) = *(uint32_u *)v73;
                        *(uint32_u *)v73 = 0;
                        v74 = v60 + 50;
                        if (*(uint16_u *)v74 != 0) {
                            v75 = v60 + 48;
                            v76 = *(uint16_u *)v75;
                            if (v76 != 0) {
                                v77 = *(ptr_u *)v64;
                                v78 = 0;
                                for (;;) {
                                    v79 = *(uint32_u *)(v77 + (v78 << 2));
                                    if (v79 != 0) break;
                                    v78 = v78 + 1;
                                    if (v76 == v78) goto L_b23;
                                }
                                v80 = *(ptr_u *)&g_14aad4518;
                                v81 = ((uint32_t)(uint16_t)v78 << 5) | ctz32(v79);
                                for (;;) {
                                    do {
                                        v82 = v80 + ((uint64_t)v81 << 1);
                                        v83 = *(uint16_u *)v82;
                                        v84 = (uint64_t)v83 - 1;
                                        v85 = v84 & 0x7fff;
                                        v86 = *(uint16_u *)v82;
                                        *(uint16_u *)v82 = v83 == v86 ? (uint16_t)(v85 != 0 ? v84 : v85) : v86;
                                    } while (v83 != v86);
                                    v87 = *(ptr_u *)v64;
                                    v88 = (uint32_t)((int32_t)v81 / 32);
                                    v89 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v81 & 0x1f) + 1)) & *(uint32_u *)(v87 + (v88 << 2));
                                    if (v89 != 0) {
                                        v90 = v89;
                                        goto continue_b52;
                                    }
                                    v91 = (uint32_t)*(uint16_u *)v75 - 1;
                                    do {
                                        if (v91 == (uint32_t)v88) goto L_b23;
                                        v88 = (uint32_t)v88 + 1;
                                        v92 = *(uint32_u *)(v87 + (v88 << 2));
                                    } while (v92 == 0);
                                    v90 = v92;
                                continue_b52:
                                    v93 = ((uint32_t)v88 << 5) | ctz32(v90);
                                    if (((v93 < *(uint16_u *)v74) & (v93 != -1)) == 0) break;
                                    v81 = v93;
                                }
                            }
                        }
                    L_b23:
                        if (v61 == v48) {
                            v94 = v48 + 8;
                            *(uint32_u *)v62 = *(uint32_u *)v94;
                            *(uint32_u *)v94 = 0;
                            v95 = v48 + 16;
                            *(uint8_t *)v63 = *(uint8_t *)v95;
                            *(uint8_t *)v95 = 0;
                        } else {
                            v96 = *(uint64_u *)v64;
                            if (v96 != 0) {
                                sub_144d9c130(v96);
                            }
                            *(uint64_u *)v64 = 0;
                            v97 = v60 + 48;
                            *(uint32_u *)v97 = 0;
                            v98 = v48 + 24;
                            *(uint64_u *)v64 = *(uint64_u *)v98;
                            v99 = v48 + 32;
                            *(uint32_u *)v97 = *(uint32_u *)v99;
                            *(uint64_u *)v98 = 0;
                            *(uint32_u *)v99 = 0;
                            v100 = v48 + 8;
                            *(uint32_u *)v62 = *(uint32_u *)v100;
                            *(uint32_u *)v100 = 0;
                            v101 = v48 + 16;
                            *(uint8_t *)v63 = *(uint8_t *)v101;
                            *(uint8_t *)v101 = 0;
                            v102 = *(uint64_u *)v66;
                            if (v102 != 0) {
                                ((fn_t)v102)(((uint64_t)v60 + 71) & 0xfffffffffffffff0);
                            }
                            v103 = *(uint64_u *)(v48 + 128);
                            if (v103 != 0) {
                                ((fn_t)v103)(((uint64_t)v60 + 71) & 0xfffffffffffffff0, *(uint64_u *)&local_e0[72]);
                            }
                            *(uint64_u *)v65 = *(uint64_u *)(v48 + 120);
                            *(uint64_u *)(v60 + 144) = v103;
                            *(uint64_u *)v66 = *(uint64_u *)(v48 + 136);
                        }
                        v45 = *(ptr_u *)&local_e0[56];
                        v46 = *(uint64_u *)&local_e0[64];
                        *(uint8_t *)(v45 + v46) = 128;
                        v104 = *(uint64_u *)(v48 + 136);
                        if (v104 != 0) {
                            ((fn_t)v104)(*(uint64_u *)&local_e0[72]);
                        }
                        v105 = v48 + 34;
                        if (*(uint16_u *)v105 != 0) {
                            v106 = v48 + 32;
                            v107 = *(uint16_u *)v106;
                            if (v107 != 0) {
                                v108 = v48 + 24;
                                v109 = *(ptr_u *)v108;
                                v110 = 0;
                                for (;;) {
                                    v111 = *(uint32_u *)(v109 + (v110 << 2));
                                    if (v111 != 0) break;
                                    v110 = v110 + 1;
                                    if (v107 == v110) goto L_b33;
                                }
                                v112 = *(ptr_u *)&g_14aad4518;
                                v113 = ((uint32_t)(uint16_t)v110 << 5) | ctz32(v111);
                                for (;;) {
                                    do {
                                        v114 = v112 + ((uint64_t)v113 << 1);
                                        v115 = *(uint16_u *)v114;
                                        v116 = (uint64_t)v115 - 1;
                                        v117 = v116 & 0x7fff;
                                        v118 = *(uint16_u *)v114;
                                        *(uint16_u *)v114 = v115 == v118 ? (uint16_t)(v117 != 0 ? v116 : v117) : v118;
                                    } while (v115 != v118);
                                    v119 = *(ptr_u *)v108;
                                    v120 = (uint32_t)((int32_t)v113 / 32);
                                    v121 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v113 & 0x1f) + 1)) & *(uint32_u *)(v119 + (v120 << 2));
                                    if (v121 != 0) {
                                        v122 = v121;
                                        goto continue_b79;
                                    }
                                    v123 = (uint32_t)*(uint16_u *)v106 - 1;
                                    do {
                                        if (v123 == (uint32_t)v120) goto L_b33;
                                        v120 = (uint32_t)v120 + 1;
                                        v124 = *(uint32_u *)(v119 + (v120 << 2));
                                    } while (v124 == 0);
                                    v122 = v124;
                                continue_b79:
                                    v125 = ((uint32_t)v120 << 5) | ctz32(v122);
                                    if (((v125 < *(uint16_u *)v105) & (v125 != -1)) == 0) break;
                                    v113 = v125;
                                }
                            }
                        }
                    L_b33:
                        sub_1454bfed0(local_e0, *(uint32_u *)(v48 + 8));
                        v126 = *(uint32_u *)local_e0;
                        if (v126 != 0) {
                            v127 = (struct s_142319430_35 *)sub_144f61f30(v126);
                            if (v127 != NULL) {
                                if (v127->f0x344_8 != 7) {
                                    v128 = sub_144f61f30(*(uint32_u *)local_e0) + 836;
                                    if (*(uint8_t *)v128 != 4 && *(uint8_t *)v128 != 5) {
                                        if (*(uint8_t *)v128 != 6) goto L_b35;
                                    }
                                }
                            }
                        }
                        v129 = *(uint32_u *)v73;
                        if (v129 != 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v130 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_e0[16] << 3)) + 136);
                            sub_140004b40(v130);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v131 = *(ptr_u *)*(uint64_u *)&local_e0[8];
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                v131 = *(ptr_u *)*(uint64_u *)&local_e0[8];
                            }
                            sub_140c18c80(v131 + 5512, v129, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_e0[16] << 3)) + 129) & 1);
                            sub_144d9dab0(v130);
                            v46 = *(uint64_u *)&local_e0[64];
                            v45 = *(ptr_u *)&local_e0[56];
                        }
                    L_b35:
                        v132 = v48 + 24;
                        v133 = *(uint64_u *)v132;
                        if (v133 != 0) {
                            sub_144d9c130(v133);
                        }
                        a1 = *(ptr_u *)&local_e0[112];
                        *(uint64_u *)v132 = 0;
                        *(uint32_u *)(v48 + 32) = 0;
                        v55 = a1->f0x0_32;
                    continue_b37:
                        v54 = (v54 + 1) & (uint32_t)(v55 - 1);
                    } while ((uint16_t)v58 == 0);
                continue_b16:
                    v46 = v46 + 1;
                } while (v46 != 16);
                v45 = v45 + 2320;
            } while ((uint64_t)v45 != *(uint64_u *)&local_e0[96]);
        }
        sub_144fc9930(local_e0, 0);
        v134 = *(uint64_u *)&local_e0[48];
        if (v134 != 0) {
            sub_144d9c130(v134);
        }
        sub_144fd9d80(*(uint64_u *)local_e0);
    }
    return;
}

void *sub_142319e40(struct s_142319430_0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6;
    void *v4;
    uint32_t local_2c;
    uint8_t local_28[17];

    local_2c = a2;
    sub_142319430(a1, local_28, &local_2c);
    v1 = *(uint32_u *)&local_28[12];
    if (*(uint8_t *)&local_28[16] == 0) {
        v2 = v1 >> 4;
        v3 = v1 & 0xf;
        v4 = *(ptr_u *)local_28;
    } else {
        v4 = *(ptr_u *)local_28;
        v5 = v1 & 0xf;
        v2 = v1 >> 4;
        v6 = v5 * 144 + (v2 * 2320 + (uint64_t)v4);
        *(uint32_u *)(v6 + 16) = a2;
        *(uint64_u *)(v6 + 24) = 0;
        *(uint8_t *)(v6 + 32) = 0;
        *(uint128_u *)(v6 + 40) = 0;
        *(uint128_u *)(v6 + 136) = 0;
        *(uint64_u *)(v6 + 152) = 0;
        v3 = v5;
    }
    return v4 + v2 * 2320 + ((uint32_t)(v3 * 9) << 4) + 24;
}
