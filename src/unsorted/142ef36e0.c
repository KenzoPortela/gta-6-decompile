#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ef36e0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140073030.h"
#include "unsorted/140576380.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/1422a6010.h"
#include "unsorted/142ad67d0.h"
#include "unsorted/142dfc200.h"
#include "unsorted/142ee7970.h"
#include "unsorted/142eed590.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f924c0.h"

void sub_142ef36e0(uint32_t a1, uint32_t a2)
{
    struct s_142ef36e0_32 *v1;
    uint32_t v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v28, v31, v36, v37,
        v38, v39, v40, v43, v44, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v66, v68, v70, v90,
        v91;
    void *v6, *v10, *v27, *v29, *v34, *v41, *v45, *v59, *v64, *v65, *v69, *v71, *v78, *v92;
    uint128_t v7, v11, v42, v46, v86;
    struct s_142ef36e0_33 *v21;
    uint16_t v22, v62, v67;
    struct s_142ef36e0_34 *v23, *v25;
    uint64_t v24, v26, v32, v33, v35, v58, v60, v61, v63, v72, v75, v76, v79, v80, v88, v89, v93, v94,
        v95;
    struct s_142ef36e0_35 *v30;
    struct s_142ef36e0_36 *v56;
    v256_t v73, v74, v77, v81, v82, v83, v84, v85, v87;
    uint32_t local_b4;
    uint8_t local_b0[17];

    local_b4 = a1;
    v1 = (struct s_142ef36e0_32 *)sub_144f1f810(a1);
    if (v1 == NULL) {
        sub_142ef46f0(a2); return;
    }
    v2 = *(uint32_u *)&g_147eff258;
    if (v2 != 0) {
        v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = *(ptr_u *)&g_147eff260;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & (v2 - 1);
            v10 = v6 + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != a1) goto continue_142ef37b2;
                    v15 = v14 | (v9 << 4);
                    if (v15 == -1) goto break_b14;
                    v16 = v2 << 4;
                    if (v15 == v16) {
                        v17 = v15;
                        goto L_b15;
                    }
                    v17 = v15;
                    for (;;) {
                        if (sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) goto continue_142ef380a;
                        while (v16 != v17) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) goto L_b15;
                            v18 = v17 + 1;
                            v17 = v18;
                        }
                    L_142ef397a:
                        v17 = v16;
                        goto L_b15;
                    continue_142ef380a:
                        v19 = v17 + 1;
                        if (v16 == v19) goto L_142ef397a;
                        v17 = v19;
                    }
                continue_142ef37b2:
                    v20 = (v13 - 1) & v13;
                    v13 = v20;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b14:
    v17 = v2 << 4;
L_b15:
    if ((uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) == (uint64_t)(v2 << 4) * 9) {
        v21 = (struct s_142ef36e0_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 155);
        if (v21 != NULL) {
            v22 = v21->f0x18_16;
            if (v22 != 0) {
                v23 = (struct s_142ef36e0_34 *)v21->f0x10_64;
                v24 = v22;
                v25 = v23;
                do {
                    v26 = v24 >> 1;
                    v27 = (void *)v25 + (v26 << 4);
                    v28 = *(uint32_u *)v27;
                    v24 = v28 > 0x1b453999 ? v26 : ~v26 + v24;
                    v25 = (struct s_142ef36e0_34 *)(v28 < 0x1b45399a ? (uint64_t)v27 + 16 : (uint64_t)v25);
                } while ((int64_t)v24 > 0);
                v29 = (void *)v23 + ((uint32_t)v22 << 4);
                if (v25 != v29 && v25->f0x0_32 == 0x1b45399a) {
                    v30 = (struct s_142ef36e0_35 *)v25->f0x8_64;
                    if (v30 != NULL) {
                        if ((uint8_t)VCALL(v30, 1)(v30, 3, v29, v24)   != 0) {
                            sub_142e01430(&g_147eff258, local_b0, &local_b4);
                            v31 = *(uint32_u *)&local_b0[12];
                            v32 = v31 & 0xf;
                            v33 = v31 >> 4;
                            if (*(uint8_t *)&local_b0[16] == 0) {
                                v34 = *(ptr_u *)local_b0;
                            } else {
                                v34 = *(ptr_u *)local_b0;
                                v35 = v33 * 144 + (uint64_t)v34 + (v32 << 3);
                                *(uint32_u *)(v35 + 16) = a1;
                                *(uint32_u *)(v35 + 20) = 0;
                            }
                            v36 = v30->f0x8_32;
                            *(uint32_u *)(v34 + v33 * 144 + (v32 << 3) + 20) = v36;
                            sub_142ef46f0(v36);
                        }
                    }
                }
            }
        }
    }
    v37 = *(uint32_u *)&g_147eff268;
    if (v37 != 0) {
        v38 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v39 = ((v38 >> 13) ^ v38) * 0xc2b2ae35;
        v40 = (v39 >> 16) ^ v39;
        v41 = *(ptr_u *)&g_147eff270;
        v42 = (uint8_t)v40 & 0x7f;
        v43 = v40 >> 7;
        for (;;) {
            v44 = v43 & (v37 - 1);
            v45 = v41 + (uint64_t)v44 * 400;
            v46 = *(uint128_t *)v45;
            v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v47 != 0) {
                v48 = (uint16_t)v47;
                do {
                    v49 = ctz32(v48);
                    if (*(uint32_u *)(v45 + 16 + (uint64_t)v49 * 24) != a1) goto continue_142ef3a2d;
                    v50 = v49 | (v44 << 4);
                    if (v50 == -1) goto break_b46;
                    v51 = v37 << 4;
                    if (v50 == v51) {
                        v52 = v50;
                        goto L_b47;
                    }
                    v52 = v50;
                    for (;;) {
                        if (sub_overflow_s8(0, *(uint8_t *)(v41 + (uint64_t)(v52 >> 4) * 400 + (v52 & 0xf)))) goto continue_142ef3a84;
                        while (v51 != v52) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v41 + (uint64_t)(v52 >> 4) * 400 + (v52 & 0xf)))) goto L_b47;
                            v53 = v52 + 1;
                            v52 = v53;
                        }
                    L_142ef3e03:
                        v52 = v51;
                        goto L_b47;
                    continue_142ef3a84:
                        v54 = v52 + 1;
                        if (v51 == v54) goto L_142ef3e03;
                        v52 = v54;
                    }
                continue_142ef3a2d:
                    v55 = (v48 - 1) & v48;
                    v48 = v55;
                } while (v48 != 0);
            }
            if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) break;
            v43 = v44 + 1;
        }
    }
break_b46:
    v52 = v37 << 4;
L_b47:
    if ((v52 & 0xf) * 24 + (uint64_t)(v52 >> 4) * 400 != (uint64_t)(v37 & 0xfffffff) * 400) {
        sub_142ef46f0(a2); return;
    }
    v56 = (struct s_142ef36e0_36 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 156);
    if (v56 == NULL) {
        sub_142ef46f0(a2); return;
    }
    sub_142ad6940(&g_147eff268, local_b0, &local_b4);
    v57 = *(uint32_u *)&local_b0[12];
    if (*(uint8_t *)&local_b0[16] == 0) {
        v58 = v57 >> 4;
        v59 = *(ptr_u *)local_b0;
        v60 = v57 & 0xf;
    } else {
        v59 = *(ptr_u *)local_b0;
        v60 = v57 & 0xf;
        v58 = v57 >> 4;
        v61 = v58 * 400 + (uint64_t)v59 + v60 * 24;
        *(uint32_u *)(v61 + 16) = a1;
        *(uint128_u *)(v61 + 24) = 0;
    }
    v62 = v56->f0x18_16;
    v63 = v58 * 400 + (uint64_t)v59 + v60 * 24;
    v64 = (void *)(v63 + 24);
    v65 = (void *)(v63 + 28);
    v66 = *(uint32_u *)v65;
    if (v66 >= v62) {
        v67 = v62;
    } else {
        if (*(uint32_u *)v64 >= v62) {
            v68 = v66;
            v69 = *(ptr_u *)(v63 + 32);
        } else {
            v69 = (void *)sub_144d9c140(4, (uint64_t)v62 << 2);
            v70 = *(uint32_u *)v65;
            if (v70 != 0) {
                memcpy(v69, *(uint64_u *)(v63 + 32), (uint64_t)v70 << 2);
            }
            v71 = (void *)(v63 + 32);
            v72 = *(uint64_u *)v71;
            if (v72 != 0) {
                sub_144d9c130(v72);
            }
            *(ptr_u *)v71 = v69;
            *(uint32_u *)v64 = v62;
            v68 = *(uint32_u *)v65;
        }
        if (v68 != v62) {
            v73 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v74 = v_eq32x8(v73, v73);
            v75 = (uint64_t)v68 << 2;
            v76 = ((uint64_t)v62 << 2) - v75 - 4;
            v77 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v76), zext256_64(v76), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v78 = v69 + v75;
            v79 = 0;
            do {
                v80 = v79 + 8;
                v81 = v_shuffle64x4(zext256_64(v79), zext256_64(v79), 0, 0, 0, 0);
                v82 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v78 + 24), (uint128_t)((uint64_t)v78 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v78 + 16), (uint128_t)((uint64_t)v78 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v78 + 8), (uint128_t)((uint64_t)v78 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v78, (uint128_t)((uint64_t)v78 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v83 = xor256(v_shuffle64x4(v82, v82, 0, 2, 1, 3), v74);
                v84 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v81, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v77)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v81, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v77)));
                v85 = xor256(v_shuffle64x4(v84, v84, 0, 2, 1, 3), v74);
                v86 = (((uint128_t)v_truncsats32to16x4(extract128_256(v85, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v85))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v83, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v83)));
                v87 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v86, v86, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v78,   0,   trunc128_256(v87),   0,   extract128_256(v87, 128));
                v78 = v78 + 32;
                v79 = v80;
            } while ((((v76 >> 2) + 8) & 0xfffffffffffffff8) != v79);
        }
        v67 = v56->f0x18_16;
    }
    *(uint32_u *)v65 = v62;
    if (v67 == 0) {
        sub_142ef46f0(a2); return;
    }
    v88 = 0;
    do {
        v89 = v88 << 2;
        v90 = *(uint32_u *)(v56->f0x10_64 + v89);
        sub_142ad6940(&g_147eff268, local_b0, &local_b4);
        v91 = *(uint32_u *)&local_b0[12];
        v92 = *(ptr_u *)local_b0;
        v93 = v91 & 0xf;
        v94 = v91 >> 4;
        if (*(uint8_t *)&local_b0[16] == 1) {
            v95 = v94 * 400 + (uint64_t)v92 + v93 * 24;
            *(uint32_u *)(v95 + 16) = a1;
            *(uint128_u *)(v95 + 24) = 0;
        }
        *(uint32_u *)(*(uint64_u *)(v92 + v94 * 400 + v93 * 24 + 32) + v89) = v90;
        sub_142ef46f0(v90);
        v88 = v88 + 1;
    } while (v88 < v56->f0x18_16);
    sub_142ef46f0(a2); return;
}

void sub_142ef3e40(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v23, v24, v25,
        v27, v28, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v46, v47, v52, v53, v54, v57, v58,
        v59, v60, v70, v71, v75, v76;
    void *v2, *v9, *v22, *v29, *v43, *v44, *v50, *v63, *v64, *v65, *v66, *v67, *v69, *v72, *v78, *v79,
        *v80, *v82, *v85, *v86;
    uint128_t v6, v10, v26, v30, v51, v74;
    uint64_t v20, v41, v42, v45, v48, v49, v56, v61, v62, v68, v73, v77, v81, v83, v84, v87;
    struct s_142ef3e40_32 *v55;

    v1 = *(uint32_u *)&g_147eff258;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147eff260;
    } else {
        v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v2 = *(ptr_u *)&g_147eff260;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v2 + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) != a1) goto continue_142ef3ed8;
                    v14 = v13 | (v8 << 4);
                    if (v14 == -1) goto break_b9;
                    v15 = v1 << 4;
                    if (v14 == v15) {
                        v16 = v14;
                        goto L_b10;
                    }
                    v16 = v14;
                    for (;;) {
                        if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v16 >> 4) * 144 + (v16 & 0xf)))) goto continue_142ef435a;
                        while (v15 != v16) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v16 >> 4) * 144 + (v16 & 0xf)))) goto L_b10;
                            v17 = v16 + 1;
                            v16 = v17;
                        }
                    L_142ef43da:
                        v16 = v15;
                        goto L_b10;
                    continue_142ef435a:
                        v18 = v16 + 1;
                        if (v15 == v18) goto L_142ef43da;
                        v16 = v18;
                    }
                continue_142ef3ed8:
                    v19 = (v12 - 1) & v12;
                    v12 = v19;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b9:
    v16 = v1 << 4;
L_b10:
    v20 = (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3);
    if (v20 != (uint64_t)(v1 << 4) * 9) {
        sub_142ef4420(*(uint32_u *)(v2 + (v20 + 16) + 4));
        sub_1422a6420(&g_147eff258, v16);
    }
    v21 = *(uint32_u *)&g_147eff268;
    if (v21 == 0) {
        v22 = *(ptr_u *)&g_147eff270;
    } else {
        v22 = *(ptr_u *)&g_147eff270;
        v23 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
        v25 = (v24 >> 16) ^ v24;
        v26 = (uint8_t)v25 & 0x7f;
        v27 = v25 >> 7;
        for (;;) {
            v28 = v27 & (v21 - 1);
            v29 = v22 + (uint64_t)v28 * 400;
            v30 = *(uint128_t *)v29;
            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v31 != 0) {
                v32 = (uint16_t)v31;
                do {
                    v33 = ctz32(v32);
                    if (*(uint32_u *)(v29 + 16 + (uint64_t)v33 * 24) != a1) goto continue_142ef3fc5;
                    v34 = v33 | (v28 << 4);
                    if (v34 == -1) goto break_b21;
                    v35 = v21 << 4;
                    if (v34 == v35) {
                        v36 = v34;
                        goto L_b22;
                    }
                    v36 = v34;
                    for (;;) {
                        if (sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v36 >> 4) * 400 + (v36 & 0xf)))) goto continue_142ef43a0;
                        while (v35 != v36) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v36 >> 4) * 400 + (v36 & 0xf)))) goto L_b22;
                            v37 = v36 + 1;
                            v36 = v37;
                        }
                    L_b77:
                        v36 = v35;
                        goto L_b22;
                    continue_142ef43a0:
                        v38 = v36 + 1;
                        if (v35 == v38) goto L_b77;
                        v36 = v38;
                    }
                continue_142ef3fc5:
                    v39 = (v32 - 1) & v32;
                    v32 = v39;
                } while (v32 != 0);
            }
            if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
            v27 = v28 + 1;
        }
    }
break_b21:
    v36 = v21 << 4;
L_b22:
    v40 = v36 & 0xf;
    v41 = v36 >> 4;
    v42 = v41 * 400 + v40 * 24;
    if (v42 == (uint64_t)(v21 & 0xfffffff) * 400) {
        sub_142ef4420(a2); return;
    }
    v43 = v22 + (v42 + 16);
    v44 = v43 + 12;
    if (*(uint32_u *)v44 != 0) {
        v45 = 0;
        do {
            sub_142ef4420(*(uint32_u *)(*(uint64_u *)(v43 + 16) + (v45 << 2)));
            v45 = v45 + 1;
        } while (v45 < *(uint32_u *)v44);
        v22 = *(ptr_u *)&g_147eff270;
    }
    v46 = v41;
    v47 = v40;
    for (;;) {
        v48 = (uint32_t)v41;
        v49 = v48 * 400;
        v50 = v22 + v49;
        v51 = *(uint128_t *)v50;
        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
        v53 = v52 == 0 ? 16 : ctz32(v52);
        if ((uint32_t)v41 != v46) {
            if (v53 == 0) break;
            v54 = *(uint32_u *)&g_147eff268;
            v55 = v50 + 16;
            v56 = 0;
            for (;;) {
                v57 = v55->f0x0_32;
                v58 = ((v57 >> 16) ^ v57) * 0x85ebca6b;
                v59 = ((v58 >> 13) ^ v58) * 0xc2b2ae35;
                v60 = ((v59 >> 7) ^ (v59 >> 23)) & (v54 - 1);
                if (v46 - v60 + (v46 < v60 ? v54 : 0) <= ((uint32_t)v41 < v60 ? v54 : 0) + ((uint32_t)v41 - v60)) break;
                v56 = v56 + 1;
                if (v53 == v56) {
                    v61 = v53;
                    goto L_b50;
                }
                v55 = (void *)v55 + 24;
            }
            v62 = v47;
            v63 = v22 + (uint64_t)v46 * 400;
            *(uint8_t *)(v63 + v62) = *(uint8_t *)(v50 + v56);
            v64 = v63 + v62 * 24;
            v65 = v64 + 16;
            *(uint32_u *)v65 = v55->f0x0_32;
            if (v55 != v65) {
                v66 = v64 + 28;
                *(uint32_u *)v66 = 0;
                v67 = v64 + 32;
                v68 = *(uint64_u *)v67;
                if (v68 != 0) {
                    sub_144d9c130(v68);
                }
                *(uint64_u *)v67 = 0;
                v69 = v64 + 24;
                *(uint32_u *)v69 = 0;
                v70 = v55->f0xc_32;
                v71 = v55->f0x8_32;
                if (((v71 != 0) | (v70 == 0)) != 1) {
                    v72 = (void *)sub_144d9c140(4, (uint64_t)v70 << 2);
                    *(ptr_u *)v67 = v72;
                    if (v72 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v69 = v70;
                    memcpy(v72, v55->f0x10_64, (uint64_t)v55->f0xc_32 << 2);
                    v73 = *(uint64_u *)v67;
                    *(uint64_u *)v69 = v55->f0x8_64;
                    v55->f0x8_64 = 0;
                    if (v73 != 0) {
                        sub_144d9c130(v73);
                    }
                } else {
                    *(uint32_u *)v69 = v71;
                    *(uint32_u *)v66 = v70;
                    v55->f0xc_32 = 0;
                }
                *(uint64_u *)v67 = 0;
                *(uint64_u *)v67 = v55->f0x10_64;
                v55->f0x10_64 = 0;
                v55->f0x8_32 = 0;
            }
            v22 = *(ptr_u *)&g_147eff270;
            v50 = v22 + v49;
            v74 = *(uint128_t *)v50;
            v75 = movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0));
            v61 = v75 == 0 ? 16 : ctz32(v75);
        } else {
            v61 = v53;
            v56 = v47;
        }
        v76 = v61 - 1;
        if (v76 != (uint32_t)v56) {
            v77 = (uint32_t)v56;
            *(uint8_t *)(v50 + v77) = *(uint8_t *)(v50 + v76);
            v78 = v50 + (uint64_t)v76 * 24;
            v79 = v50 + v77 * 24;
            *(uint32_u *)(v79 + 16) = *(uint32_u *)(v78 + 16);
            *(uint32_u *)(v79 + 28) = 0;
            v80 = v79 + 32;
            v81 = *(uint64_u *)v80;
            if (v81 != 0) {
                sub_144d9c130(v81);
            }
            v82 = v79 + 24;
            *(uint64_u *)v80 = 0;
            *(uint32_u *)v82 = 0;
            sub_140c4eb90(v82, v78 + 24);
            v22 = *(ptr_u *)&g_147eff270;
            v46 = v48;
            v47 = v76;
        } else {
            v46 = v48;
            v47 = v56;
        }
    L_b50:
        if ((uint32_t)v61 != 16) break;
        v41 = ((uint32_t)v41 + 1) & (*(uint32_u *)&g_147eff268 - 1);
    }
    v83 = v47;
    v84 = (uint64_t)v46 * 400 + (uint64_t)v22;
    *(uint8_t *)(v83 + v84) = 128;
    v85 = (void *)(v84 + v83 * 24);
    *(uint32_u *)(v85 + 28) = 0;
    v86 = v85 + 32;
    v87 = *(uint64_u *)v86;
    if (v87 != 0) {
        sub_144d9c130(v87);
    }
    *(uint32_u *)(v85 + 24) = 0;
    *(uint64_u *)v86 = 0;
    *(uint32_u *)&g_147eff26c = *(uint32_u *)&g_147eff26c - 1;
    sub_142ef4420(a2); return;
}

uint64_t sub_142ef4420(uint32_t a1)
{
    uint32_t v1, v3, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v20, v21, v22, v23, v24, v29, v30,
        v31, v34, v39, v40;
    void *v2, *v8, *v27, *v37;
    uint128_t v5, v9, v28, v38;
    uint64_t v17, v18, v25, v26, v32, v33, v35, v36, v41, v42;
    int16_t v19;

    v1 = *(uint32_u *)&g_147eff248;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147eff250;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v2 = *(ptr_u *)&g_147eff250;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = v2 + (uint64_t)v7 * 144;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + ((uint64_t)v12 << 3) + 16) != a1) goto continue_142ef448f;
                    v13 = v12 | (v7 << 4);
                    if (v13 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b11;
                    }
                    v14 = v1 << 4;
                    if (v13 == v14) {
                        v4 = v13;
                        v3 = v13;
                        goto L_b11;
                    }
                    v4 = v13;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) {
                            v3 = v14;
                            goto L_b11;
                        }
                        v15 = v4 + 1;
                        if (v14 == v15) {
                            v3 = v14;
                            v4 = v3;
                            goto L_b11;
                        }
                        v4 = v15;
                    }
                continue_142ef448f:
                    v16 = (v11 - 1) & v11;
                    v11 = v16;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b11:
    v17 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v17 == (uint64_t)(v1 << 4) * 9) {
        return (uint64_t)v2;
    }
    v18 = (uint64_t)v2 + (v17 + 16) + 4;
    v19 = *(uint32_u *)v18 - 1;
    *(uint16_u *)v18 = v19;
    if (v19 > 0) {
        return (uint64_t)v2;
    }
    if (v4 == v3) {
        v20 = v3 >> 4;
        v21 = v20;
        v22 = v3 & 0xf;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) goto continue_142ef4529;
            v23 = v4;
            v20 = v23 >> 4;
            v21 = v20;
            v22 = v23 & 0xf;
            goto L_b27;
        continue_142ef4529:
            v24 = v4 + 1;
            v4 = v24;
        } while (v3 != v4);
        v20 = v3 >> 4;
        v21 = v20;
        v22 = v3 & 0xf;
    }
    for (;;) {
    L_b27:
        v25 = v20;
        v26 = v25 * 144;
        v27 = v2 + v26;
        v28 = *(uint128_t *)v27;
        v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
        v30 = v29 == 0 ? 16 : ctz32(v29);
        if (v20 != v21) {
            if (v30 == 0) break;
            v31 = *(uint32_u *)&g_147eff248;
            v32 = 0;
            for (;;) {
                v33 = (uint64_t)v27 + (v32 << 3) + 16;
                v34 = (*(uint32_u *)v33 >> 7) & (v31 + 0x1ffffff);
                if (v21 - v34 + (v21 < v34 ? v31 : 0) <= (v20 < v34 ? v31 : 0) + (v20 - v34)) break;
                v32 = v32 + 1;
                if (v30 == v32) {
                    v35 = v30;
                    goto L_b38;
                }
            }
            v36 = v22;
            v37 = v2 + (uint64_t)v21 * 144;
            *(uint8_t *)(v37 + v36) = *(uint8_t *)(v27 + v32);
            *(uint64_u *)(v37 + (v36 << 3) + 16) = *(uint64_u *)v33;
            v27 = (void *)(*(uint64_u *)&g_147eff250 + v26);
            v38 = *(uint128_t *)v27;
            v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
            v35 = v39 == 0 ? 16 : ctz32(v39);
        } else {
            v35 = v30;
            v32 = v22;
        }
        v40 = v35 - 1;
        if (v40 != (uint32_t)v32) {
            v41 = (uint32_t)v32;
            *(uint8_t *)(v27 + v41) = *(uint8_t *)(v27 + v40);
            *(uint64_u *)(v27 + (v41 << 3) + 16) = *(uint64_u *)(v27 + ((uint64_t)v40 << 3) + 16);
            v21 = v25;
            v22 = v40;
        } else {
            v21 = v25;
            v22 = v32;
        }
    L_b38:
        if ((uint32_t)v35 != 16) {
            v2 = *(ptr_u *)&g_147eff250;
            break;
        }
        v20 = (v20 + 1) & (*(uint32_u *)&g_147eff248 - 1);
        v2 = *(ptr_u *)&g_147eff250;
    }
    v42 = v22;
    *(uint8_t *)(v2 + (uint64_t)v21 * 144 + v42) = 128;
    *(uint32_u *)&g_147eff24c = *(uint32_u *)&g_147eff24c - 1;
    return v42;
}

void sub_142ef46f0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v21, v22, v23, v26, v27, v28, v29, v30,
        v31, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v58, v60, v64;
    void *v2, *v7, *v24, *v54, *v56, *v59, *v62;
    uint128_t v4, v8, v25, v63;
    uint64_t v16, v17, v19, v32, v33, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v57, v61, v65;
    uint8_t v18;
    bool v20;

    v1 = *(uint32_u *)&g_147eff248;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147eff250;
        v3 = v1 << 4;
    } else {
        v2 = *(ptr_u *)&g_147eff250;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = a1 >> 7;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = v2 + (uint64_t)v6 * 144;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) != a1) goto continue_142ef476a;
                    v12 = v11 | (v6 << 4);
                    if (v12 == -1) {
                        v3 = v1 << 4;
                        goto L_b10;
                    }
                    v13 = v1 << 4;
                    if (v12 == v13) {
                        v3 = v12;
                        goto L_b10;
                    }
                    v3 = v12;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) goto L_b10;
                        v14 = v3 + 1;
                        if (v13 == v14) {
                            v3 = v13;
                            goto L_b10;
                        }
                        v3 = v14;
                    }
                continue_142ef476a:
                    v15 = (v10 - 1) & v10;
                    v10 = v15;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
        v3 = v1 << 4;
    }
L_b10:
    v16 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
    if (v16 != (uint64_t)(v1 << 4) * 9) {
        v17 = (uint64_t)v2 + (v16 + 16) + 4;
        *(uint16_u *)v17 = *(uint16_u *)v17 + 1;
    } else {
        v18 = (uint8_t)a1 & 0x7f;
        v19 = v1;
        for (;;) {
            v20 = (uint32_t)v19 == 0;
            if (v20) {
                v21 = 0;
            } else {
                v22 = a1 >> 7;
                for (;;) {
                    v23 = v22 & (uint32_t)(v19 - 1);
                    v24 = v2 + (uint64_t)v23 * 144;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v26 != 0) {
                        v27 = (uint16_t)v26;
                        do {
                            v28 = ctz32(v27);
                            if (*(uint32_u *)(v24 + ((uint64_t)v28 << 3) + 16) != a1) goto continue_142ef4823;
                            v29 = (uint32_t)v19 << 4;
                            v30 = v28 | (v23 << 4);
                            if (v30 == v29) {
                                v31 = v29;
                                v32 = v31 >> 4;
                                v33 = v31 & 0xf;
                                *(uint16_u *)(v2 + v32 * 144 + (v33 << 3) + 20) = 1;
                                return;
                            }
                            v34 = v30;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v34 >> 4) * 144 + (v34 & 0xf)))) {
                                    v31 = v34;
                                    v32 = v31 >> 4;
                                    v33 = v31 & 0xf;
                                    *(uint16_u *)(v2 + v32 * 144 + (v33 << 3) + 20) = 1;
                                    return;
                                }
                                v35 = v34 + 1;
                                v34 = v35;
                            } while (v29 != v34);
                            v31 = v29;
                            v32 = v31 >> 4;
                            v33 = v31 & 0xf;
                            *(uint16_u *)(v2 + v32 * 144 + (v33 << 3) + 20) = 1;
                            return;
                        continue_142ef4823:
                            v36 = (v27 - 1) & v27;
                            v27 = v36;
                        } while (v27 != 0);
                    }
                    v37 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                    if (v37 != 0) break;
                    v22 = v23 + 1;
                }
                v38 = *(uint32_u *)&g_147eff24c;
                if (v38 != (uint32_t)v19 * 1392 / 100) {
                    v39 = ctz32(v37);
                    v40 = (v23 << 4) | v39;
                    *(uint8_t *)(v24 + v39) = v18;
                    *(uint32_u *)&g_147eff24c = *(uint32_u *)&g_147eff24c + 1;
                    v2 = *(ptr_u *)&g_147eff250;
                    v41 = *(uint32_u *)&g_147eff248 << 4;
                    if (v40 == v41) {
                        v42 = v40;
                    } else {
                        v42 = v40;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v42 >> 4) * 144 + (v42 & 0xf)))) break;
                            v43 = v42 + 1;
                            if (v41 == v43) {
                                v42 = v41;
                                break;
                            }
                            v42 = v43;
                        }
                    }
                    v33 = v42 & 0xf;
                    v32 = v42 >> 4;
                    *(uint32_u *)(v2 + v32 * 144 + (v33 << 3) + 16) = a1;
                    break;
                }
                v21 = v38;
            }
            v44 = v21 << 1;
            v45 = mulhi_u64((uint64_t)(v44 < 17 ? 16 : v44) * 100 + 86, 0x2f149902f149903) - 1;
            v46 = (v45 >> 1) | v45;
            v47 = (v46 >> 2) | v46;
            v48 = (v47 >> 4) | v47;
            v49 = (v48 >> 8) | v48;
            v50 = ((v49 >> 16) | v49) + 1;
            v51 = (v50 & 0xfffffffffffffff0) * 9;
            v52 = sub_144d9c140(16, v51);
            *(uint64_u *)&g_147eff250 = v52;
            *(uint32_u *)&g_147eff248 = (uint32_t)(v50 >> 4);
            v53 = 0;
            do {
                *(uint64_u *)(v52 + v53) = 0x8080808080808080;
                *(uint64_u *)((void *)(v52 + v53) + 8) = 0x8080808080808080;
                v53 = v53 + 144;
            } while (v51 != v53);
            if (!v20) {
                v54 = v2;
                do {
                    v55 = 0;
                    do {
                        v56 = v54 + v55;
                        if (sub_overflow_s8(0, *(uint8_t *)v56)) goto continue_b31;
                        v57 = (uint64_t)v54 + (v55 << 3) + 16;
                        v58 = *(uint32_u *)v57;
                        v59 = *(ptr_u *)&g_147eff250;
                        v60 = *(uint32_u *)&g_147eff248 - 1;
                        v61 = (v58 >> 7) & v60;
                        for (;;) {
                            v62 = v59 + v61 * 144;
                            v63 = *(uint128_t *)v62;
                            v64 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                            if (v64 != 0) break;
                            v61 = ((uint32_t)v61 + 1) & v60;
                        }
                        v65 = ctz32(v64);
                        *(uint8_t *)(v62 + v65) = (uint8_t)v58 & 0x7f;
                        *(uint64_u *)(v62 + (v65 << 3) + 16) = *(uint64_u *)v57;
                        *(uint8_t *)v56 = 128;
                    continue_b31:
                        v55 = v55 + 1;
                    } while (v55 != 16);
                    v54 = v54 + 144;
                } while ((uint64_t)v54 != (uint64_t)(uint32_t)v19 * 144 + (uint64_t)v2);
            }
            if (v2 != NULL) {
                sub_144d9c130(v2);
            }
            v19 = *(uint32_u *)&g_147eff248;
            v2 = *(ptr_u *)&g_147eff250;
        }
        *(uint16_u *)(v2 + v32 * 144 + (v33 << 3) + 20) = 1;
    }
    return;
}

void sub_142ef4b00(void)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_147eff250;
    v2 = *(uint32_u *)&g_147eff248;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 144;
        } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 7) != v3);
        v1 = *(ptr_u *)&g_147eff250;
    }
    *(uint32_u *)&g_147eff24c = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147eff250 = 0;
    *(uint32_u *)&g_147eff248 = 0;
    return;
}
