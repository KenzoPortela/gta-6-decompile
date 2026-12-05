#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a15fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400056a0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140058f30.h"
#include "unsorted/140065fd0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140117f00.h"
#include "unsorted/1403c9430.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140643e70.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/1410be730.h"
#include "unsorted/1416eafc0.h"
#include "unsorted/141a0b200.h"
#include "unsorted/141b774b0.h"
#include "unsorted/14257fc20.h"
#include "unsorted/142995040.h"
#include "unsorted/1429edfb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14546c500.h"
#include "unsorted/1456a9260.h"

void sub_142a15fc0(struct s_142a15fc0_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v3, *v15, *v17, *v18, *v20, *v25;
    int64_t v2;
    struct s_142a15fc0_0 *v4, *v5, *v6, *v12;
    uint64_t v7, v16, v19, v24, v27, v28;
    struct s_142a177c0_0 *v8, *v14, *v21;
    int32_t v9, v10, v22, v23;
    uint32_t v11, v13, v26;
    uint8_t local_188[20];
    uint8_t local_170[16];
    uint8_t local_160[16];
    uint8_t local_148[240];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) > 10031) {
        v1 = a2;
        for (;;) {
            if ((int64_t)a3 < 1) {
                sub_142a16830(a1, a2);
                v2 = (uint64_t)a2 - (uint64_t)a1;
                if (v2 < 305) {
                    return;
                }
                do {
                    sub_142a16aa0(a1, a2);
                    v2 = v2 - 304;
                    a2 = a2 - 304;
                } while (v2 > 304);
                return;
            }
            sub_142a16dc0(local_188, a1, a2);
            v3 = *(ptr_u *)local_188;
            v4 = *(ptr_u *)&local_188[8];
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v1 - (uint64_t)v4)) {
                sub_142a15fc0(v4, a2, a3);
                v1 = v3;
                a2 = v3;
                v4 = a1;
            } else {
                sub_142a15fc0(a1, v3, a3);
                v1 = a2;
                a1 = v4;
            }
            if ((int64_t)((uint64_t)v1 - (uint64_t)a1) < 10032) {
                a1 = v4;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x130_32 == a2) {
        return;
    }
    v5 = a1;
    v6 = (void *)a1 + 304;
    v7 = 304;
    v8 = (void *)a1 + 368;
    for (;;) {
        *(uint32_u *)local_188 = v5->f0x130_32;
        *(uint32_u *)&local_188[16] = v5->f0x140_32;
        *(uint128_u *)local_170 = 0;
        sub_142a17cf0(local_170, (void *)v5 + 328);
        *(uint128_u *)local_160 = 0;
        sub_140c4eb90(local_160, (void *)v5 + 344);
        sub_142a174c0(local_148, (void *)v5 + 368);
        v9 = *(uint32_u *)local_188;
        if (v9 >= (int32_t)a1->f0x0_32) {
            v10 = *(uint32_u *)((void *)v6 - 304);
            if (v9 >= v10) {
                v11 = v9;
                v12 = v6;
            } else {
                v13 = v10;
                v14 = v8;
                for (;;) {
                    *(uint32_u *)((void *)v14 - 64) = v13;
                    *(uint32_u *)((void *)v14 - 48) = *(uint32_u *)((void *)v14 - 352);
                    *(uint32_u *)((void *)v14 - 36) = 0;
                    v15 = (void *)v14 - 32;
                    v16 = *(uint64_u *)v15;
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                    v17 = (void *)v14 - 40;
                    *(uint64_u *)v15 = 0;
                    *(uint32_u *)v17 = 0;
                    sub_142a17cf0(v17, (void *)v14 - 344);
                    *(uint32_u *)((void *)v14 - 20) = 0;
                    v18 = (void *)v14 - 16;
                    v19 = *(uint64_u *)v18;
                    if (v19 != 0) {
                        sub_144d9c130(v19);
                    }
                    v20 = (void *)v14 - 24;
                    *(uint64_u *)v18 = 0;
                    *(uint32_u *)v20 = 0;
                    sub_140c4eb90(v20, (void *)v14 - 328);
                    v21 = (void *)v14 - 304;
                    sub_142a177c0(v14, v21);
                    v22 = *(uint32_u *)((void *)v14 - 672);
                    v23 = *(uint32_u *)local_188;
                    if (v23 < v22) {
                        v13 = v22;
                        v14 = v21;
                    } else {
                        break;
                    }
                }
                v11 = v23;
                v12 = (void *)v14 - 368;
            }
            v12->f0x0_32 = v11;
            v12->f0x10_32 = *(uint32_u *)&local_188[16];
        } else {
            v24 = v7;
            do {
                v25 = (void *)a1 + v24;
                v26 = *(uint32_u *)(v25 - 288);
                *(uint32_u *)v25 = *(uint32_u *)(v25 - 304);
                *(uint32_u *)(v25 + 16) = v26;
                sub_142a17700(v25 + 24, v25 - 280);
                sub_141b774b0(v25 + 40, v25 - 264);
                sub_142a177c0(v25 + 64, v25 - 240);
                v24 = v24 - 304;
            } while (v24 != 0);
            a1->f0x0_32 = *(uint32_u *)local_188;
            a1->f0x10_32 = *(uint32_u *)&local_188[16];
            v12 = a1;
        }
        sub_142a17700((void *)v12 + 24, local_170);
        sub_141b774b0((void *)v12 + 40, local_160);
        sub_142a177c0((void *)v12 + 64, local_148);
        sub_1403c9430(local_148);
        *(uint32_u *)&local_160[4] = 0;
        v27 = *(uint64_u *)&local_160[8];
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        *(uint32_u *)local_160 = 0;
        *(uint64_u *)&local_160[8] = 0;
        *(uint32_u *)&local_170[4] = 0;
        v28 = *(uint64_u *)&local_170[8];
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
        if ((void *)&v6->f0x130_32 == a2) {
            return;
        }
        v5 = v6;
        v6 = (void *)v6 + 304;
        v7 = v7 + 304;
        v8 = (void *)v8 + 304;
    }
}

void sub_142a16340(struct s_142a16340_0 *a1)
{
    struct s_142a16340_33 *v1;
    int32_t v2, v14, v20, v60;
    struct s_142a16340_34 *v3;
    uint32_t v4, v21, v23, v28, v30, v31, v34, v35, v36, v38, v39, v40, v41, v46, v48, v49, v52, v53,
        v54, v56, v57, v58, v61, v62, v66, v69, v70, v73, v74, v75, v77, v79, v80, v81, v83, v84, v85;
    uint64_t v5, v9, v16, v22, v25, v26, v27, v37, v43, v44, v45, v55, v59, v63, v64, v65, v76;
    struct s_142a16340_35 *v6;
    uint16_t v7, v15;
    void *v8, *v10, *v12, *v13, *v17, *v19, *v24, *v32, *v42, *v50, *v67, *v71, *v82;
    int64_t v11, v18;
    uint128_t v29, v33, v47, v51, v68, v72;
    bool v78;
    uint8_t local_b9;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[97];

    v1 = (struct s_142a16340_33 *)a1->f0x0_64;
    sub_140004b40(&g_149df78b0);
    v2 = a1->f0xc_32;
    v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v4 = v3->f0x11b4_32;
    v5 = v3->f0x11b8_64;
    local_b9 = v3->f0x11b0_8;
    v6 = (struct s_142a16340_35 *)sub_14546c500();
    sub_140004b40(&g_149df78b0);
    v7 = v6->f0x13110_16;
    if (v7 != 0) {
        v8 = (void *)v6->f0x13108_64;
        v9 = v7;
        v10 = v8;
        v11 = v7;
        do {
            v9 = v9 >> 1;
            v12 = v10 + v9 * 112;
            if (*(int32_u *)v12 < v2) {
                v9 = ~v9 + v11;
                v10 = v12 + 112;
            }
            v11 = v9;
        } while (v11 > 0);
        if ((uint64_t)v10 != (uint64_t)v8 + (uint64_t)v7 * 112 && *(uint32_u *)v10 == (uint32_t)v2) {
            v13 = v10 + 8;
            goto L_b8;
        }
    }
    v13 = NULL;
L_b8:
    sub_144d9dab0(&g_149df78b0);
    v3->f0x11b0_8 = 3;
    v3->f0x11b4_32 = v2;
    v3->f0x11b8_64 = (uint64_t)v13;
    sub_140644b10(local_b0, 2);
    sub_14299baf0(local_a8);
    if ((uint8_t)sub_1429edfb0(a1->f0x10_32) == 0) {
        v14 = a1->f0xc_32;
        sub_140004b40(&g_149df78b0);
        v15 = v1->f0x13110_16;
        if (v15 != 0) {
            v16 = v15;
            v17 = (void *)v1->f0x13108_64;
            v18 = v15;
            do {
                v16 = v16 >> 1;
                v19 = v17 + v16 * 112;
                if (*(int32_u *)v19 < v14) {
                    v16 = ~v16 + v18;
                    v17 = v19 + 112;
                }
                v18 = v16;
            } while (v18 > 0);
        }
        sub_144d9dab0(&g_149df78b0);
        v20 = a1->f0xc_32;
        v21 = v1->f0x13148_32;
        if (v21 == 0) {
            v22 = (uint32_t)v20;
        } else {
            v23 = a1->f0x14_32;
            v24 = (void *)v1->f0x13150_64;
            v25 = (int64_t)v20 << 32;
            v26 = ((v25 >> 33) ^ (v25 + v23)) * 0xff51afd7ed558ccd;
            local_b8 = (uint64_t)&v1->f0x13148_32;
            v27 = ((v26 >> 33) ^ v26) * 0xc4ceb9fe1a85ec53;
            v28 = (v27 >> 33) ^ v27;
            v29 = (uint8_t)v28 & 0x7f;
            v30 = v28 >> 7;
            for (;;) {
                v31 = v30 & (v21 - 1);
                v32 = v24 + (uint64_t)v31 * 272;
                v33 = *(uint128_t *)v32;
                v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v34 != 0) {
                    v35 = (uint16_t)v34;
                    do {
                        v36 = ctz32(v35);
                        v37 = (uint64_t)v32 + 16 + (v36 << 4);
                        if (*(uint32_u *)v37 != v23 || *(uint32_u *)(v37 + 4) != (uint32_t)v20) goto continue_142a16707;
                        v38 = v36 | (v31 << 4);
                        if (v38 == -1) {
                            v22 = (uint32_t)v20;
                            goto break_b46;
                        }
                        sub_142999860(local_b8, v38);
                        v22 = a1->f0xc_32;
                        goto break_b46;
                    continue_142a16707:
                        v39 = (v35 - 1) & v35;
                        v35 = v39;
                    } while (v35 != 0);
                }
                if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                    v22 = (uint32_t)v20;
                    break;
                }
                v30 = v31 + 1;
            }
        }
    break_b46:
        v40 = v1->f0x130f0_32;
        if (v40 != 0) {
            v41 = a1->f0x10_32;
            v42 = (void *)v1->f0x130f8_64;
            v43 = v22 << 32;
            v44 = ((v43 >> 33) ^ (v43 + v41)) * 0xff51afd7ed558ccd;
            local_b8 = (uint64_t)&v1->f0x130f0_32;
            v45 = ((v44 >> 33) ^ v44) * 0xc4ceb9fe1a85ec53;
            v46 = (v45 >> 33) ^ v45;
            v47 = (uint8_t)v46 & 0x7f;
            v48 = v46 >> 7;
            for (;;) {
                v49 = v48 & (v40 - 1);
                v50 = v42 + (uint64_t)v49 * 656;
                v51 = *(uint128_t *)v50;
                v52 = movemask8x16(v_eq8x16(v51, v_shuffle8x16(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v52 != 0) {
                    v53 = (uint16_t)v52;
                    do {
                        v54 = ctz32(v53);
                        v55 = (uint64_t)v50 + 16 + (uint64_t)v54 * 40;
                        if (*(uint32_u *)v55 != v41 || *(uint32_u *)(v55 + 4) != (uint32_t)v22) goto continue_142a167e7;
                        v56 = v54 | (v49 << 4);
                        if (v56 == -1) goto break_b9;
                        sub_142999a30(local_b8, v56);
                        goto break_b9;
                    continue_142a167e7:
                        v57 = (v53 - 1) & v53;
                        v53 = v57;
                    } while (v53 != 0);
                }
                if (movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0)) != 0) break;
                v48 = v49 + 1;
            }
        }
    }
break_b9:
    v58 = v1->f0x130f0_32;
    if (v58 == 0) {
        v59 = v58;
    } else {
        v60 = v3->f0x11b4_32;
        v61 = a1->f0x10_32;
        v62 = v58 - 1;
        v63 = (int64_t)v60 << 32;
        v64 = ((v63 >> 33) ^ (v63 + v61)) * 0xff51afd7ed558ccd;
        v65 = ((v64 >> 33) ^ v64) * 0xc4ceb9fe1a85ec53;
        v66 = (v65 >> 33) ^ v65;
        v67 = (void *)v1->f0x130f8_64;
        v68 = (uint8_t)v66 & 0x7f;
        v69 = v66 >> 7;
        for (;;) {
            v70 = v69 & v62;
            v71 = v67 + (uint64_t)v70 * 656;
            v72 = *(uint128_t *)v71;
            v73 = movemask8x16(v_eq8x16(v72, v_shuffle8x16(v68, v68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v73 != 0) {
                v74 = (uint16_t)v73;
                do {
                    v75 = ctz32(v74);
                    v76 = (uint64_t)v71 + 16 + (uint64_t)v75 * 40;
                    if (*(uint32_u *)v76 != v61) goto continue_142a164ec;
                    if (*(uint32_u *)(v76 + 4) != (uint32_t)v60) goto continue_142a164ec;
                    v77 = (v70 << 4) | v75;
                    v78 = v77 == -1;
                    if (v78) {
                        v59 = 0;
                        goto break_b27;
                    }
                    v59 = v61 % *(uint32_u *)&g_14abcc550;
                    v79 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + (v59 << 2));
                    if (v79 == -1) {
                        v80 = 0x3fffff;
                    } else {
                        v59 = *(uint64_u *)&g_14abcc538;
                        v81 = v79;
                        for (;;) {
                            v82 = (void *)(v59 + (uint64_t)v81 * 12);
                            if (*(uint32_u *)v82 == v61) break;
                            v83 = *(uint32_u *)(v82 + 8);
                            if (v83 == -1) {
                                v80 = 0x3fffff;
                                goto L_b26;
                            }
                            v81 = v83;
                        }
                        v84 = *(uint32_u *)(v82 + 4);
                        if (v84 == -1) {
                            v80 = 0x3fffff;
                        } else {
                            v80 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v84 & 0x3fffff);
                        }
                    }
                L_b26:
                    *(uint32_u *)((v78 ? 0 : (v78 ? 0 : (uint64_t)v67 + (uint64_t)(v77 >> 4) * 656 + (uint64_t)(v75 & 0xf) * 40 + 16) + 8) + 24) = v80;
                    goto break_b27;
                continue_142a164ec:
                    v85 = (v74 - 1) & v74;
                    v74 = v85;
                } while (v74 != 0);
            }
            if (movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0)) != 0) {
                v59 = v62;
                break;
            }
            v69 = v70 + 1;
        }
    }
break_b27:
    if (*(uint8_t *)&local_a8[96] == 1) {
        sub_140065fd0(local_a8, v59);
    }
    sub_140644920(local_b0);
    v3->f0x11b0_8 = local_b9;
    v3->f0x11b4_32 = v4;
    v3->f0x11b8_64 = v5;
    sub_144d9dab0(&g_149df78b0);
    return;
}

void sub_142a16830(void *a1, void *a2)
{
    int64_t v1, v2;
    struct s_142a16830_32 *v3;
    uint64_t v4, v7, v8, v12, v13, v14, v15, v16;
    uint32_t v5, v6, v9, v10;
    void *v11;
    uint8_t local_188[20];
    uint8_t local_170[32];
    uint8_t local_148[24];
    uint8_t local_128[208];

    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4) * -8737931403336103397;
    v2 = v1 >> 1;
    if (v2 < 1) {
        return;
    }
    v3 = a1 + v2 * 304 - 304;
    v4 = v2 + 1;
    do {
        *(uint32_u *)local_188 = v3->f0x0_32;
        *(uint32_u *)&local_188[16] = v3->f0x10_32;
        *(uint128_u *)local_170 = 0;
        v5 = v3->f0x1c_32;
        v6 = v3->f0x18_32;
        if (((v6 != 0) | (v5 == 0)) != 1) {
            sub_1456a9260(local_170, v5);
            memcpy(*(uint64_u *)&local_170[8], v3->f0x20_64, (uint64_t)v3->f0x1c_32 << 3);
            v7 = *(uint64_u *)&local_170[8];
            v8 = v3->f0x18_64;
            v3->f0x18_32 = 0;
            *(uint64_u *)local_170 = v8;
            v3->f0x1c_32 = 0;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        } else {
            *(uint32_u *)local_170 = v6;
            *(uint32_u *)&local_170[4] = v5;
            v3->f0x1c_32 = 0;
        }
        *(uint64_u *)&local_170[8] = v3->f0x20_64;
        v3->f0x20_64 = 0;
        v3->f0x18_32 = 0;
        *(uint128_u *)&local_170[16] = 0;
        v9 = v3->f0x2c_32;
        v10 = v3->f0x28_32;
        if (((v10 != 0) | (v9 == 0)) != 1) {
            v11 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
            *(ptr_u *)&local_170[24] = v11;
            if (v11 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)&local_170[16] = v9;
            memcpy(v11, v3->f0x30_64, (uint64_t)v3->f0x2c_32 << 2);
            v12 = *(uint64_u *)&local_170[24];
            v13 = v3->f0x28_64;
            v3->f0x28_32 = 0;
            *(uint64_u *)&local_170[16] = v13;
            v3->f0x2c_32 = 0;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        } else {
            *(uint32_u *)&local_170[16] = v10;
            *(uint32_u *)&local_170[20] = v9;
            v3->f0x2c_32 = 0;
        }
        *(uint64_u *)&local_170[24] = v3->f0x30_64;
        v3->f0x30_64 = 0;
        v3->f0x28_32 = 0;
        sub_142a174c0(local_148, (void *)v3 + 64);
        sub_142a17a30(a1, v4 - 2, v1, local_188);
        sub_141a0ba60(local_148);
        v14 = *(uint64_u *)&local_148[16];
        if (((v14 == 0) | ((uint64_t)local_128 == v14)) == 0) {
            sub_144d9c130(v14);
        }
        *(uint64_u *)&local_148[16] = 0;
        *(uint32_u *)&local_170[20] = 0;
        v15 = *(uint64_u *)&local_170[24];
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        *(uint32_u *)&local_170[16] = 0;
        *(uint64_u *)&local_170[24] = 0;
        *(uint32_u *)&local_170[4] = 0;
        v16 = *(uint64_u *)&local_170[8];
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        v4 = v4 - 1;
        v3 = (void *)v3 - 304;
    } while (v4 > 1);
    return;
}

void sub_142a16aa0(struct s_142a16aa0_0 *a1, void *a2)
{
    void *v1, *v2, *v3, *v5, *v7, *v9, *v10, *v11, *v14, *v16, *v17, *v18;
    uint32_t v4, v6, v12, v13;
    uint64_t v8, v15, v19, v20, v21, v22;
    uint8_t local_168[20];
    uint8_t local_150[32];
    uint8_t local_128[24];
    uint8_t local_108[208];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 305) {
        return;
    }
    v1 = a2 - 304;
    *(uint32_u *)local_168 = *(uint32_u *)v1;
    v2 = a2 - 288;
    *(uint32_u *)&local_168[16] = *(uint32_u *)v2;
    *(uint128_u *)local_150 = 0;
    v3 = a2 - 280;
    v4 = *(uint32_u *)v3;
    v5 = a2 - 276;
    v6 = *(uint32_u *)v5;
    if (((v4 != 0) | (v6 == 0)) != 1) {
        sub_1456a9260(local_150, v6);
        v7 = *(ptr_u *)&local_150[8];
        memcpy(v7, *(uint64_u *)(a2 - 272), (uint64_t)*(uint32_u *)v5 << 3);
        v8 = *(uint64_u *)v3;
        *(uint32_u *)v3 = 0;
        *(uint64_u *)local_150 = v8;
        *(uint32_u *)v5 = 0;
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
    } else {
        *(uint32_u *)local_150 = v4;
        *(uint32_u *)&local_150[4] = v6;
        *(uint32_u *)v5 = 0;
    }
    v9 = a2 - 272;
    v10 = a2 - 264;
    *(uint64_u *)&local_150[8] = *(uint64_u *)v9;
    *(uint64_u *)v9 = 0;
    *(uint32_u *)v3 = 0;
    *(uint64_u *)&local_150[16] = 0;
    v11 = a2 - 260;
    v12 = *(uint32_u *)v11;
    v13 = *(uint32_u *)v10;
    if (((v13 != 0) | (v12 == 0)) != 1) {
        v14 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
        *(ptr_u *)&local_150[24] = v14;
        if (v14 == NULL) {
            __trap("bp");
        }
        memcpy(v14, *(uint64_u *)(a2 - 256), (uint64_t)*(uint32_u *)v11 << 2);
        v15 = *(uint64_u *)v10;
        *(uint32_u *)v10 = 0;
        *(uint64_u *)&local_150[16] = v15;
        *(uint32_u *)v11 = 0;
        sub_144d9c130(v14);
    } else {
        *(uint32_u *)&local_150[16] = v13;
        *(uint32_u *)&local_150[20] = v12;
        *(uint32_u *)v11 = 0;
    }
    v16 = a2 - 256;
    v17 = a2 - 240;
    *(uint64_u *)&local_150[24] = *(uint64_u *)v16;
    *(uint64_u *)v16 = 0;
    *(uint32_u *)v10 = 0;
    sub_142a174c0(local_128, v17);
    *(uint32_u *)v1 = a1->f0x0_32;
    *(uint32_u *)v2 = a1->f0x10_32;
    sub_142a17700(v3, (void *)a1 + 24);
    v18 = (void *)a1 + 40;
    if (v18 != v10) {
        *(uint32_u *)v11 = 0;
        v19 = *(uint64_u *)v16;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        *(uint64_u *)v16 = 0;
        *(uint32_u *)v10 = 0;
        sub_140c4eb90(v10, v18);
    }
    sub_142a177c0(v17, (void *)a1 + 64);
    sub_142a17a30(a1, 0, ((int64_t)((uint64_t)v1 - (uint64_t)a1) >> 4) * -8737931403336103397, local_168);
    sub_141a0ba60(local_128);
    v20 = *(uint64_u *)&local_128[16];
    if (((v20 == 0) | ((uint64_t)local_108 == v20)) == 0) {
        sub_144d9c130(v20);
    }
    *(uint64_u *)&local_128[16] = 0;
    *(uint32_u *)&local_150[20] = 0;
    v21 = *(uint64_u *)&local_150[24];
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    *(uint32_u *)&local_150[16] = 0;
    *(uint64_u *)&local_150[24] = 0;
    *(uint32_u *)&local_150[4] = 0;
    v22 = *(uint64_u *)&local_150[8];
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    return;
}

struct s_142a16dc0_0 *sub_142a16dc0(struct s_142a16dc0_0 *a1, struct s_142a16dc0_1 *a2, void *a3)
{
    void *v1, *v11, *v14, *v17, *v19, *v21;
    uint64_t v2, v3, v8, v9, v15;
    struct s_142a16dc0_1 *v4, *v7, *v10, *v25, *v28, *v31, *v32, *v35, *v36;
    int32_t v5, v6, v12, v13, v16, v18, v20, v22, v23, v24, v29, v30, v33, v34;
    struct s_142a16dc0_32 *v26, *v27;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a3 - 304;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * -8737931403336103397) >> 1) * 304;
    v4 = (void *)a2 + v3;
    if ((int64_t)v2 < 12161) {
        v5 = v4->f0x0_32;
        if (v5 >= (int32_t)a2->f0x0_32) {
            v6 = v5;
        } else {
            sub_142a17150(v4, a2);
            v6 = v4->f0x0_32;
        }
        if (*(int32_u *)v1 < v6) {
            sub_142a17150(v1, v4);
            if ((int32_t)v4->f0x0_32 < (int32_t)a2->f0x0_32) {
                v7 = a2;
                sub_142a17150(v4, v7);
            }
        }
    } else {
        v8 = ((v2 >> 4) * 0x86bca1af286bca1b + 1) >> 3;
        v9 = v8 * 304;
        v10 = (void *)a2 + v9;
        v11 = (void *)a2 + v8 * 608;
        local_58 = (uint64_t)v10;
        v12 = v10->f0x0_32;
        if (v12 >= (int32_t)a2->f0x0_32) {
            v13 = v12;
        } else {
            sub_142a17150(v10, a2);
            v13 = v10->f0x0_32;
        }
        if (*(int32_u *)v11 < v13) {
            sub_142a17150(v11, v10);
            if ((int32_t)v10->f0x0_32 < (int32_t)a2->f0x0_32) {
                sub_142a17150(v10, a2);
            }
        }
        v14 = (void *)v4 + v9;
        v15 = v8 * 0xfffffffffffffed0;
        v16 = v4->f0x0_32;
        v17 = (void *)v4 + v15;
        if (v16 >= *(int32_u *)v17) {
            v18 = v16;
        } else {
            local_50 = (uint64_t)v17;
            sub_142a17150(v4, v17);
            v18 = v4->f0x0_32;
        }
        if (*(int32_u *)v14 < v18) {
            sub_142a17150(v14, v4);
            if ((int32_t)v4->f0x0_32 < *(int32_u *)v17) {
                sub_142a17150(v4, v17);
            }
        }
        v19 = v1 + v15;
        v20 = *(uint32_u *)v19;
        v21 = v1 + v8 * 0xfffffffffffffda0;
        if (v20 >= *(int32_u *)v21) {
            v22 = v20;
        } else {
            sub_142a17150(v19, v21);
            v22 = *(uint32_u *)v19;
        }
        if (*(int32_u *)v1 < v22) {
            sub_142a17150(v1, v19);
            if (*(int32_u *)v19 < *(int32_u *)v21) {
                sub_142a17150(v19, v21);
            }
        }
        v23 = v4->f0x0_32;
        if (v23 >= (int32_t)v10->f0x0_32) {
            v24 = v23;
        } else {
            sub_142a17150(v4, v10);
            v24 = v4->f0x0_32;
        }
        if (*(int32_u *)v19 < v24) {
            sub_142a17150(v19, v4);
            if ((int32_t)v4->f0x0_32 < (int32_t)v10->f0x0_32) {
                sub_142a17150(v4, v10);
            }
        }
    }
    while ((uint64_t)v4 > (uint64_t)a2) {
        v25 = (void *)v4 - 304;
        if (v4->f0x0_32 != v25->f0x0_32) break;
        v4 = v25;
    }
    v26 = (void *)a2 + 304 + v3;
    while ((uint64_t)v26 < (uint64_t)a3) {
        if (v4->f0x0_32 != v26->f0x0_32) break;
        v26 = (void *)v26 + 304;
    }
    v27 = v26;
    v28 = v4;
    for (;;) {
        if ((uint64_t)v26 < (uint64_t)a3) {
            v29 = v4->f0x0_32;
            v30 = v26->f0x0_32;
            if (v29 >= v30) {
                if (v29 > v30) goto L_142a1702b;
                if (v26 != v27) {
                    sub_142a17150(v27, v26);
                }
                v27 = (void *)v27 + 304;
            }
            v26 = (void *)v26 + 304;
            continue;
        }
    L_142a1702b:
        if ((uint64_t)v28 <= (uint64_t)a2) {
            v31 = v28;
        } else {
            v32 = (void *)v28 - 304;
            for (;;) {
                v33 = v32->f0x0_32;
                v34 = v4->f0x0_32;
                if (v33 < v34) goto continue_b46;
                v31 = (void *)v32 + 304;
                if (v34 < v33) goto L_b49;
                v35 = (void *)v4 - 304;
                if (v31 != v4) {
                    sub_142a17150(v35, v32);
                }
                v4 = v35;
            continue_b46:
                if ((uint64_t)v32 > (uint64_t)a2) {
                    v32 = (void *)v32 - 304;
                } else {
                    break;
                }
            }
            v31 = v32;
        }
    L_b49:
        if (v26 == a3 && v31 == a2) {
            a1->f0x0_64 = (uint64_t)v4;
            a1->f0x8_64 = (uint64_t)v27;
            return a1;
        }
        if (v31 == a2) {
            if (v27 != v26) {
                sub_142a17150(v4, v27);
            }
            sub_142a17150(v4, v26);
            v26 = (void *)v26 + 304;
            v4 = (void *)v4 + 304;
            v27 = (void *)v27 + 304;
            v28 = a2;
        } else {
            v28 = (void *)v31 - 304;
            if (v26 == a3) {
                v36 = (void *)v4 - 304;
                if (v31 != v4) {
                    sub_142a17150(v28, v36);
                }
                v27 = (void *)v27 - 304;
                sub_142a17150(v36, v27);
                v4 = v36;
            } else {
                sub_142a17150(v26, v28);
                v26 = (void *)v26 + 304;
            }
        }
    }
}

void sub_142a17150(struct s_142a17150_0 *a1, struct s_142a17150_1 *a2)
{
    uint32_t v1, v2, v5, v6, v14, v15;
    void *v3, *v7, *v9, *v10, *v12, *v16;
    uint64_t v4, v8, v11, v13, v17, v18, v19, v20, v21;
    uint8_t local_178[20];
    uint8_t local_160[32];
    uint8_t local_138[24];
    uint8_t local_118[216];

    *(uint32_u *)local_178 = a1->f0x0_32;
    *(uint32_u *)&local_178[16] = a1->f0x10_32;
    *(uint128_u *)local_160 = 0;
    v1 = a1->f0x1c_32;
    v2 = a1->f0x18_32;
    if (((v2 != 0) | (v1 == 0)) != 1) {
        sub_1456a9260(local_160, v1);
        v3 = *(ptr_u *)&local_160[8];
        memcpy(v3, a1->f0x20_64, (uint64_t)a1->f0x1c_32 << 3);
        v4 = a1->f0x18_64;
        a1->f0x18_32 = 0;
        *(uint64_u *)local_160 = v4;
        a1->f0x1c_32 = 0;
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    } else {
        *(uint32_u *)local_160 = v2;
        *(uint32_u *)&local_160[4] = v1;
        a1->f0x1c_32 = 0;
    }
    *(uint64_u *)&local_160[8] = a1->f0x20_64;
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    *(uint64_u *)&local_160[16] = 0;
    v5 = a1->f0x2c_32;
    v6 = a1->f0x28_32;
    if (((v6 != 0) | (v5 == 0)) != 1) {
        v7 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        *(ptr_u *)&local_160[24] = v7;
        if (v7 == NULL) {
            __trap("bp");
        }
        memcpy(v7, a1->f0x30_64, (uint64_t)a1->f0x2c_32 << 2);
        v8 = a1->f0x28_64;
        a1->f0x28_32 = 0;
        *(uint64_u *)&local_160[16] = v8;
        a1->f0x2c_32 = 0;
        sub_144d9c130(v7);
    } else {
        *(uint32_u *)&local_160[16] = v6;
        *(uint32_u *)&local_160[20] = v5;
        a1->f0x2c_32 = 0;
    }
    v9 = (void *)a1 + 64;
    *(uint64_u *)&local_160[24] = a1->f0x30_64;
    a1->f0x30_64 = 0;
    a1->f0x28_32 = 0;
    sub_142a174c0(local_138, v9);
    v10 = (void *)a2 + 24;
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x10_32 = a2->f0x10_32;
    sub_142a17700((void *)a1 + 24, v10);
    if ((void *)a2 != a1) {
        a1->f0x2c_32 = 0;
        v11 = a1->f0x30_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x30_64 = 0;
        a1->f0x28_32 = 0;
        sub_140c4eb90((void *)a1 + 40, (void *)a2 + 40);
    }
    v12 = (void *)a2 + 64;
    sub_142a177c0(v9, v12);
    a2->f0x0_32 = *(uint32_u *)local_178;
    a2->f0x10_32 = *(uint32_u *)&local_178[16];
    sub_142a17700(v10, local_160);
    if ((void *)local_178 != a2) {
        a2->f0x2c_32 = 0;
        v13 = a2->f0x30_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        v14 = *(uint32_u *)&local_160[20];
        v15 = *(uint32_u *)&local_160[16];
        if (((v15 != 0) | (v14 == 0)) != 1) {
            a2->f0x30_64 = 0;
            a2->f0x28_32 = 0;
            v16 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
            a2->f0x30_64 = (uint64_t)v16;
            if (v16 == NULL) {
                __trap("bp");
            }
            a2->f0x28_32 = v14;
            memcpy(v16, *(uint64_u *)&local_160[24], (uint64_t)*(uint32_u *)&local_160[20] << 2);
            v17 = a2->f0x30_64;
            v18 = *(uint64_u *)&local_160[16];
            *(uint32_u *)&local_160[16] = 0;
            a2->f0x28_64 = v18;
            *(uint32_u *)&local_160[20] = 0;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
        } else {
            a2->f0x28_32 = v15;
            a2->f0x2c_32 = v14;
            *(uint32_u *)&local_160[20] = 0;
        }
        a2->f0x30_64 = *(uint64_u *)&local_160[24];
        *(uint64_u *)&local_160[24] = 0;
        *(uint32_u *)&local_160[16] = 0;
    }
    sub_142a177c0(v12, local_138);
    sub_141a0ba60(local_138);
    v19 = *(uint64_u *)&local_138[16];
    if (((v19 == 0) | ((uint64_t)local_118 == v19)) == 0) {
        sub_144d9c130(v19);
    }
    *(uint64_u *)&local_138[16] = 0;
    *(uint32_u *)&local_160[20] = 0;
    v20 = *(uint64_u *)&local_160[24];
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&local_160[16] = 0;
    *(uint64_u *)&local_160[24] = 0;
    *(uint32_u *)&local_160[4] = 0;
    v21 = *(uint64_u *)&local_160[8];
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    return;
}

struct s_142a174c0_0 *sub_142a174c0(struct s_142a174c0_0 *a1, struct s_142a174c0_1 *a2)
{
    void *v1, *v4, *v5, *v14, *v18, *v19, *v21, *v22, *v27, *v31;
    uint32_t v2, v3, v15, v17, v24, v25, v29;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v13, v16, v20, v23, v26, v30;
    uint128_t v28;

    v1 = (void *)a1 + 32;
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x0_64 = 1;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(v1 + 8) = 0x8080808080808080;
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    if ((((v2 & 0xfffffff) == 1) & (v3 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v3;
        a2->f0x4_32 = 0;
        v4 = (void *)a2 + 32;
        v5 = (void *)a2->f0x10_64;
        if (v4 == v5) {
            v4 = v5;
        } else {
            a1->f0x10_64 = (uint64_t)v5;
            a2->f0x10_64 = (uint64_t)v4;
        }
        a2->f0x0_32 = 1;
        *(uint64_u *)v4 = 0x8080808080808080;
        *(uint64_u *)(v4 + 8) = 0x8080808080808080;
    } else {
        if (v3 < 14) {
            v6 = 1;
        } else {
            v7 = mulhi_u64((uint64_t)v3 * 100 + 86, 0x2f149902f149903) - 1;
            v8 = (v7 >> 1) | v7;
            v9 = (v8 >> 2) | v8;
            v10 = (v9 >> 4) | v9;
            v11 = (v10 >> 8) | v10;
            v12 = (v11 >> 16) | v11;
            v13 = (v12 >> 32) | v12;
            if (v13 < 31) {
                v6 = 1;
                v14 = v1;
            } else {
                v15 = (uint32_t)((v13 + 1) >> 4);
                v14 = (void *)sub_144d9c140(16, (uint64_t)v15 * 208);
                if (v14 == NULL) {
                    v14 = v1;
                }
                a1->f0x10_64 = (uint64_t)v14;
                a1->f0x0_32 = v15;
                v6 = v15;
            }
            v1 = v14;
        }
        v16 = 0;
        do {
            *(uint64_u *)(v1 + v16) = 0x8080808080808080;
            *(uint64_u *)(v1 + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 208;
        } while (v6 * 208 != v16);
        v17 = a2->f0x0_32;
        if (v17 != 0) {
            v18 = (void *)a2->f0x10_64;
            v19 = v18;
            do {
                v20 = 0;
                do {
                    v21 = v19 + v20;
                    if (sub_overflow_s8(0, *(uint8_t *)v21)) goto continue_b16;
                    v22 = (void *)a1->f0x10_64;
                    v23 = (uint64_t)v19 + 16 + v20 * 12;
                    v24 = *(uint32_u *)v23;
                    v25 = a1->f0x0_32 - 1;
                    v26 = (v24 >> 7) & v25;
                    for (;;) {
                        v27 = v22 + v26 * 208;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                        if (v29 != 0) break;
                        v26 = ((uint32_t)v26 + 1) & v25;
                    }
                    v30 = ctz32(v29);
                    *(uint8_t *)(v27 + v30) = (uint8_t)v24 & 0x7f;
                    v31 = v27 + v30 * 12;
                    *(uint32_u *)(v31 + 24) = *(uint32_u *)(v23 + 8);
                    *(uint64_u *)(v31 + 16) = *(uint64_u *)v23;
                    *(uint8_t *)v21 = 128;
                continue_b16:
                    v20 = v20 + 1;
                } while (v20 != 16);
                v19 = v19 + 208;
            } while ((uint64_t)v19 != (uint64_t)v17 * 208 + (uint64_t)v18);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2->f0x4_32 = 0;
    }
    return a1;
}

struct s_142a17700_0 *sub_142a17700(struct s_142a17700_0 *a1, struct s_142a17700_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if (((v3 != 0) | (v2 == 0)) != 1) {
        sub_1456a9260(a1, v2);
        memcpy(a1->f0x8_64, a2->f0x8_64, (uint64_t)a2->f0x4_32 << 3);
        v4 = a1->f0x8_64;
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}

struct s_142a177c0_0 *sub_142a177c0(struct s_142a177c0_0 *a1, struct s_142a177c0_1 *a2)
{
    uint32_t v1, v2, v7, v14, v19, v26, v27, v31;
    void *v3, *v4, *v5, *v6, *v15, *v16, *v17, *v20, *v21, *v23, *v24, *v29, *v33;
    uint64_t v8, v9, v10, v11, v12, v13, v18, v22, v25, v28, v32;
    uint128_t v30;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_141a0ba60(a1);
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if ((((v1 & 0xfffffff) == 1) & (v2 != 0)) != 1) {
        a1->f0x0_32 = v1;
        v3 = (void *)a1 + 32;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
        v4 = (void *)a1->f0x10_64;
        if (((v4 == NULL) | (v3 == v4)) == 0) {
            sub_144d9c130(v4);
        }
        a1->f0x10_64 = (uint64_t)v3;
        v5 = (void *)a2 + 32;
        v6 = (void *)a2->f0x10_64;
        if (v5 == v6) {
            v5 = v6;
        } else {
            a1->f0x10_64 = (uint64_t)v6;
            a2->f0x10_64 = (uint64_t)v5;
        }
        a2->f0x0_32 = 1;
        *(uint64_u *)v5 = 0x8080808080808080;
        *(uint64_u *)(v5 + 8) = 0x8080808080808080;
    } else {
        if (v2 < 14) {
            v7 = 1;
        } else {
            v8 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v9 = (v8 >> 1) | v8;
            v10 = (v9 >> 2) | v9;
            v11 = (v10 >> 4) | v10;
            v12 = (v11 >> 8) | v11;
            v13 = (v12 >> 16) | v12;
            v7 = (((v13 >> 32) | v13) + 1) >> 4;
        }
        v14 = a1->f0x0_32;
        if (v14 >= v7) {
            v7 = v14;
            v15 = (void *)a1->f0x10_64;
        } else {
            v16 = (void *)a1->f0x10_64;
            v17 = (void *)a1 + 32;
            if (((v16 == NULL) | (v17 == v16)) == 0) {
                sub_144d9c130(v16);
            }
            a1->f0x10_64 = (uint64_t)v17;
            a1->f0x0_32 = 1;
            if (v7 < 2) {
                a1->f0x0_32 = v7;
                v15 = v17;
            } else {
                v15 = (void *)sub_144d9c140(16, (uint64_t)v7 * 208);
                a1->f0x10_64 = (uint64_t)v15;
                if (v15 == NULL) {
                    a1->f0x10_64 = (uint64_t)v17;
                    v15 = v17;
                }
                a1->f0x0_32 = v7;
            }
        }
        v18 = 0;
        do {
            *(uint64_u *)(v15 + v18) = 0x8080808080808080;
            *(uint64_u *)(v15 + v18 + 8) = 0x8080808080808080;
            v18 = v18 + 208;
        } while ((uint64_t)v7 * 208 != v18);
        v19 = a2->f0x0_32;
        if (v19 != 0) {
            v20 = (void *)a2->f0x10_64;
            v21 = v20;
            do {
                v22 = 0;
                do {
                    v23 = v21 + v22;
                    if (sub_overflow_s8(0, *(uint8_t *)v23)) goto continue_b22;
                    v24 = (void *)a1->f0x10_64;
                    v25 = (uint64_t)v21 + 16 + v22 * 12;
                    v26 = *(uint32_u *)v25;
                    v27 = a1->f0x0_32 - 1;
                    v28 = (v26 >> 7) & v27;
                    for (;;) {
                        v29 = v24 + v28 * 208;
                        v30 = *(uint128_t *)v29;
                        v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                        if (v31 != 0) break;
                        v28 = ((uint32_t)v28 + 1) & v27;
                    }
                    v32 = ctz32(v31);
                    *(uint8_t *)(v29 + v32) = (uint8_t)v26 & 0x7f;
                    v33 = v29 + v32 * 12;
                    *(uint32_u *)(v33 + 24) = *(uint32_u *)(v25 + 8);
                    *(uint64_u *)(v33 + 16) = *(uint64_u *)v25;
                    *(uint8_t *)v23 = 128;
                continue_b22:
                    v22 = v22 + 1;
                } while (v22 != 16);
                v21 = v21 + 208;
            } while ((uint64_t)v21 != (uint64_t)v19 * 208 + (uint64_t)v20);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2->f0x4_32 = 0;
    }
    return a1;
}

void sub_142a17a30(void *a1, int64_t a2, uint64_t a3, struct s_142a17a30_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v17;
    uint64_t v5, v10, v16, v22, v27;
    void *v7, *v8, *v9, *v11, *v12, *v13, *v14, *v15, *v18, *v20, *v21, *v23, *v24, *v25, *v26;
    int32_t v19;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = a3;
    local_58 = v1;
    v2 = v1 >> 1;
    local_50 = a2;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v3 = v5 + 1;
            if (*(int32_u *)(a1 + v6 * 304) >= *(int32_u *)(a1 + v3 * 304)) {
                v3 = v6;
            }
            v7 = a1 + v3 * 304;
            v8 = a1 + v4 * 304;
            *(uint32_u *)v8 = *(uint32_u *)v7;
            *(uint32_u *)(v8 + 16) = *(uint32_u *)(v7 + 16);
            sub_142a17700(v8 + 24, v7 + 24);
            if (v3 == v4) goto continue_b8;
            *(uint32_u *)(v8 + 44) = 0;
            v9 = v8 + 48;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v11 = v8 + 40;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)v11 = 0;
            sub_140c4eb90(v11, v7 + 40);
        continue_b8:
            sub_142a177c0(v8 + 64, v7 + 64);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v12 = a1 + v2 * 304;
        v13 = a1 + v1 * 304;
        *(uint32_u *)v12 = *(uint32_u *)v13;
        *(uint32_u *)(v12 + 16) = *(uint32_u *)(v13 + 16);
        sub_142a17700(v12 + 24, v13 + 24);
        if (v1 != v2) {
            *(uint32_u *)(v12 + 44) = 0;
            v14 = v12 + 40;
            v15 = v12 + 48;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint64_u *)v15 = 0;
            *(uint32_u *)v14 = 0;
            sub_140c4eb90(v14, v13 + 40);
        }
        sub_142a177c0(v12 + 64, v13 + 64);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v17 = (v3 - 1) >> 1;
            v18 = a1 + v17 * 304;
            v19 = *(uint32_u *)v18;
            if (v19 >= (int32_t)a4->f0x0_32) break;
            v20 = a1 + v3 * 304;
            *(uint32_u *)v20 = v19;
            *(uint32_u *)(v20 + 16) = *(uint32_u *)(v18 + 16);
            sub_142a17700(v20 + 24, v18 + 24);
            if (v17 == v3) goto continue_b22;
            *(uint32_u *)(v20 + 44) = 0;
            v21 = v20 + 48;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            v23 = v20 + 40;
            *(uint64_u *)v21 = 0;
            *(uint32_u *)v23 = 0;
            sub_140c4eb90(v23, v18 + 40);
        continue_b22:
            sub_142a177c0(v20 + 64, v18 + 64);
            if (v17 <= a2) goto L_b25;
            v3 = v17;
        }
    }
    v17 = v3;
L_b25:
    v24 = a1 + v17 * 304;
    *(uint32_u *)v24 = a4->f0x0_32;
    *(uint32_u *)(v24 + 16) = a4->f0x10_32;
    sub_142a17700(v24 + 24, (void *)a4 + 24);
    if (v24 != a4) {
        *(uint32_u *)(v24 + 44) = 0;
        v25 = v24 + 40;
        v26 = v24 + 48;
        v27 = *(uint64_u *)v26;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        *(uint64_u *)v26 = 0;
        *(uint32_u *)v25 = 0;
        sub_140c4eb90(v25, (void *)a4 + 40);
    }
    sub_142a177c0(v24 + 64, (void *)a4 + 64); return;
}

int32_t sub_142a17cf0(struct s_142a17cf0_0 *a1, struct s_142a17cf0_1 *a2)
{
    uint64_t v1, v2, v3;

    v1 = a2->f0x0_64;
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v2 = v1;
    } else {
        sub_1456a9260(a1, (uint32_t)(v1 >> 32));
        memcpy(a1->f0x8_64, a2->f0x8_64, (uint64_t)a2->f0x4_32 << 3);
        v2 = a2->f0x0_64;
    }
    a1->f0x0_64 = v2;
    a2->f0x0_64 = 0;
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}
