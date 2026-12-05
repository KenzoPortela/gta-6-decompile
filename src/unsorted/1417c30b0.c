#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417c30b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140057970.h"
#include "unsorted/140155cf0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1403ad720.h"
#include "unsorted/140465670.h"
#include "unsorted/14049de50.h"
#include "unsorted/1404be590.h"
#include "unsorted/14068db00.h"
#include "unsorted/140868540.h"
#include "unsorted/140a01ec0.h"
#include "unsorted/141633230.h"
#include "unsorted/141c0a350.h"
#include "unsorted/141fa9d40.h"
#include "unsorted/142febcb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1451f1760.h"

void sub_1417c30b0(struct s_1417c30b0_0 *a1)
{
    uint32_t v1, v2, v3, v4;

    v1 = a1->f0x4b8_32;
    if (v1 != -1) {
        sub_1417c3130(v1);
    }
    v2 = a1->f0x4bc_32;
    if (v2 != -1) {
        sub_1417c3160(v2);
    }
    v3 = a1->f0x4c0_32;
    if (v3 != -1) {
        sub_142febcb0(v3);
    }
    v4 = a1->f0x4c4_32;
    if (v4 != -1) {
        sub_1417c36b0(*(uint64_u *)&g_14ab56d70, v4); return;
    }
    return;
}

void sub_1417c3130(uint32_t a1)
{
    if (*(uint64_u *)&g_1476472e0 == 0) {
        return;
    }
    sub_1417c3230(sub_1451f1760(), a1); return;
}

void sub_1417c3160(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14, v15;
    void *v2, *v9;
    uint128_t v6, v10;

    sub_140004b40(&g_14856df00);
    v1 = *(uint32_u *)&g_14856df20;
    if (v1 == 0) {
        sub_144d9dab0(&g_14856df00); return;
    }
    v2 = *(ptr_u *)&g_14856df28;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v2 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + (v13 << 4) + 16) == a1) {
                    v14 = v13 | (v8 << 4);
                    if (v14 == -1) {
                        sub_144d9dab0(&g_14856df00); return;
                    }
                    sub_1417c3ac0(v14);
                    sub_144d9dab0(&g_14856df00); return;
                }
                v15 = (v12 - 1) & v12;
                if (v15 == 0) break;
                v12 = v15;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_144d9dab0(&g_14856df00); return;
}

void sub_1417c3230(struct s_1417c3230_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v7, v8, v9, v10, v11, v14, v15, v18, v19, v20, v21, v22, v23, v24, v30, v31,
        v33, v34, v35, v36, v46, v47, v55, v58, v60, v62, v64, v72, v74, v76;
    bool v3, v6, v61, v66, v70, v73, v78, v82;
    void *v12, *v16, *v28, *v39, *v42, *v44, *v49, *v50, *v51, *v53, *v54;
    uint128_t v13, v17, v29, v45;
    uint64_t v25, v26, v27, v32, v37, v38, v41, v48, v56, v57, v59, v71;
    struct s_1417c3230_32 *v40;
    struct s_141c0a350_0 *v43;
    struct s_141c0a350_0 *v52;
    int64_t v63, v65, v67, v68, v69, v75, v77, v79, v80, v81;
    uint8_t local_60[32];

    *(uint32_u *)&local_60[8] = a2;
    v1 = a1->f0x20_32;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x20_32;
            v3 = v1 == v2;
            a1->f0x20_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x8_32;
            for (;;) {
            continue_b17:
                if ((v4 & 0x10000ff) == 0) {
                    v5 = a1->f0x8_32;
                    v6 = v4 == v5;
                    a1->f0x8_32 = v6 ? v4 | 0x1000000 : v5;
                    if (v4 != v5) {
                        v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                        continue;
                    }
                    v7 = a1->f0x38_32;
                    v8 = *(uint32_u *)&local_60[8];
                    if (v7 == 0) {
                        sub_140465670((void *)a1 + 8);
                        sub_140465670((void *)a1 + 32); return;
                    }
                    v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
                    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
                    v11 = (v10 >> 16) ^ v10;
                    v12 = (void *)a1->f0x40_64;
                    v13 = (uint8_t)v11 & 0x7f;
                    v14 = v11 >> 7;
                    for (;;) {
                        v15 = v14 & (v7 - 1);
                        v16 = v12 + (uint64_t)v15 * 272;
                        v17 = *(uint128_t *)v16;
                        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v18 != 0) {
                            v19 = (uint16_t)v18;
                            for (;;) {
                                v20 = ctz32(v19);
                                if (*(uint32_u *)(v16 + 16 + (v20 << 4)) == v8) {
                                    v21 = (v15 << 4) | v20;
                                    if (v21 == -1) {
                                        sub_140465670((void *)a1 + 8);
                                        sub_140465670((void *)a1 + 32); return;
                                    }
                                    v22 = v21 >> 4;
                                    v23 = v22;
                                    v24 = v20 & 0xf;
                                    v25 = v7;
                                    for (;;) {
                                        v26 = v22;
                                        v27 = v26 * 272;
                                        v28 = v12 + v27;
                                        v29 = *(uint128_t *)v28;
                                        v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                                        v31 = v30 == 0 ? 16 : ctz32(v30);
                                        if (v22 != v23) {
                                            if (v31 == 0) break;
                                            *(ptr_u *)&local_60[8] = v28 + 16;
                                            *(uint32_u *)&local_60[20] = v25 - 1;
                                            *(uint64_u *)&local_60[24] = v31;
                                            v32 = 0;
                                            for (;;) {
                                                v33 = *(uint32_u *)*(uint64_u *)&local_60[8];
                                                v34 = ((v33 >> 16) ^ v33) * 0x85ebca6b;
                                                v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
                                                v36 = ((v35 >> 7) ^ (v35 >> 23)) & *(uint32_u *)&local_60[20];
                                                if ((v23 < v36 ? (uint32_t)v25 : 0) + (v23 - v36) <= (v22 < v36 ? (uint32_t)v25 : 0) + (v22 - v36)) break;
                                                *(uint64_u *)&local_60[8] = *(uint64_u *)&local_60[8] + 16;
                                                v32 = v32 + 1;
                                                if (*(uint64_u *)&local_60[24] == v32) {
                                                    v37 = v31;
                                                    goto L_b51;
                                                }
                                            }
                                            v38 = v24;
                                            v39 = v12 + (uint64_t)v23 * 272;
                                            v40 = *(ptr_u *)&local_60[8];
                                            *(uint8_t *)(v39 + v38) = *(uint8_t *)(v28 + v32);
                                            v41 = (v38 << 4) + (uint64_t)v39;
                                            *(uint32_u *)(v41 + 16) = v40->f0x0_32;
                                            v42 = (void *)(v41 + 24);
                                            v43 = *(ptr_u *)v42;
                                            v44 = (void *)v40->f0x8_64;
                                            if (v43 != v44) {
                                                *(uint64_u *)(*(uint64_u *)&local_60[8] + 8) = 0;
                                                *(ptr_u *)v42 = v44;
                                                sub_141c0a350(v43);
                                            }
                                            v28 = (void *)(a1->f0x40_64 + v27);
                                            v45 = *(uint128_t *)v28;
                                            v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                                            v37 = v46 == 0 ? 16 : ctz32(v46);
                                        } else {
                                            v37 = v31;
                                            v32 = v24;
                                        }
                                        v47 = v37 - 1;
                                        if (v47 != (uint32_t)v32) {
                                            v48 = (uint32_t)v32;
                                            *(uint8_t *)(v28 + v48) = *(uint8_t *)(v28 + v47);
                                            v49 = v28 + ((uint64_t)v47 << 4);
                                            v50 = v28 + (v48 << 4);
                                            *(uint32_u *)(v50 + 16) = *(uint32_u *)(v49 + 16);
                                            v51 = v50 + 24;
                                            v52 = *(ptr_u *)v51;
                                            v53 = v49 + 24;
                                            v54 = *(ptr_u *)v53;
                                            if (v52 == v54) {
                                                v24 = v47;
                                            } else {
                                                *(uint64_u *)v53 = 0;
                                                *(ptr_u *)v51 = v54;
                                                sub_141c0a350(v52);
                                                v24 = v47;
                                            }
                                            v23 = v26;
                                        } else {
                                            v23 = v26;
                                            v24 = v32;
                                        }
                                    L_b51:
                                        v12 = (void *)a1->f0x40_64;
                                        if ((uint32_t)v37 != 16) break;
                                        v55 = a1->f0x38_32;
                                        v22 = (v22 + 1) & (v55 - 1);
                                        v25 = v55;
                                    }
                                    v56 = (uint64_t)v23 * 272 + (uint64_t)v12;
                                    v57 = v24;
                                    *(uint8_t *)(v57 + v56) = 128;
                                    sub_141c0a350(*(uint64_u *)((v57 << 4) + v56 + 24));
                                    a1->f0x3c_32 = a1->f0x3c_32 - 1;
                                    sub_140465670((void *)a1 + 8);
                                    sub_140465670((void *)a1 + 32); return;
                                }
                                v58 = (v19 - 1) & v19;
                                if (v58 == 0) break;
                                v19 = v58;
                            }
                        }
                        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                        v14 = v15 + 1;
                    }
                    sub_140465670((void *)a1 + 8);
                    sub_140465670((void *)a1 + 32); return;
                }
                v59 = v4;
                v60 = a1->f0x8_32;
                v61 = v4 == v60;
                a1->f0x8_32 = v61 ? v4 + 0x10000 : v60;
                if (v4 != v60) {
                    v4 = v61 ? v59 : (uint64_t)v60;
                    continue;
                }
                v62 = ((uint32_t)a1->f0x18_64 >> 7) & 0xffffff;
                v63 = a1->f0x18_64;
                v64 = v62;
                while (v64 != 0) {
                    if (v63 < 4294967296) {
                        pause();
                        v63 = a1->f0x18_64;
                    } else {
                        v65 = a1->f0x18_64;
                        v66 = v63 == v65;
                        a1->f0x18_64 = v66 ? v63 + -4294967296 : v65;
                        v67 = v66 ? v63 : v65;
                        if (v63 == v67) {
                            v4 = v59;
                            goto continue_b17;
                        }
                        v63 = v67;
                    }
                    v64 = v64 - 1;
                }
                v68 = a1->f0x18_64;
                do {
                    *(uint64_u *)local_60 = v68;
                    for (; v68 <= 4294967295; v68 = *(uint64_u *)local_60) {
                        if ((uint8_t)sub_140006180((void *)a1 + 24, 1, local_60) != 0) {
                            v4 = v59;
                            goto continue_b17;
                        }
                    }
                    v69 = a1->f0x18_64;
                    v70 = v68 == v69;
                    a1->f0x18_64 = v70 ? v68 + -4294967296 : v69;
                    v68 = v70 ? v68 : v69;
                } while (*(uint64_u *)local_60 != (uint64_t)v68);
                v4 = v59;
            }
        } else {
            v71 = v1;
            v72 = a1->f0x20_32;
            v73 = v1 == v72;
            a1->f0x20_32 = v73 ? v1 + 0x10000 : v72;
            if (v1 != v72) {
                v1 = v73 ? v71 : (uint64_t)v72;
                continue;
            }
            v74 = ((uint32_t)a1->f0x30_64 >> 7) & 0xffffff;
            v75 = a1->f0x30_64;
            v76 = v74;
            while (v76 != 0) {
                if (v75 < 4294967296) {
                    pause();
                    v75 = a1->f0x30_64;
                } else {
                    v77 = a1->f0x30_64;
                    v78 = v75 == v77;
                    a1->f0x30_64 = v78 ? v75 + -4294967296 : v77;
                    v79 = v78 ? v75 : v77;
                    if (v75 == v79) {
                        v1 = v71;
                        goto continue_b1;
                    }
                    v75 = v79;
                }
                v76 = v76 - 1;
            }
            v80 = a1->f0x30_64;
            do {
                *(uint64_u *)local_60 = v80;
                for (; v80 <= 4294967295; v80 = *(uint64_u *)local_60) {
                    if ((uint8_t)sub_140006180((void *)a1 + 48, 1, local_60) != 0) {
                        v1 = v71;
                        goto continue_b1;
                    }
                }
                v81 = a1->f0x30_64;
                v82 = v80 == v81;
                a1->f0x30_64 = v82 ? v80 + -4294967296 : v81;
                v80 = v82 ? v80 : v81;
            } while (*(uint64_u *)local_60 != (uint64_t)v80);
            v1 = v71;
        }
    }
}

void sub_1417c36b0(struct s_1417c36b0_0 *a1, uint32_t a2)
{
    void *v1, *v6, *v10, *v22, *v35, *v37, *v38, *v39, *v44, *v45, *v46, *v47, *v48, *v49, *v53;
    uint32_t v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16, v17, v18, v24, v25, v27, v29, v30, v31,
        v32, v41, v42, v50, v55, v56, v57, v62;
    uint128_t v7, v11, v23, v40;
    uint64_t v19, v20, v21, v28, v33, v34, v36, v43, v51, v52, v58, v59, v60;
    struct s_1417c36b0_33 *v26;
    struct s_1417c36b0_32 *v54;
    bool v61;
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (void *)a1 + 120;
    sub_140004b40(v1);
    v2 = a1->f0x68_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x70_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = v6 + (uint64_t)v9 * 1040;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + 16 + (v14 << 6)) != a2) goto continue_1417c3930;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    sub_144d9dab0(v1); return;
                }
                v16 = v15 >> 4;
                v17 = v16;
                v18 = v14 & 0xf;
                v19 = v2;
                for (;;) {
                    v20 = v16;
                    v21 = v20 * 1040;
                    v22 = v6 + v21;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    v25 = v24 == 0 ? 16 : ctz32(v24);
                    if (v16 != v17) {
                        if (v25 == 0) break;
                        v26 = v22 + 16;
                        v27 = v19 - 1;
                        local_58 = (uint64_t)v26;
                        local_4c = v27;
                        local_48 = v25;
                        v28 = 0;
                        for (;;) {
                            v29 = v26->f0x0_32;
                            v30 = ((v29 >> 16) ^ v29) * 0x85ebca6b;
                            v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
                            v32 = ((v31 >> 7) ^ (v31 >> 23)) & v27;
                            if ((v17 < v32 ? (uint32_t)v19 : 0) + (v17 - v32) <= (v16 < v32 ? (uint32_t)v19 : 0) + (v16 - v32)) break;
                            v26 = (void *)v26 + 64;
                            local_58 = (uint64_t)v26;
                            v28 = v28 + 1;
                            if (v25 == v28) {
                                v33 = v25;
                                goto L_b11;
                            }
                        }
                        v34 = v18;
                        v35 = v6 + (uint64_t)v17 * 1040;
                        *(uint8_t *)(v35 + v34) = *(uint8_t *)(v22 + v28);
                        v36 = (v34 << 6) + (uint64_t)v35;
                        *(uint32_u *)(v36 + 16) = v26->f0x0_32;
                        *(uint64_u *)(v36 + 56) = v26->f0x28_64;
                        *(v256_u *)(v36 + 24) = *(v256_u *)((void *)v26 + 8);
                        v37 = (void *)(v36 + 64);
                        v38 = *(ptr_u *)v37;
                        v39 = (void *)v26->f0x30_64;
                        if (v38 != v39) {
                            v26->f0x30_64 = 0;
                            *(ptr_u *)v37 = v39;
                            sub_141fa9d40(v38);
                        }
                        *(uint64_u *)(v36 + 72) = v26->f0x38_64;
                        v6 = (void *)a1->f0x70_64;
                        v22 = v6 + v21;
                        v40 = *(uint128_t *)v22;
                        v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                        v33 = v41 != 0 ? ctz32(v41) : 16;
                    } else {
                        v33 = v25;
                        v28 = v18;
                    }
                    v42 = v33 - 1;
                    if (v42 != (uint32_t)v28) {
                        v43 = (uint32_t)v28;
                        v44 = v22 + ((uint64_t)v42 << 6);
                        *(uint8_t *)(v22 + v43) = *(uint8_t *)(v22 + v42);
                        v45 = v22 + (v43 << 6);
                        *(uint32_u *)(v45 + 16) = *(uint32_u *)(v44 + 16);
                        *(uint64_u *)(v45 + 56) = *(uint64_u *)(v44 + 56);
                        *(v256_u *)(v45 + 24) = *(v256_u *)(v44 + 24);
                        v46 = v45 + 64;
                        v47 = *(ptr_u *)v46;
                        v48 = v44 + 64;
                        v49 = *(ptr_u *)v48;
                        if (v47 != v49) {
                            *(uint64_u *)v48 = 0;
                            *(ptr_u *)v46 = v49;
                            sub_141fa9d40(v47);
                        }
                        *(uint64_u *)(v45 + 72) = *(uint64_u *)(v44 + 72);
                        v6 = (void *)a1->f0x70_64;
                        v17 = v20;
                        v18 = v42;
                    } else {
                        v17 = v20;
                        v18 = v28;
                    }
                L_b11:
                    if ((uint32_t)v33 != 16) break;
                    v50 = a1->f0x68_32;
                    v16 = (v16 + 1) & (v50 - 1);
                    v19 = v50;
                }
                v51 = (uint64_t)v17 * 1040 + (uint64_t)v6;
                v52 = v18;
                *(uint8_t *)(v52 + v51) = 128;
                v53 = *(ptr_u *)((v52 << 6) + v51 + 64);
                if (v53 == NULL) {
                    a1->f0x6c_32 = a1->f0x6c_32 - 1;
                    sub_144d9dab0(v1); return;
                }
                sub_140155cf0(v53 + 72);
                v54 = *(ptr_u *)&g_1478a9828;
                v55 = ((uint64_t)v53 - v54->f0x0_64) / v54->f0x8_32;
                v56 = (*(uint32_u *)(v54->f0x28_64 + ((uint64_t)v55 << 2)) & 0xfffe0000) | v55;
                v57 = v56 < 0xfffe0000 ? v56 + 0x20000 : (v55 & 0x1ffff) | 0x20000;
                v58 = v54->f0x20_64;
                v54->f0x10_32 = v54->f0x10_32 - 1;
                v59 = v57 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v54->f0x28_64 + (v59 << 2)) = ((uint32_t)v58 & 0x1ffff) | (v57 & 0xfffe0000);
                    v60 = v54->f0x20_64;
                    v61 = v58 == v60;
                    v54->f0x20_64 = v61 ? ((v58 & 0xffffffff00000000) | v59) + 0x100000000 : v60;
                    if (v58 != v60) {
                        v58 = v61 ? v58 : v60;
                    } else {
                        break;
                    }
                }
                if (v54->f0x18_64 != 0) {
                    sub_140189080(v54, v53);
                }
                a1->f0x6c_32 = a1->f0x6c_32 - 1;
                sub_144d9dab0(v1); return;
            continue_1417c3930:
                v62 = (v13 - 1) & v13;
                v13 = v62;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_144d9dab0(v1); return;
}

void sub_1417c3ac0(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v14, v15, v16, v17, v26, v27;
    void *v2, *v7, *v19, *v22, *v29, *v30, *v31, *v33;
    uint64_t v5, v6, v13, v18, v20, v21, v23, v24, v28, v32, v34, v35, v36, v37;
    uint128_t v8, v25;
    struct s_1417c3ac0_32 *v12;
    uint32_t local_44;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_14856df28;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 272;
        v7 = v2 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            local_44 = v4;
            if (v10 == 0) {
                v4 = v4;
                break;
            }
            v11 = *(uint32_u *)&g_14856df20;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = v12->f0x0_32, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1), (v3 < v17 ? v11 : 0) + (v3 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    v4 = v4;
                    goto L_b5;
                }
                v12 = (void *)v12 + 16;
            }
            v19 = v2 + (uint64_t)v3 * 272;
            v20 = v4;
            *(uint8_t *)(v19 + v20) = *(uint8_t *)(v7 + v13);
            v21 = (v20 << 4) + (uint64_t)v19;
            *(uint32_u *)(v21 + 16) = v12->f0x0_32;
            v22 = (void *)(v21 + 24);
            v23 = *(uint64_u *)v22;
            v24 = v12->f0x8_64;
            if (v23 != v24) {
                v12->f0x8_64 = 0;
                *(uint64_u *)v22 = v24;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
            }
            v2 = *(ptr_u *)&g_14856df28;
            v7 = v2 + v6;
            v25 = *(uint128_t *)v7;
            v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
            v18 = v26 != 0 ? ctz32(v26) : 16;
        } else {
            v18 = v10;
            v13 = v4;
        }
        v27 = v18 - 1;
        if (v27 != (uint32_t)v13) {
            v28 = (uint32_t)v13;
            *(uint8_t *)(v7 + v28) = *(uint8_t *)(v7 + v27);
            v29 = v7 + ((uint64_t)v27 << 4);
            v30 = v7 + (v28 << 4);
            *(uint32_u *)(v30 + 16) = *(uint32_u *)(v29 + 16);
            v31 = v30 + 24;
            v32 = *(uint64_u *)v31;
            v33 = v29 + 24;
            v34 = *(uint64_u *)v33;
            if (v32 == v34) {
                v3 = v5;
                v4 = v27;
            } else {
                *(uint64_u *)v33 = 0;
                *(uint64_u *)v31 = v34;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                    v2 = *(ptr_u *)&g_14856df28;
                }
                v3 = v5;
                v4 = v27;
            }
        } else {
            v3 = v5;
            v4 = v13;
        }
    L_b5:
        if ((uint32_t)v18 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_14856df20 - 1);
    }
    v35 = v4;
    v36 = (uint64_t)v3 * 272 + *(uint64_u *)&g_14856df28;
    *(uint8_t *)(v35 + v36) = 128;
    v37 = *(uint64_u *)((v35 << 4) + v36 + 24);
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    *(uint32_u *)&g_14856df24 = *(uint32_u *)&g_14856df24 - 1;
    return;
}
