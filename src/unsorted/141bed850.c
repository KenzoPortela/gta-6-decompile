#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bed850.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007b80.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140ac7070.h"
#include "unsorted/140c18c80.h"
#include "unsorted/14138e0a0.h"
#include "unsorted/1431d2ad0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14526e340.h"
#include "unsorted/1455ba040.h"
#include "unsorted/1455db8cc.h"

void sub_141bed850(struct s_141bed850_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4;
    struct s_141bed850_33 *v3;
    struct s_1455ba040_0 *v5;
    uint8_t local_21;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_141bed850_33 *)sub_14526e340(local_20);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144e6ea40(v3->f0x9c_32);
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_1455ba040_0 *)sub_144e6e9f0(v4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_21 = 4;
    sub_141bed900(v5, a2, &local_21);
    return;
}

void sub_141bed900(struct s_1455ba040_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1;
    uint8_t local_3a;
    uint8_t local_39;
    uint32_t local_38;
    uint8_t local_34[4];
    uint8_t local_30[16];

    local_38 = 0;
    sub_141bed9e0(a2, local_34, &local_38);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = local_38;
    local_39 = *(uint8_t *)a3;
    sub_140ac7480(a1, v1, sub_1431da8c0, a2, &local_39);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_3a = *(uint8_t *)a3;
    sub_140ac7480(a1, v1, sub_1431da8c0, a2, &local_3a);
    sub_141bed9f0(local_30, a2);
    return;
}

void sub_141bed9e0(uint64_t a1, void *a2, void *a3)
{
    *(uint32_u *)a3 = a1;
    *(uint32_u *)a2 = (uint32_t)(a1 >> 32);
    return;
}

void sub_141bed9f0(struct s_141bedb30_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    void *v2, *v9;
    uint64_t v3, v4;
    uint128_t v6, v10;
    uint8_t local_28[16];

    v1 = *(uint32_u *)&g_14800e1b0;
    v2 = *(ptr_u *)&g_14800e1c0;
    if (v1 != 0) {
        v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v2 + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v9 + 16 + (v13 << 4)) != a2) goto continue_141bedaee;
                    v14 = v13 | (v8 << 4);
                    if (v14 == -1) goto break_141bedb03;
                    v15 = v1 << 4;
                    *(ptr_u *)local_28 = v2;
                    *(uint32_u *)&local_28[8] = v15;
                    if (v14 == v15) {
                        v16 = v14;
                    } else {
                        v16 = v14;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) break;
                            v17 = v16 + 1;
                            if (v15 == v17) {
                                v16 = v15;
                                break;
                            }
                            v16 = v17;
                        }
                    }
                    *(uint32_u *)&local_28[12] = v16;
                    sub_141bedb30(a1, local_28);
                    return;
                continue_141bedaee:
                    v18 = (v12 - 1) & v12;
                    v12 = v18;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_141bedb03:
    v19 = v1 << 4;
    *(ptr_u *)local_28 = v2;
    *(uint32_u *)&local_28[8] = v19;
    *(uint32_u *)&local_28[12] = v19;
    sub_141bedb30(a1, local_28);
    return;
}

void sub_141bedb30(struct s_141bedb30_0 *a1, struct s_141bedb30_1 *a2)
{
    uint32_t v1, v3, v6, v7, v8, v12, v15, v16, v19, v20, v21, v22, v23, v30, v31, v35, v38, v39, v42,
        v43, v44, v45, v46, v47, v48, v54, v55, v61, v62, v67, v68, v70, v71, v72, v73, v74, v75, v77,
        v78, v83, v84, v85, v91, v92, v97, v98, v101, v102;
    void *v2, *v4, *v13, *v17, *v24, *v26, *v27, *v29, *v36, *v40, *v52, *v57, *v65, *v76, *v81, *v87,
        *v95, *v100;
    uint64_t v5, v9, v10, v11, v25, v32, v33, v34, v49, v50, v51, v56, v58, v59, v60, v63, v64, v69, v79,
        v80, v86, v88, v89, v90, v93, v94, v99;
    uint128_t v14, v18, v37, v41, v53, v66, v82, v96;
    uint8_t v28;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[8];

    v1 = *(uint32_u *)&g_14800e1b0;
    v2 = *(ptr_u *)&g_14800e1c0;
    v3 = a2->f0xc_32;
    v4 = (void *)a2->f0x0_64;
    v5 = (uint64_t)(v3 >> 4) * 272 + (uint64_t)v4 + ((v3 & 0xf) << 4);
    if (v5 == (uint64_t)(v1 & 0xfffffff) * 272 + (uint64_t)v2) {
        v6 = v1 << 4;
        a1->f0x0_64 = (uint64_t)v2;
        a1->f0x8_32 = v6;
        a1->f0xc_32 = v6;
    } else {
        v7 = *(uint32_u *)&g_14800e080;
        if (v7 == 0) {
            v8 = v3;
        } else {
            v9 = *(uint64_u *)(v5 + 16);
            v10 = ((v9 >> 33) ^ v9) * 0xff51afd7ed558ccd;
            v11 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
            v12 = (v11 >> 33) ^ v11;
            v13 = *(ptr_u *)&g_14800e090;
            v14 = (uint8_t)v12 & 0x7f;
            v15 = v12 >> 7;
            for (;;) {
                v16 = v15 & (v7 - 1);
                v17 = v13 + (uint64_t)v16 * 272;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = (uint16_t)v19;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint64_u *)(v17 + 16 + (v21 << 4)) != v9) goto continue_141bedfdc;
                        v22 = (v16 << 4) | v21;
                        if (v22 == -1) {
                            v8 = v3;
                            goto break_b23;
                        }
                        v23 = *(uint32_u *)(v13 + (uint64_t)(v22 >> 4) * 272 + ((v21 & 0xf) << 4) + 24);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v24 = (void *)*(uint64_t __seg_gs *)0x58;
                        v25 = *(uint64_u *)v24 + 5208;
                        v26 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v25 << 3)) + 136);
                        sub_140004b40(v26);
                        if (*(uint8_t *)(*(uint64_u *)(v24 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v27 = (void *)*(uint64_t __seg_gs *)0x58;
                            v28 = *(uint8_t *)(*(uint64_u *)(v27 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            v29 = *(ptr_u *)(*(uint64_u *)v27 + 5232);
                            local_68 = (uint64_t)v29;
                            if (v28 == 0) {
                                sub_1455db994();
                            }
                        } else {
                            v29 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
                        }
                        sub_140c18c80(v29 + 5512, v23, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v25 << 3)) + 129) & 1);
                        sub_144d9dab0(v26);
                        v30 = *(uint32_u *)&g_14800e080;
                        v31 = a2->f0xc_32;
                        v4 = (void *)a2->f0x0_64;
                        if (v30 == 0) {
                            v8 = v31;
                            goto break_b23;
                        }
                        v32 = *(uint64_u *)(v4 + (uint64_t)(v31 >> 4) * 272 + ((v31 & 0xf) << 4) + 16);
                        v33 = ((v32 >> 33) ^ v32) * 0xff51afd7ed558ccd;
                        v34 = ((v33 >> 33) ^ v33) * 0xc4ceb9fe1a85ec53;
                        v35 = (v34 >> 33) ^ v34;
                        v36 = *(ptr_u *)&g_14800e090;
                        v37 = (uint8_t)v35 & 0x7f;
                        v38 = v35 >> 7;
                        for (;;) {
                            v39 = v38 & (v30 - 1);
                            v40 = v36 + (uint64_t)v39 * 272;
                            v41 = *(uint128_t *)v40;
                            v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v42 != 0) {
                                v43 = (uint16_t)v42;
                                do {
                                    v44 = ctz32(v43);
                                    if (*(uint64_u *)(v40 + 16 + (v44 << 4)) != v32) goto continue_141bee04a;
                                    v45 = (v39 << 4) | v44;
                                    if (v45 == -1) {
                                        v8 = v31;
                                        goto break_b23;
                                    }
                                    v46 = v45 >> 4;
                                    v47 = v46;
                                    v48 = v44 & 0xf;
                                    v49 = v30;
                                    for (;;) {
                                        v50 = v46;
                                        v51 = v50 * 272;
                                        v52 = v36 + v51;
                                        v53 = *(uint128_t *)v52;
                                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                                        v55 = v54 == 0 ? 16 : ctz32(v54);
                                        if (v46 != v47) {
                                            if (v55 == 0) break;
                                            *(uint32_u *)local_58 = v49 - 1;
                                            v56 = 0;
                                            v57 = v52 + 16;
                                            for (;;) {
                                                v58 = *(uint64_u *)v57;
                                                v59 = ((v58 >> 33) ^ v58) * 0xff51afd7ed558ccd;
                                                v60 = ((v59 >> 33) ^ v59) * 0xc4ceb9fe1a85ec53;
                                                v61 = (((uint32_t)(v60 >> 33) ^ (uint32_t)v60) >> 7) & *(uint32_u *)local_58;
                                                *(uint64_u *)local_50 = v61;
                                                *(uint64_u *)local_60 = v47 - v61;
                                                *(uint32_u *)local_60 = (v47 < v61 ? (uint32_t)v49 : 0) + (uint32_t)*(uint64_u *)local_60;
                                                v62 = *(uint32_u *)local_50;
                                                if (*(uint32_u *)local_60 <= v46 - v62 + (v46 < v62 ? (uint32_t)v49 : 0)) break;
                                                v56 = v56 + 1;
                                                if (v55 == v56) {
                                                    v63 = v55;
                                                    goto L_b21;
                                                }
                                                v57 = v57 + 16;
                                            }
                                            v64 = v48;
                                            v65 = v36 + (uint64_t)v47 * 272;
                                            *(uint8_t *)(v65 + v64) = *(uint8_t *)(v52 + v56);
                                            *(uint128_u *)(v65 + (v64 << 4) + 16) = *(uint128_u *)v57;
                                            v36 = *(ptr_u *)&g_14800e090;
                                            v52 = v36 + v51;
                                            v66 = *(uint128_t *)v52;
                                            v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                                            v63 = v67 != 0 ? ctz32(v67) : 16;
                                        } else {
                                            v63 = v55;
                                            v56 = v48;
                                        }
                                        v68 = v63 - 1;
                                        if (v68 != (uint32_t)v56) {
                                            v69 = (uint32_t)v56;
                                            *(uint8_t *)(v52 + v69) = *(uint8_t *)(v52 + v68);
                                            *(uint128_u *)(v52 + (v69 << 4) + 16) = *(uint128_u *)(v52 + ((uint64_t)v68 << 4) + 16);
                                            v36 = *(ptr_u *)&g_14800e090;
                                            v47 = v50;
                                            v48 = v68;
                                        } else {
                                            v47 = v50;
                                            v48 = v56;
                                        }
                                    L_b21:
                                        if ((uint32_t)v63 != 16) break;
                                        v70 = *(uint32_u *)&g_14800e080;
                                        v46 = (v46 + 1) & (v70 - 1);
                                        v49 = v70;
                                    }
                                    *(uint8_t *)(v36 + (uint64_t)v47 * 272 + v48) = 128;
                                    *(uint32_u *)&g_14800e084 = *(uint32_u *)&g_14800e084 - 1;
                                    v8 = a2->f0xc_32;
                                    v4 = (void *)a2->f0x0_64;
                                    goto break_b23;
                                continue_141bee04a:
                                    v71 = (v43 - 1) & v43;
                                    v43 = v71;
                                } while (v43 != 0);
                            }
                            if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) {
                                v8 = v31;
                                goto break_b23;
                            }
                            v38 = v39 + 1;
                        }
                    continue_141bedfdc:
                        v72 = (v20 - 1) & v20;
                        v20 = v72;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                    v8 = v3;
                    break;
                }
                v15 = v16 + 1;
            }
        }
    break_b23:
        v73 = a2->f0x8_32;
        if (v8 != v73) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) break;
                v74 = v8 + 1;
                if (v73 == v74) {
                    v8 = v73;
                    break;
                }
                v8 = v74;
            }
        }
        v75 = v8 >> 4;
        v76 = *(ptr_u *)&g_14800e1c0;
        v77 = v75;
        v78 = v8 & 0xf;
        for (;;) {
            v79 = v75;
            v80 = v79 * 272;
            v81 = v76 + v80;
            v82 = *(uint128_t *)v81;
            v83 = movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0));
            v84 = v83 == 0 ? 16 : ctz32(v83);
            if (v75 != v77) {
                if (v84 == 0) break;
                v85 = *(uint32_u *)&g_14800e1b0;
                *(uint64_u *)local_60 = v85;
                *(uint32_u *)local_50 = v85 - 1;
                *(uint64_u *)local_58 = v84;
                v86 = 0;
                v87 = v81 + 16;
                while ((v88 = *(uint64_u *)v87, v89 = ((v88 >> 33) ^ v88) * 0xff51afd7ed558ccd, v90 = ((v89 >> 33) ^ v89) * 0xc4ceb9fe1a85ec53, v91 = (((uint32_t)(v90 >> 33) ^ (uint32_t)v90) >> 7) & *(uint32_u *)local_50, v92 = *(uint64_u *)local_60, (v77 < v91 ? v92 : 0) + (v77 - v91) > v75 - v91 + (v75 < v91 ? v92 : 0))) {
                    v86 = v86 + 1;
                    if (*(uint64_u *)local_58 == v86) {
                        v93 = v84;
                        goto L_b31;
                    }
                    v87 = v87 + 16;
                }
                v94 = v78;
                v95 = v76 + (uint64_t)v77 * 272;
                *(uint8_t *)(v95 + v94) = *(uint8_t *)(v81 + v86);
                *(uint128_u *)(v95 + (v94 << 4) + 16) = *(uint128_u *)v87;
                v76 = *(ptr_u *)&g_14800e1c0;
                v81 = v76 + v80;
                v96 = *(uint128_t *)v81;
                v97 = movemask8x16(v_select8x16(v96, v_neg8x16(v96), v96) & v_ne8x16(v96, 0));
                v93 = v97 != 0 ? ctz32(v97) : 16;
            } else {
                v93 = v84;
                v86 = v78;
            }
            v98 = v93 - 1;
            if (v98 != (uint32_t)v86) {
                v99 = (uint32_t)v86;
                *(uint8_t *)(v81 + v99) = *(uint8_t *)(v81 + v98);
                *(uint128_u *)(v81 + (v99 << 4) + 16) = *(uint128_u *)(v81 + ((uint64_t)v98 << 4) + 16);
                v76 = *(ptr_u *)&g_14800e1c0;
                v77 = v79;
                v78 = v98;
            } else {
                v77 = v79;
                v78 = v86;
            }
        L_b31:
            if ((uint32_t)v93 != 16) break;
            v75 = (v75 + 1) & (*(uint32_u *)&g_14800e1b0 - 1);
        }
        *(uint8_t *)(v76 + (uint64_t)v77 * 272 + v78) = 128;
        *(uint32_u *)&g_14800e1b4 = *(uint32_u *)&g_14800e1b4 - 1;
        v100 = *(ptr_u *)&g_14800e1c0;
        v101 = *(uint32_u *)&g_14800e1b0 << 4;
        a1->f0x0_64 = (uint64_t)v100;
        a1->f0x8_32 = v101;
        if (v8 == v101) {
            a1->f0xc_32 = v8;
            return;
        }
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v100 + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) {
                a1->f0xc_32 = v8;
                return;
            }
            v102 = v8 + 1;
            v8 = v102;
        } while (v101 != v8);
        v8 = v101;
        a1->f0xc_32 = v8;
    }
    return;
}
