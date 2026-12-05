#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143811510.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140049600.h"
#include "unsorted/1400668b0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140118100.h"
#include "unsorted/1404e81d0.h"
#include "unsorted/141e1ca40.h"
#include "unsorted/141eb9c20.h"
#include "unsorted/1438072f0.h"

int8_t sub_143811510(uint64_t a1, void *a2, uint32_t a3, struct s_143811510_3 *a4)
{
    struct s_143811510_32 *v1;
    uint32_t v2, v6, v13, v14, v15, v17, v18, v22, v23, v24, v28, v29, v31, v33, v34, v37, v38, v39, v40,
        v42, v43, v44, v46, v50, v53, v56, v57, v60, v61, v62, v63, v65, v68, v71;
    void *v3, *v4, *v9, *v10, *v19, *v20, *v27, *v30, *v35, *v45, *v54, *v58, *v67;
    uint64_t v5, v11, v12, v21, v41, v47, v64, v66;
    struct s_143811510_33 *v7;
    int32_t v8;
    struct s_143811510_34 *v16;
    uint128_t v25, v32, v36, v55, v59, v72, v73, v74;
    uint16_t v26, v48, v49, v51, v52, v69, v70;
    uint8_t local_6c[44];

    v1 = *(ptr_u *)&g_1498f1470;
    if (((a3 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(v3 + v5);
            v7 = v4 + v6;
            if (*(uint32_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == a3) break;
            v5 = v5 + 4;
            if ((uint64_t)v2 << 2 == v5) {
                return 0;
            }
        }
    } else {
        v8 = v1->f0x14_32 - 1;
        if (v8 < 0) {
            return 0;
        }
        v9 = (void *)v1->f0x18_64;
        v10 = *(ptr_u *)&g_14ab83ec0;
        v11 = 0;
        v12 = (uint32_t)v8;
        for (;;) {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(v9 + ((uint64_t)v13 << 2));
            v7 = v10 + v14;
            v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
            if (v15 == a3) break;
            if (v15 > a3) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
            if ((int32_t)v11 > (int32_t)v12) {
                return 0;
            }
        }
    }
    if (v7 == NULL || v7->f0x19_8 != 1) {
        return 0;
    }
    v16 = (struct s_143811510_34 *)v7->f0x10_64;
    *(uint64_u *)&local_6c[20] = a1;
    sub_140019da0(v16->f0x34_32, local_6c);
    v17 = *(uint32_u *)local_6c;
    if (v17 == 0xd418625e) {
        return 1;
    }
    v18 = *(uint32_u *)&g_148fe68c4;
    if (v18 == 0) {
        return 0;
    }
    v19 = *(ptr_u *)&g_148fe68c8;
    v20 = v19;
    v21 = (uint64_t)v18 << 2;
    while (*(uint32_u *)v20 != v17) {
        if (v21 == 4) {
            return 0;
        }
        v20 = v20 + 4;
        v21 = v21 - 4;
    }
    v22 = (((uint32_t)(uint64_t)v20 - (uint32_t)(uint64_t)v19) >> 2) & 0xffff;
    if (v22 == 0xffff) {
        return 0;
    }
    v23 = a4->f0x48_32;
    v24 = *(uint32_u *)&g_148fe68e0;
    __unknown("unlifted vcvtps2ph",   0.0,   &v25);
    v26 = (uint32_t)v25;
    if (v23 == 0) {
        *(uint64_u *)&local_6c[28] = v22;
        v27 = *(ptr_u *)&g_148fe68e8;
        *(uint32_u *)&local_6c[4] = 0;
        *(uint32_u *)&local_6c[12] = v25;
        *(uint32_u *)&local_6c[16] = v24 - 1;
        v28 = 8;
        v29 = 0;
        for (;;) {
        continue_b35:
            if (v24 != 0) {
                v30 = (void *)a4 + ((uint64_t)v28 << 3);
                v31 = *(uint32_u *)v30;
                v32 = (uint8_t)v31 & 0x7f;
                v33 = v31 >> 7;
                for (;;) {
                    v34 = v33 & *(uint32_u *)&local_6c[16];
                    v35 = v27 + (uint64_t)v34 * 1552;
                    v36 = *(uint128_t *)v35;
                    v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v37 != 0) {
                        v38 = (uint16_t)v37;
                        do {
                            v39 = ctz32(v38);
                            if (*(uint32_u *)(v35 + 16 + v39 * 96) != v31) goto continue_1438117a1;
                            v40 = (v34 << 4) | v39;
                            if (v40 == -1) goto break_1438118e2;
                            v41 = (v39 & 0xf) * 96 + ((uint64_t)(v40 >> 4) * 1552 + (uint64_t)v27);
                            v42 = (uint32_t)sub_1404e8550(*(uint16_u *)(v41 + 56));
                            if (v42 == 0) goto break_1438118e2;
                            v43 = *(uint32_u *)(v41 + 100);
                            if (v43 == 0) goto break_1438118e2;
                            v44 = *(uint32_u *)&g_148fe68c4 * *(uint32_u *)(v30 + 4);
                            *(uint32_u *)&local_6c[4] = v43;
                            v45 = (void *)(v41 + 48);
                            *(ptr_u *)&local_6c[36] = v45;
                            v46 = (v44 + *(uint32_u *)&local_6c[28]) % ((v42 * 0xaaab) >> 17);
                            sub_143811b90(v45, local_6c, (uint16_t)(v46 * 3));
                            v47 = (uint64_t)v46 * 3;
                            *(uint16_u *)&local_6c[10] = *(uint16_u *)local_6c;
                            sub_143811b90(v45, local_6c, v47 + 1);
                            v48 = *(uint16_u *)local_6c;
                            sub_143811b90(*(uint64_u *)&local_6c[36], local_6c, v47 + 2);
                            v49 = *(uint16_u *)local_6c;
                            v50 = *(uint32_u *)&local_6c[12];
                            *(uint32_u *)*(uint64_u *)&local_6c[20] = *(uint32_u *)(*(uint64_u *)(v41 + 104) + ((uint64_t)(v46 % *(uint32_u *)&local_6c[4]) << 2));
                            v51 = *(uint16_u *)&local_6c[10];
                            if (v51 != (uint16_t)v50) {
                                v52 = v48;
                                v26 = v51;
                            } else {
                                if (v48 == (uint16_t)v50) {
                                    if (v49 == (uint16_t)v50) {
                                        *(uint32_u *)&local_6c[4] = v50;
                                        if ((int32_t)v28 > 0) {
                                            v26 = v50;
                                            v29 = v49;
                                            v28 = v28 - 1;
                                            goto continue_b35;
                                        }
                                    }
                                    v52 = v50;
                                    v26 = v50;
                                    v29 = v49;
                                    goto L_b59;
                                }
                                v52 = v48;
                                v26 = v51;
                            }
                            v29 = v49;
                            goto L_b59;
                        continue_1438117a1:
                            v53 = (v38 - 1) & v38;
                            v38 = v53;
                        } while (v38 != 0);
                    }
                    if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
                    v33 = v34 + 1;
                }
            }
        break_1438118e2:
            if ((int32_t)v28 < 1) break;
            v28 = v28 - 1;
        }
        v52 = *(uint32_u *)&local_6c[4];
    } else if (v24 == 0) {
        v52 = 0;
        v29 = 0;
    } else {
        v54 = *(ptr_u *)&g_148fe68e8;
        v55 = (uint8_t)v23 & 0x7f;
        v56 = v23 >> 7;
        for (;;) {
            v57 = v56 & (v24 - 1);
            v58 = v54 + (uint64_t)v57 * 1552;
            v59 = *(uint128_t *)v58;
            v60 = movemask8x16(v_eq8x16(v59, v_shuffle8x16(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v60 != 0) {
                v61 = (uint16_t)v60;
                do {
                    v62 = ctz32(v61);
                    if (*(uint32_u *)(v58 + 16 + v62 * 96) != v23) goto continue_1438116f9;
                    v63 = (v57 << 4) | v62;
                    if (v63 == -1) {
                        v52 = 0;
                        v29 = 0;
                        goto L_b59;
                    }
                    v64 = (v62 & 0xf) * 96 + ((uint64_t)v54 + (uint64_t)(v63 >> 4) * 1552);
                    v65 = (uint32_t)sub_1404e8550(*(uint16_u *)(v64 + 56));
                    if (v65 == 0) {
                        v52 = 0;
                        v29 = 0;
                        goto L_b59;
                    }
                    if (v22 >= *(uint32_u *)(v64 + 100)) {
                        v52 = 0;
                        v29 = 0;
                    } else {
                        v66 = (uint64_t)v22 * 3 + 2;
                        if ((uint32_t)v66 >= v65) {
                            v52 = 0;
                            v29 = 0;
                        } else {
                            v67 = (void *)(v64 + 48);
                            v68 = v22 * 3;
                            sub_143811b90(v67, local_6c, (uint16_t)v68);
                            v69 = *(uint16_u *)local_6c;
                            sub_143811b90(v67, local_6c, (uint16_t)(v68 + 1));
                            v70 = *(uint16_u *)local_6c;
                            sub_143811b90(v67, local_6c, v66);
                            v29 = *(uint16_u *)local_6c;
                            *(uint32_u *)*(uint64_u *)&local_6c[20] = *(uint32_u *)(*(uint64_u *)(v64 + 104) + ((uint64_t)v22 << 2));
                            v52 = v70;
                            v26 = v69;
                        }
                    }
                    goto L_b59;
                continue_1438116f9:
                    v71 = (v61 - 1) & v61;
                    v61 = v71;
                } while (v61 != 0);
            }
            if (movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0)) != 0) break;
            v56 = v57 + 1;
        }
        v52 = 0;
        v29 = 0;
    }
L_b59:
    __unknown("unlifted vcvtph2ps",   v29,   &v72);
    __unknown("unlifted vcvtph2ps",   v52,   &v73);
    __unknown("unlifted vcvtph2ps",   v26,   &v74);
    *(uint128_t *)a2 = v_shuffle32x4(insert128(v_shuffle32x4(v74, v73, 0, 4, 1, 5), (uint64_t)v72, 64, 64), v74, 0, 1, 2, 4);
    return 1;
}

void sub_143811a10(void *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm0;
    uint32_t v1, v5, v6, v7, v11, v12, v14;
    void *v2, *v3, *v13;
    uint64_t v4, v9, v10;
    struct s_143811a10_32 *v8;
    uint128_t v15, v16;
    uint32_t local_44;
    uint16_t local_3e;
    uint16_t local_3c;
    uint16_t local_3a;

    if (a2 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_148fe68d4;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_148fe68d8;
    v3 = v2;
    v4 = (uint64_t)v1 << 2;
    while (*(uint32_u *)v3 != a2) {
        if (v4 == 4) {
            return;
        }
        v3 = v3 + 4;
        v4 = v4 - 4;
    }
    v5 = (((uint32_t)(uint64_t)v3 - (uint32_t)(uint64_t)v2) >> 2) & 0xffff;
    if (v5 == 0xffff) {
        return;
    }
    v6 = *(uint32_u *)&g_148fe68f4;
    if (v6 == 0) {
        return;
    }
    v7 = a3 & 0x3fffff;
    v8 = *(ptr_u *)&g_148fe68f8;
    v9 = (uint64_t)v6 * 88;
    do {
        v10 = v8->f0x10_64;
        local_44 = 0x3fffff;
        sub_1400bf810(v10, &local_44, 0);
        v11 = local_44 & 0x3fffff;
        if ((uint8_t)(v7 != 0x3fffff ? (uint32_t)((v11 == v7) & (v11 != 0x3fffff)) : (uint32_t)(v11 == 0x3fffff)) != 1) goto continue_b12;
        v12 = (uint32_t)sub_1404e8550(v8->f0x20_16);
        if (v12 != 0 && v8->f0x4c_32 != 0) {
            v13 = (void *)v8 + 24;
            v14 = v5 * 3 % v12;
            sub_143811b90(v13, &local_3a, (uint16_t)v14);
            sub_143811b90(v13, &local_3c, (uint16_t)(v14 + 1));
            sub_143811b90(v13, &local_3e, (uint16_t)(v14 + 2));
            v15 = v_shuffle32x4(v_shuffle16x8(insert128(xmm0, local_3a, 0, 16), insert128(xmm0, local_3c, 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), insert128(xmm0, local_3e, 0, 16), 0, 4, -1, -1);
            __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v15, v15, 0, 1, 2, 0, 4, 5, 6, 7),   &v16);
            *(uint128_t *)a1 = v16;
            return;
        }
    continue_b12:
        v8 = (void *)v8 + 88;
        v9 = v9 - 88;
    } while (v9 != 0);
    return;
}

void sub_143811b90(struct s_143811b90_0 *a1, void *a2, uint16_t a3)
{
    uint16_t v1;
    void *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v10, v11;
    uint8_t v9;

    v1 = a1->f0xa_16;
    v2 = (void *)a1->f0x18_64;
    v3 = a3 * (uint32_t)v1;
    v4 = v3 >> 4;
    v5 = v3 & 0xf;
    v6 = (uint32_t)(v3 + (uint64_t)v1 - 1) >> 4;
    v7 = 16 - v5;
    v8 = lshr32((uint32_t)*(uint16_u *)(v2 + ((uint64_t)v4 << 1)), (uint8_t)v5);
    v9 = v1 < (uint16_t)v7 ? (uint32_t)v1 : v7;
    v10 = v9 > 31 ? v8 : v8 & (shl32(1, v9) - 1);
    if (v4 != v6) {
        v11 = v10 | ((*(uint16_u *)(v2 + ((uint64_t)v6 << 1)) & (((uint32_t)1 << ((uint8_t)(v3 + v1) & 0xf)) - 1)) << (v9 & 0x1f));
    } else {
        v11 = v10;
    }
    *(uint16_u *)a2 = *(uint16_u *)(a1->f0x28_64 + ((uint64_t)v11 << 1));
    return;
}
