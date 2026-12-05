#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142655480.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c60.h"
#include "unsorted/140071ee0.h"
#include "unsorted/1400c6bb0.h"
#include "unsorted/14010a630.h"
#include "unsorted/14011c5a0.h"
#include "unsorted/14033c250.h"
#include "unsorted/140462140.h"
#include "unsorted/140465670.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/140604f60.h"
#include "unsorted/1406131f0.h"
#include "unsorted/140651d90.h"
#include "unsorted/140f5ec40.h"
#include "unsorted/1410e7090.h"
#include "unsorted/141ab2a90.h"
#include "unsorted/141b45050.h"
#include "unsorted/141eb8880.h"
#include "unsorted/141f94230.h"
#include "unsorted/14264b8c0.h"
#include "unsorted/14264cb00.h"
#include "unsorted/142b0d840.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e26e60.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144e9af80.h"
#include "unsorted/145218c40.h"
#include "unsorted/145317e90.h"
#include "unsorted/145351a80.h"
#include "unsorted/1457dabb0.h"
#include "unsorted/145cbed70.h"
#include "unsorted/145eb8150.h"

int8_t sub_142655480(void)
{
    sub_142656f00();
    return 1;
}

int8_t sub_142655490(void)
{
    sub_142656c40();
    return 1;
}

int8_t sub_1426554a0(void)
{
    sub_142655b00();
    return 1;
}

int8_t sub_1426554b0(void)
{
    sub_1426554c0();
    return 1;
}

void sub_1426554c0(void)
{
    uint32_t v1, v2, v7, v11, v13, v18, v20, v29, v40, v41, v42, v43, v46, v55, v56, v59, v60, v65, v67,
        v69;
    bool v3, v66, v71, v75;
    uint16_t v4, v5, v6, v9, v10, v14, v16, v22, v24, v38;
    uint64_t v8, v15, v17, v21, v27, v35, v44, v45, v48, v49, v50, v51, v52, v53, v57, v61, v64;
    void *v12, *v19, *v23, *v25, *v26, *v28, *v30, *v32, *v33, *v34, *v36, *v37, *v39, *v47, *v54, *v58,
        *v62, *v63;
    uint8_t v31;
    int64_t v68, v70, v72, v73, v74;
    uint8_t local_58[17];
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14a9ec910;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14a9ec910;
            v3 = v1 == v2;
            *(uint32_u *)&g_14a9ec910 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint16_u *)&g_1476d488a;
            v5 = *(uint16_u *)&g_1476d47dc;
            v6 = v4 + 100;
            v7 = v6 >= v5 ? (uint32_t)v5 : (uint32_t)v6;
            if (v7 <= v4) {
                v8 = v4;
            } else {
                v9 = *(uint16_u *)&g_1476d488c;
                v10 = v9 + 100;
                v11 = v10 >= v5 ? (uint32_t)v5 : (uint32_t)v10;
                v8 = v4;
                v12 = *(ptr_u *)&g_1476d4840;
                v13 = v9;
                for (;;) {
                    if (*(uint16_u *)(v12 + ((uint64_t)(uint16_t)v8 << 1)) == 0xffff) {
                        v14 = (uint16_t)v8 >= (uint16_t)v13 ? (uint32_t)(v8 + 1) : v13;
                        *(uint16_u *)&g_1476d488c = v14;
                        if (v14 >= (uint16_t)v11) break;
                        v15 = v14;
                        for (;;) {
                            v16 = *(uint16_u *)(v12 + (v15 << 1));
                            if (v16 != 0xffff) break;
                            v15 = v15 + 1;
                            *(uint16_u *)&g_1476d488c = v15;
                            if (v11 == v15) goto break_b30;
                        }
                        v17 = *(uint64_u *)(*(uint64_u *)&g_1476d4850 + ((uint64_t)v16 << 3));
                        local_40 = v17;
                        sub_142655940(local_58, &local_40);
                        v18 = *(uint32_u *)&local_58[12];
                        v19 = *(ptr_u *)local_58;
                        v20 = v18 & 0xf;
                        v21 = v18 >> 4;
                        if (*(uint8_t *)&local_58[16] == 1) {
                            *(uint64_u *)(v19 + v21 * 272 + (v20 << 4) + 16) = v17;
                        }
                        *(uint16_u *)(v19 + v21 * 272 + (v20 << 4) + 26) = v8;
                        v22 = *(uint16_u *)&g_1476d488c;
                        v23 = *(ptr_u *)&g_1476d47e0;
                        v24 = *(uint16_u *)&g_1476d488a;
                        v25 = v23 + (uint64_t)v22 * 24;
                        v26 = v23 + (uint64_t)v24 * 24;
                        v27 = *(uint64_u *)v26;
                        v28 = v26 + 16;
                        v29 = *(uint32_u *)v28;
                        v30 = v26 + 20;
                        v31 = *(uint8_t *)v30;
                        *(uint64_u *)v26 = *(uint64_u *)v25;
                        v32 = v25 + 16;
                        *(uint32_u *)v28 = *(uint32_u *)v32;
                        v33 = v25 + 20;
                        *(uint8_t *)v30 = *(uint8_t *)v33;
                        *(uint64_u *)v25 = v27;
                        v34 = v26 + 8;
                        v35 = *(uint64_u *)v34;
                        v36 = v25 + 8;
                        *(uint64_u *)v34 = *(uint64_u *)v36;
                        *(uint64_u *)v36 = v35;
                        *(uint32_u *)v32 = v29;
                        *(uint8_t *)v33 = v31;
                        v12 = *(ptr_u *)&g_1476d4840;
                        v37 = v12 + ((uint64_t)v24 << 1);
                        v38 = *(uint16_u *)v37;
                        v39 = v12 + ((uint64_t)v22 << 1);
                        *(uint16_u *)v37 = *(uint16_u *)v39;
                        *(uint16_u *)v39 = v38;
                        v40 = (uint32_t)v24 + 1;
                        v41 = (uint32_t)v22 + 1;
                        *(uint16_u *)&g_1476d488a = v40;
                        *(uint16_u *)&g_1476d488c = v41;
                        v8 = v40;
                        v13 = v41;
                    } else {
                        v42 = (uint32_t)v8 + 1;
                        *(uint16_u *)&g_1476d488a = v42;
                        v8 = v42;
                    }
                    if (v7 <= (uint16_t)v8) break;
                }
            }
        break_b30:
            if ((uint16_t)v8 != v5) {
                if (*(uint16_u *)&g_1476d488c != v5) {
                    sub_140465670(&g_14a9ec910); return;
                }
                v43 = *(uint32_u *)&g_1476d47dc;
                v44 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
                v45 = (uint64_t)((uint32_t)(uint16_t)v8 << 3) * 3;
                if (v5 == v43) {
                    v46 = v5;
                } else {
                    v47 = *(ptr_u *)&g_1476d47e0;
                    v48 = 0;
                    do {
                        v49 = v44 + (uint64_t)v47 + 20 + v48;
                        v50 = v45 + (uint64_t)v47 + 20 + v48;
                        *(uint64_u *)(v50 - 20) = *(uint64_u *)(v49 - 20);
                        *(uint64_u *)(v50 - 12) = *(uint64_u *)(v49 - 12);
                        *(uint32_u *)(v50 - 4) = *(uint32_u *)(v49 - 4);
                        *(uint8_t *)v50 = *(uint8_t *)v49;
                        v48 = v48 + 24;
                    } while (((uint64_t)v43 << 3) + ((uint64_t)v43 << 4) - v44 != v48);
                    v46 = *(uint32_u *)&g_1476d47dc;
                }
                v51 = (uint64_t)v5 << 1;
                v52 = (uint64_t)(uint16_t)v8 << 1;
                v53 = *(uint32_u *)&g_1476d483c;
                *(uint32_u *)&g_1476d47dc = (uint32_t)((v44 - v45) >> 3) * 0x55555555 + v46;
                v54 = *(ptr_u *)&g_1476d4840;
                memmove(v54 + v52, v54 + v51, (v53 - v5) << 1);
                v55 = *(uint32_u *)&g_1476d47d8;
                *(uint32_u *)&g_1476d483c = *(uint32_u *)&g_1476d483c - (uint32_t)((v51 - v52) >> 1);
                if (v55 != 0) {
                    v56 = *(uint32_u *)&g_1476d47dc;
                    if (v55 > v56) {
                        if (v56 != 0) {
                            v57 = sub_144d9c140(8, ((uint64_t)v56 << 3) + ((uint64_t)v56 << 4));
                            v58 = *(ptr_u *)&g_1476d47e0;
                            v59 = *(uint32_u *)&g_1476d47dc;
                            if (v59 == 0) {
                                v60 = v56;
                            } else {
                                v61 = 0;
                                do {
                                    v62 = (void *)(v57 + v61);
                                    if (v62 != NULL) {
                                        v63 = v58 + v61;
                                        *(uint64_u *)v62 = *(uint64_u *)v63;
                                        *(uint64_u *)(v62 + 8) = *(uint64_u *)(v63 + 8);
                                        *(uint32_u *)(v62 + 16) = *(uint32_u *)(v63 + 16);
                                        *(uint8_t *)(v62 + 20) = *(uint8_t *)(v63 + 20);
                                    }
                                    v61 = v61 + 24;
                                } while (((uint64_t)v59 << 3) + ((uint64_t)v59 << 4) != v61);
                                v58 = *(ptr_u *)&g_1476d47e0;
                                v60 = v56;
                            }
                        } else {
                            v58 = *(ptr_u *)&g_1476d47e0;
                            v57 = 0;
                            v60 = 0;
                        }
                        if (v58 != NULL) {
                            sub_144d9c130(v58);
                        }
                        *(uint64_u *)&g_1476d47e0 = v57;
                        *(uint32_u *)&g_1476d47d8 = v60;
                    }
                }
                sub_1457dabb0(&g_1476d4838);
            }
            *(uint16_u *)&g_1476d488a = 0xffff;
            *(uint16_u *)&g_1476d488c = 0;
            sub_140465670(&g_14a9ec910); return;
        }
        v64 = v1;
        v65 = *(uint32_u *)&g_14a9ec910;
        v66 = v1 == v65;
        *(uint32_u *)&g_14a9ec910 = v66 ? v1 + 0x10000 : v65;
        if (v1 != v65) {
            v1 = v66 ? v64 : (uint64_t)v65;
            continue;
        }
        v67 = ((uint32_t)*(uint64_u *)&g_14a9ec920 >> 7) & 0xffffff;
        v68 = *(uint64_u *)&g_14a9ec920;
        v69 = v67;
        while (v69 != 0) {
            if (v68 < 4294967296) {
                pause();
                v68 = *(uint64_u *)&g_14a9ec920;
            } else {
                v70 = *(uint64_u *)&g_14a9ec920;
                v71 = v68 == v70;
                *(uint64_u *)&g_14a9ec920 = v71 ? v68 + -4294967296 : v70;
                v72 = v71 ? v68 : v70;
                if (v68 == v72) goto L_b16;
                v68 = v72;
            }
            v69 = v69 - 1;
        }
        v73 = *(uint64_u *)&g_14a9ec920;
        do {
            *(uint64_u *)local_58 = v73;
            for (; v73 <= 4294967295; v73 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_14a9ec920, 1, local_58) != 0) goto L_b16;
            }
            v74 = *(uint64_u *)&g_14a9ec920;
            v75 = v73 == v74;
            *(uint64_u *)&g_14a9ec920 = v75 ? v73 + -4294967296 : v74;
            v73 = v75 ? v73 : v74;
        } while (*(uint64_u *)local_58 != (uint64_t)v73);
    L_b16:
        v1 = v64;
    }
}

void sub_142655940(struct s_142655940_0 *a1, void *a2)
{
    uint32_t v1, v3, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29;
    uint64_t v2, v4, v5;
    void *v7, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = *(uint32_u *)&g_14a9ec900;
        if (v1 != 0) {
            v2 = *(uint64_u *)a2;
            v3 = v1 - 1;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v6 = (v5 >> 33) ^ v5;
            v7 = *(ptr_u *)&g_14a9ec908;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(v10 + 16 + (v14 << 4)) != v2) goto continue_1426559fd;
                        v15 = v1 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b24;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b24:
                        a1->f0x8_32 = v15;
                        a1->f0xc_32 = v17;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v7;
                        return;
                    continue_1426559fd:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = *(uint32_u *)&g_14a9ec904;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b10;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v10 + v24) = v8;
            *(uint32_u *)&g_14a9ec904 = *(uint32_u *)&g_14a9ec904 + 1;
            v25 = (v9 << 4) | v24;
            v26 = *(ptr_u *)&g_14a9ec908;
            v27 = *(uint32_u *)&g_14a9ec900 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a1->f0x0_64 = (uint64_t)v26;
            a1->f0x8_32 = v27;
            a1->f0xc_32 = v28;
            a1->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b10:
        sub_145cbed70(v23 << 1);
    }
    return;
}

void sub_142655b00(void)
{
    void *v1, *v21, *v22, *v28, *v30, *v44, *v45, *v46, *v47, *v49, *v52, *v58, *v59, *v60, *v62, *v63,
        *v65, *v67, *v70, *v71;
    uint32_t v2, v3, v4, v5, v8, v11, v12, v13, v14, v15, v17, v18, v20, v23, v24, v25, v26, v32, v33,
        v34, v40, v50, v51, v55, v56, v74, v76, v78;
    uint64_t v6, v9, v16, v27, v29, v36, v37, v38, v39, v41, v42, v43, v48, v53, v57, v61, v64, v66, v68,
        v69, v72, v73;
    struct s_142655b00_32 *v7;
    struct s_142655b00_33 *v10;
    bool v19, v75, v80, v84;
    uint128_t v31, v54;
    struct s_142655b00_34 *v35;
    int64_t v77, v79, v81, v82, v83;
    uint8_t local_58[24];

    v1 = *(ptr_u *)&g_1476d4820;
    *(uint32_u *)&g_1476d4898 = *(uint32_u *)&g_14abbef40;
    v2 = *(uint32_u *)&g_1476d4818;
    v3 = v2 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf) * 40;
    if (v6 != (uint64_t)(v2 & 0xfffffff) * 656) {
        v7 = v1 + (v6 + 16);
        do {
            v8 = v7->f0x8_32;
            if (v7->f0x14_32 == 0) {
                v9 = (uint64_t)v8 & 0x1ffff;
                if (v9 == 0x1ffff) goto L_142655c2b;
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                if (v10 == NULL) goto L_142655c2b;
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto L_142655c2b;
                v12 = v11;
            } else {
                if (v8 == 0x1ffff) goto L_142655c2b;
                v10 = *(ptr_u *)&g_14a9ec8f0;
                v13 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
                if ((v8 ^ v13) >= 0x20000) goto L_142655c2b;
                v12 = v13;
            }
            v14 = v10->f0x30_32;
            if ((v12 & v14) != v14 || v10->f0x0_64 == 0) {
            L_142655c2b:
                sub_1426561b0(v7->f0x0_64);
            }
            if (v4 == v3) {
                v15 = v3;
                goto continue_b25;
            }
            v15 = v4 + 1;
            for (;;) {
                if (v15 >= v3) {
                    if (v15 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v15 >> 4) * 656 + (v15 & 0xf)))) goto continue_b25;
                v15 = v15 + 1;
            }
            v15 = v3;
        continue_b25:
            v16 = (uint64_t)(v15 >> 4) * 656 + (uint64_t)v1 + (uint64_t)(v15 & 0xf) * 40;
            v7 = (struct s_142655b00_32 *)(v16 + 16);
            v4 = v15;
        } while (v16 != (uint64_t)(*(uint32_u *)&g_1476d4818 & 0xfffffff) * 656 + *(uint64_u *)&g_1476d4820);
    }
    v17 = *(uint32_u *)&g_14a9ec910;
    for (;;) {
        if ((v17 & 0x10000ff) == 0) {
            v18 = *(uint32_u *)&g_14a9ec910;
            v19 = v17 == v18;
            *(uint32_u *)&g_14a9ec910 = v19 ? v17 | 0x1000000 : v18;
            if (v17 != v18) {
                v17 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                continue;
            }
            v20 = *(uint32_u *)&g_1476d482c;
            if (v20 == 0) {
                *(uint32_u *)&g_1476d482c = 0;
                sub_140465670(&g_14a9ec910); return;
            }
            v21 = *(ptr_u *)&g_1476d4830;
            v22 = v21 + ((uint64_t)v20 << 3);
            *(ptr_u *)&local_58[8] = v22;
            do {
                v23 = (uint32_t)sub_145eb8150(*(uint64_u *)v21);
                if (v23 == -1) goto continue_b81;
                *(ptr_u *)&local_58[16] = v21;
                v24 = v23 >> 4;
                v25 = v24;
                v26 = v23 & 0xf;
                for (;;) {
                    v27 = v24;
                    v28 = *(ptr_u *)&g_1476d4820;
                    v29 = v27 * 656;
                    v30 = v28 + v29;
                    v31 = *(uint128_t *)v30;
                    v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                    v33 = v32 == 0 ? 16 : ctz32(v32);
                    if (v24 != v25) {
                        if (v33 == 0) break;
                        v34 = *(uint32_u *)&g_1476d4818;
                        v35 = v30 + 16;
                        v36 = 0;
                        while ((v37 = v35->f0x0_64, v38 = ((v37 >> 33) ^ v37) * 0xff51afd7ed558ccd, v39 = ((v38 >> 33) ^ v38) * 0xc4ceb9fe1a85ec53, v40 = (((uint32_t)(v39 >> 33) ^ (uint32_t)v39) >> 7) & (v34 - 1), v25 - v40 + (v25 < v40 ? v34 : 0) > (v24 < v40 ? v34 : 0) + (v24 - v40))) {
                            v36 = v36 + 1;
                            if (v33 == v36) {
                                v41 = v33;
                                goto L_b73;
                            }
                            v35 = (void *)v35 + 40;
                        }
                        v42 = v26;
                        v43 = (uint64_t)v25 * 656 + (uint64_t)v28;
                        *(uint8_t *)(v42 + v43) = *(uint8_t *)(v30 + v36);
                        v44 = (void *)(v43 + v42 * 40);
                        v45 = v44 + 16;
                        *(uint64_u *)v45 = v35->f0x0_64;
                        *(uint32_u *)(v44 + 24) = v35->f0x8_32;
                        if (v35 != v45) {
                            v46 = v44 + 36;
                            *(uint32_u *)v46 = 0;
                            v47 = v44 + 40;
                            v48 = *(uint64_u *)v47;
                            if (v48 != 0) {
                                sub_144d9c130(v48);
                            }
                            *(uint64_u *)v47 = 0;
                            v49 = v44 + 32;
                            *(uint32_u *)v49 = 0;
                            v50 = v35->f0x14_32;
                            v51 = v35->f0x10_32;
                            if (((v51 != 0) | (v50 == 0)) != 1) {
                                v52 = (void *)sub_144d9c140(4, (uint64_t)v50 * 108);
                                *(ptr_u *)v47 = v52;
                                if (v52 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v49 = v50;
                                memcpy(v52, v35->f0x18_64, (uint64_t)v35->f0x14_32 * 108);
                                v53 = *(uint64_u *)v47;
                                *(uint64_u *)v49 = v35->f0x10_64;
                                v35->f0x10_64 = 0;
                                if (v53 != 0) {
                                    sub_144d9c130(v53);
                                }
                            } else {
                                *(uint32_u *)v49 = v51;
                                *(uint32_u *)v46 = v50;
                                v35->f0x14_32 = 0;
                            }
                            *(uint64_u *)v47 = 0;
                            *(uint64_u *)v47 = v35->f0x18_64;
                            v35->f0x18_64 = 0;
                            v35->f0x10_32 = 0;
                            v28 = *(ptr_u *)&g_1476d4820;
                        }
                        v30 = v28 + v29;
                        *(uint8_t *)(v44 + 48) = v35->f0x20_8;
                        v54 = *(uint128_t *)v30;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        v41 = v55 == 0 ? 16 : ctz32(v55);
                    } else {
                        v41 = v33;
                        v36 = v26;
                    }
                    v56 = v41 - 1;
                    if (v56 != (uint32_t)v36) {
                        v57 = (uint32_t)v36;
                        *(uint8_t *)(v30 + v57) = *(uint8_t *)(v30 + v56);
                        v58 = v30 + (uint64_t)v56 * 40;
                        v59 = v30 + v57 * 40;
                        *(uint64_u *)(v59 + 16) = *(uint64_u *)(v58 + 16);
                        *(uint32_u *)(v59 + 24) = *(uint32_u *)(v58 + 24);
                        *(uint32_u *)(v59 + 36) = 0;
                        v60 = v59 + 40;
                        v61 = *(uint64_u *)v60;
                        if (v61 != 0) {
                            sub_144d9c130(v61);
                        }
                        *(uint64_u *)v60 = 0;
                        v62 = v59 + 32;
                        *(uint32_u *)v62 = 0;
                        v63 = v58 + 32;
                        v64 = *(uint64_u *)v63;
                        if ((((uint32_t)v64 != 0) | ((uint32_t)(v64 >> 32) == 0)) != 1) {
                            *(uint64_u *)v60 = 0;
                            *(uint32_u *)v62 = 0;
                            v65 = (void *)sub_144d9c140(4, (uint64_t)(uint32_t)(v64 >> 32) * 108);
                            *(ptr_u *)v60 = v65;
                            if (v65 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v62 = (uint32_t)(v64 >> 32);
                            memcpy(v65, *(uint64_u *)(v58 + 40), (uint64_t)*(uint32_u *)(v58 + 36) * 108);
                            v66 = *(uint64_u *)v60;
                            *(uint64_u *)v62 = *(uint64_u *)v63;
                            *(uint64_u *)v63 = 0;
                            if (v66 != 0) {
                                sub_144d9c130(v66);
                            }
                        } else {
                            *(uint64_u *)v62 = v64;
                            *(uint64_u *)v63 = 0;
                        }
                        *(uint64_u *)v60 = 0;
                        v67 = v58 + 40;
                        *(uint64_u *)v60 = *(uint64_u *)v67;
                        *(uint64_u *)v67 = 0;
                        *(uint32_u *)v63 = 0;
                        *(uint8_t *)(v59 + 48) = *(uint8_t *)(v58 + 48);
                        v25 = v27;
                        v26 = v56;
                    } else {
                        v25 = v27;
                        v26 = v36;
                    }
                L_b73:
                    if ((uint32_t)v41 != 16) {
                        v28 = *(ptr_u *)&g_1476d4820;
                        break;
                    }
                    v24 = (v24 + 1) & (*(uint32_u *)&g_1476d4818 - 1);
                }
                v21 = *(ptr_u *)&local_58[16];
                v22 = *(ptr_u *)&local_58[8];
                v68 = v26;
                v69 = (uint64_t)v25 * 656 + (uint64_t)v28;
                *(uint8_t *)(v68 + v69) = 128;
                v70 = (void *)(v69 + v68 * 40);
                *(uint32_u *)(v70 + 36) = 0;
                v71 = v70 + 40;
                v72 = *(uint64_u *)v71;
                if (v72 != 0) {
                    sub_144d9c130(v72);
                }
                *(uint32_u *)(v70 + 32) = 0;
                *(uint64_u *)v71 = 0;
                *(uint32_u *)&g_1476d481c = *(uint32_u *)&g_1476d481c - 1;
            continue_b81:
                v21 = v21 + 8;
            } while (v21 != v22);
            *(uint32_u *)&g_1476d482c = 0;
            sub_140465670(&g_14a9ec910); return;
        }
        v73 = v17;
        v74 = *(uint32_u *)&g_14a9ec910;
        v75 = v17 == v74;
        *(uint32_u *)&g_14a9ec910 = v75 ? v17 + 0x10000 : v74;
        if (v17 != v74) {
            v17 = v75 ? v73 : (uint64_t)v74;
            continue;
        }
        v76 = ((uint32_t)*(uint64_u *)&g_14a9ec920 >> 7) & 0xffffff;
        v77 = *(uint64_u *)&g_14a9ec920;
        v78 = v76;
        while (v78 != 0) {
            if (v77 < 4294967296) {
                pause();
                v77 = *(uint64_u *)&g_14a9ec920;
            } else {
                v79 = *(uint64_u *)&g_14a9ec920;
                v80 = v77 == v79;
                *(uint64_u *)&g_14a9ec920 = v80 ? v77 + -4294967296 : v79;
                v81 = v80 ? v77 : v79;
                if (v77 == v81) goto L_b42;
                v77 = v81;
            }
            v78 = v78 - 1;
        }
        v82 = *(uint64_u *)&g_14a9ec920;
        do {
            *(uint64_u *)local_58 = v82;
            for (; v82 <= 4294967295; v82 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_14a9ec920, 1, local_58) != 0) goto L_b42;
            }
            v83 = *(uint64_u *)&g_14a9ec920;
            v84 = v82 == v83;
            *(uint64_u *)&g_14a9ec920 = v84 ? v82 + -4294967296 : v83;
            v82 = v84 ? v82 : v83;
        } while (*(uint64_u *)local_58 != (uint64_t)v82);
    L_b42:
        v17 = v73;
    }
}

void sub_1426561b0(uint64_t a1)
{
    uint32_t v1, v2, v4, v5, v9, v10, v13, v14, v17, v18, v19, v20, v23, v24, v25, v26, v28, v29, v31,
        v33, v35;
    bool v3, v27, v32, v37, v41;
    uint64_t v6, v7, v30;
    void *v8, *v15, *v21;
    uint128_t v11, v12, v16, v22;
    int64_t v34, v36, v38, v39, v40;
    uint64_t local_38;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14a9ec910;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14a9ec910;
            v3 = v1 == v2;
            *(uint32_u *)&g_14a9ec910 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a9ec900;
            if (v4 == 0) {
                sub_140465670(&g_14a9ec910); return;
            }
            v5 = v4 - 1;
            v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v8 = *(ptr_u *)&g_14a9ec908;
            v9 = (v7 >> 33) ^ v7;
            v10 = v9 >> 7;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v13 = v10;
            for (;;) {
                v14 = v13 & v5;
                v15 = v8 + (uint64_t)v14 * 272;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v12));
                if (v17 != 0) {
                    v18 = (uint16_t)v17;
                    for (;;) {
                        v19 = ctz32(v18);
                        if (*(uint64_u *)(v15 + 16 + (v19 << 4)) == a1) {
                            if ((v19 | (v14 << 4)) == -1) {
                                sub_140465670(&g_14a9ec910); return;
                            }
                            for (;;) {
                                v20 = v10 & v5;
                                v21 = v8 + (uint64_t)v20 * 272;
                                v22 = *(uint128_t *)v21;
                                v23 = movemask8x16(v_eq8x16(v22, v12));
                                if (v23 != 0) {
                                    v24 = (uint16_t)v23;
                                    for (;;) {
                                        v25 = ctz32(v24);
                                        if (*(uint64_u *)(v21 + 16 + (v25 << 4)) == a1) {
                                            v26 = v25 | (v20 << 4);
                                            v27 = v26 == -1;
                                            sub_142656450(a1, v27 ? 0 : (v27 ? 0 : ((v26 & 0xf) << 4) + ((uint64_t)v8 + (uint64_t)(v26 >> 4) * 272) + 16) + 8);
                                            sub_140465670(&g_14a9ec910); return;
                                        }
                                        v28 = (v24 - 1) & v24;
                                        if (v28 == 0) break;
                                        v24 = v28;
                                    }
                                }
                                if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                                    v26 = 0xffffffff;
                                    break;
                                }
                                v10 = v20 + 1;
                            }
                            v27 = v26 == -1;
                            sub_142656450(a1, v27 ? 0 : (v27 ? 0 : ((v26 & 0xf) << 4) + ((uint64_t)v8 + (uint64_t)(v26 >> 4) * 272) + 16) + 8);
                            sub_140465670(&g_14a9ec910); return;
                        }
                        v29 = (v18 - 1) & v18;
                        if (v29 == 0) break;
                        v18 = v29;
                    }
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
            sub_140465670(&g_14a9ec910); return;
        }
        v30 = v1;
        v31 = *(uint32_u *)&g_14a9ec910;
        v32 = v1 == v31;
        *(uint32_u *)&g_14a9ec910 = v32 ? v1 + 0x10000 : v31;
        if (v1 != v31) {
            v1 = v32 ? v30 : (uint64_t)v31;
            continue;
        }
        v33 = ((uint32_t)*(uint64_u *)&g_14a9ec920 >> 7) & 0xffffff;
        v34 = *(uint64_u *)&g_14a9ec920;
        v35 = v33;
        while (v35 != 0) {
            if (v34 < 4294967296) {
                pause();
                v34 = *(uint64_u *)&g_14a9ec920;
            } else {
                v36 = *(uint64_u *)&g_14a9ec920;
                v37 = v34 == v36;
                *(uint64_u *)&g_14a9ec920 = v37 ? v34 + -4294967296 : v36;
                v38 = v37 ? v34 : v36;
                if (v34 == v38) goto L_b17;
                v34 = v38;
            }
            v35 = v35 - 1;
        }
        v39 = *(uint64_u *)&g_14a9ec920;
        do {
            local_38 = v39;
            for (; v39 <= 4294967295; v39 = local_38) {
                if ((uint8_t)sub_140006180(&g_14a9ec920, 1, &local_38) != 0) goto L_b17;
            }
            v40 = *(uint64_u *)&g_14a9ec920;
            v41 = v39 == v40;
            *(uint64_u *)&g_14a9ec920 = v41 ? v39 + -4294967296 : v40;
            v39 = v41 ? v39 : v40;
        } while (local_38 != (uint64_t)v39);
    L_b17:
        v1 = v30;
    }
}

void sub_142656450(uint64_t a1, struct s_142656450_1 *a2)
{
    uint16_t v1, v10, v12, v13, v16, v23, v26, v33, v34, v39;
    uint64_t v2, v3, v5, v11, v14, v18, v24, v28, v41, v46, v48, v49, v63, v64, v65, v71, v72, v73, v74,
        v76, v77, v83, v85, v89;
    uint32_t v4, v7, v8, v17, v20, v21, v27, v30, v31, v40, v43, v44, v47, v50, v53, v54, v57, v58, v59,
        v60, v61, v62, v68, v69, v75, v81, v82, v86, v87, v88, v91, v92;
    void *v6, *v9, *v15, *v19, *v22, *v25, *v29, *v32, *v35, *v37, *v38, *v42, *v45, *v51, *v55, *v66,
        *v70, *v78, *v79, *v84, *v90, *v93;
    uint8_t v36;
    uint128_t v52, v56, v67, v80;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;

    v1 = a2->f0x0_16;
    local_68 = a1;
    if (v1 != 0xffff) {
        v2 = (uint32_t)v1 << 3;
        v3 = *(uint64_u *)&g_1476d47f0 + v2;
        *(uint32_u *)local_70 = ((uint64_t)a2 & 0xffffffffffffff00) | *(uint8_t *)(v3 + 5);
        *(uint64_u *)v3 = 0;
        *(uint64_u *)(*(uint64_u *)&g_1476d4850 + v2) = 0;
        v4 = *(uint32_u *)&g_1476d485c;
        if (v4 != *(uint32_u *)&g_1476d4858) {
            v5 = v4;
            v6 = *(ptr_u *)&g_1476d4860;
        } else {
            v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
            v6 = (void *)sub_144d9c140(2, (uint64_t)v7 << 1);
            v8 = *(uint32_u *)&g_1476d485c;
            v9 = *(ptr_u *)&g_1476d4860;
            if (v8 != 0) {
                memcpy(v6, v9, (uint64_t)v8 << 1);
            }
            if (v9 != NULL) {
                sub_144d9c130(v9);
                v5 = *(uint32_u *)&g_1476d485c;
            } else {
                v5 = v8;
            }
            *(ptr_u *)&g_1476d4860 = v6;
            *(uint32_u *)&g_1476d4858 = v7;
        }
        *(uint32_u *)&g_1476d485c = v5 + 1;
        *(uint16_u *)(v6 + ((uint64_t)(uint32_t)v5 << 1)) = v1;
        a2->f0x0_16 = 0xffff;
    } else {
        *(uint32_u *)local_70 = 0;
    }
    v10 = a2->f0x2_16;
    if (v10 != 0xffff) {
        v11 = *(uint64_u *)&g_1476d47e0 + (uint64_t)v10 * 24;
        *(uint128_u *)v11 = 0;
        *(uint64_u *)(v11 + 13) = 0;
        *(uint16_u *)(*(uint64_u *)&g_1476d4840 + ((uint64_t)v10 << 1)) = 0xffff;
        *(uint16_u *)&g_1476d488c = 0;
        v12 = *(uint16_u *)&g_1476d488a;
        *(uint16_u *)&g_1476d488a = v12 >= v10 ? (uint32_t)v10 : (uint32_t)v12;
        a2->f0x2_16 = 0xffff;
    }
    v13 = a2->f0x6_16;
    if (v13 != 0xffff) {
        local_60 = local_68;
        sub_142b0d840(&local_60);
        v14 = *(uint64_u *)&g_1476d4810 + (uint64_t)v13 * 20;
        v15 = (void *)(v14 + 16);
        v16 = *(uint16_u *)v15;
        if (*(uint8_t *)local_70 == 0) {
            *(uint128_u *)v14 = 0;
            *(uint16_u *)v15 = 0xffff;
            *(uint8_t *)(v14 + 18) = 255;
            v17 = *(uint32_u *)&g_1476d487c;
            if (v17 != *(uint32_u *)&g_1476d4878) {
                v18 = v17;
                v19 = *(ptr_u *)&g_1476d4880;
            } else {
                v20 = (v17 > 1 ? v17 >> 1 : 1) + v17;
                v19 = (void *)sub_144d9c140(2, (uint64_t)v20 << 1);
                v21 = *(uint32_u *)&g_1476d487c;
                v22 = *(ptr_u *)&g_1476d4880;
                if (v21 != 0) {
                    memcpy(v19, v22, (uint64_t)v21 << 1);
                }
                if (v22 != NULL) {
                    sub_144d9c130(v22);
                    v18 = *(uint32_u *)&g_1476d487c;
                } else {
                    v18 = v21;
                }
                *(ptr_u *)&g_1476d4880 = v19;
                *(uint32_u *)&g_1476d4878 = v20;
            }
            *(uint32_u *)&g_1476d487c = v18 + 1;
            *(uint16_u *)(v19 + ((uint64_t)(uint32_t)v18 << 1)) = v13;
        } else {
            *(uint64_u *)v14 = 0xffffffffffffffff;
            *(uint16_u *)v15 = 0xffff;
        }
        v23 = v16;
        while (v23 != 0xffff) {
            v24 = *(uint64_u *)&g_1476d4810 + (uint64_t)v23 * 20;
            v25 = (void *)(v24 + 16);
            v26 = *(uint16_u *)v25;
            *(uint128_u *)v24 = 0;
            *(uint16_u *)v25 = 0xffff;
            *(uint8_t *)(v24 + 18) = 255;
            v27 = *(uint32_u *)&g_1476d487c;
            if (v27 != *(uint32_u *)&g_1476d4878) {
                v28 = v27;
                v29 = *(ptr_u *)&g_1476d4880;
            } else {
                v30 = (v27 < 2 ? 1 : v27 >> 1) + v27;
                v29 = (void *)sub_144d9c140(2, (uint64_t)v30 << 1);
                v31 = *(uint32_u *)&g_1476d487c;
                v32 = *(ptr_u *)&g_1476d4880;
                if (v31 != 0) {
                    memcpy(v29, v32, (uint64_t)v31 << 1);
                }
                if (v32 != NULL) {
                    sub_144d9c130(v32);
                    v28 = *(uint32_u *)&g_1476d487c;
                } else {
                    v28 = v31;
                }
                *(ptr_u *)&g_1476d4880 = v29;
                *(uint32_u *)&g_1476d4878 = v30;
            }
            *(uint32_u *)&g_1476d487c = v28 + 1;
            *(uint16_u *)(v29 + ((uint64_t)(uint32_t)v28 << 1)) = v23;
            v23 = v26;
        }
    }
    v33 = a2->f0x4_16;
    v34 = v33;
    v35 = *(ptr_u *)&g_1476d4800;
    v36 = *(uint32_u *)local_70;
    while (v34 != 0xffff) {
        v37 = v35 + (uint64_t)v34 * 12;
        v38 = v37 + 8;
        v39 = *(uint16_u *)v38;
        if ((v36 & 1) == 0) {
            *(uint64_u *)v37 = 0x7f7fffff00000000;
            *(uint16_u *)v38 = 0xffff;
            *(uint8_t *)(v37 + 10) = 0;
            v40 = *(uint32_u *)&g_1476d486c;
            if (v40 != *(uint32_u *)&g_1476d4868) {
                v41 = v40;
                v42 = *(ptr_u *)&g_1476d4870;
            } else {
                v43 = (v40 < 2 ? 1 : v40 >> 1) + v40;
                v42 = (void *)sub_144d9c140(2, (uint64_t)v43 << 1);
                v44 = *(uint32_u *)&g_1476d486c;
                v45 = *(ptr_u *)&g_1476d4870;
                if (v44 != 0) {
                    *(ptr_u *)local_78 = v42;
                    memcpy(v42, v45, (uint64_t)v44 << 1);
                    v42 = *(ptr_u *)local_78;
                }
                if (v45 != NULL) {
                    sub_144d9c130(v45);
                    v41 = *(uint32_u *)&g_1476d486c;
                } else {
                    v41 = v44;
                }
                *(ptr_u *)&g_1476d4870 = v42;
                *(uint32_u *)&g_1476d4868 = v43;
            }
            *(uint32_u *)&g_1476d486c = v41 + 1;
            *(uint16_u *)(v42 + ((uint64_t)(uint32_t)v41 << 1)) = v34;
            v35 = *(ptr_u *)&g_1476d4800;
        }
        if (*(uint8_t *)(v37 + 10) == 1) {
            *(uint16_u *)v38 = 0xffff;
            v36 = 0;
        }
        v34 = v39;
    }
    v46 = local_68;
    if (*(uint8_t *)local_70 == 0) {
        v47 = *(uint32_u *)&g_14a9ec900;
        if (v47 != 0) {
            v48 = ((v46 >> 33) ^ v46) * 0xff51afd7ed558ccd;
            v49 = ((v48 >> 33) ^ v48) * 0xc4ceb9fe1a85ec53;
            v50 = (v49 >> 33) ^ v49;
            v51 = *(ptr_u *)&g_14a9ec908;
            v52 = (uint8_t)v50 & 0x7f;
            v53 = v50 >> 7;
            for (;;) {
                v54 = v53 & (v47 - 1);
                v55 = v51 + (uint64_t)v54 * 272;
                v56 = *(uint128_t *)v55;
                v57 = movemask8x16(v_eq8x16(v56, v_shuffle8x16(v52, v52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v57 != 0) {
                    v58 = (uint16_t)v57;
                    for (;;) {
                        v59 = ctz32(v58);
                        *(uint32_u *)local_78 = v59;
                        if (*(uint64_u *)(v55 + 16 + (v59 << 4)) == v46) {
                            v60 = (v54 << 4) | *(uint32_u *)local_78;
                            if (v60 == -1) {
                                v46 = local_68;
                                goto break_b75;
                            }
                            *(uint32_u *)local_78 = *(uint32_u *)local_78 & 0xf;
                            v61 = v60 >> 4;
                            v62 = v61;
                            v63 = v47;
                            for (;;) {
                                v64 = v61;
                                v65 = v64 * 272;
                                v66 = v51 + v65;
                                v67 = *(uint128_t *)v66;
                                *(ptr_u *)local_70 = v66;
                                v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                                v69 = v68 == 0 ? 16 : ctz32(v68);
                                if (v61 != v62) {
                                    if (v69 == 0) break;
                                    v70 = (void *)(*(uint64_u *)local_70 + 16);
                                    v71 = 0;
                                    while ((v72 = *(uint64_u *)v70, v73 = ((v72 >> 33) ^ v72) * 0xff51afd7ed558ccd, v74 = ((v73 >> 33) ^ v73) * 0xc4ceb9fe1a85ec53, v75 = (((uint32_t)(v74 >> 33) ^ (uint32_t)v74) >> 7) & (uint32_t)(v63 - 1), v62 - v75 + (v62 < v75 ? (uint32_t)v63 : 0) > (v61 < v75 ? (uint32_t)v63 : 0) + (v61 - v75))) {
                                        v71 = v71 + 1;
                                        if (v69 == v71) {
                                            v76 = v69;
                                            goto L_b72;
                                        }
                                        v70 = v70 + 16;
                                    }
                                    v77 = *(uint32_u *)local_78;
                                    v78 = v51 + (uint64_t)v62 * 272;
                                    *(uint8_t *)(v78 + v77) = *(uint8_t *)(*(uint64_u *)local_70 + v71);
                                    *(uint128_u *)(v78 + (v77 << 4) + 16) = *(uint128_u *)v70;
                                    v51 = *(ptr_u *)&g_14a9ec908;
                                    v79 = v51 + v65;
                                    v80 = *(uint128_t *)v79;
                                    *(ptr_u *)local_70 = v79;
                                    v81 = movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0));
                                    v76 = v81 == 0 ? 16 : ctz32(v81);
                                } else {
                                    v76 = v69;
                                    v71 = *(uint32_u *)local_78;
                                }
                                v82 = v76 - 1;
                                *(uint32_u *)local_78 = v82;
                                if (v82 != (uint32_t)v71) {
                                    v83 = *(uint32_u *)local_78;
                                    v84 = *(ptr_u *)local_70;
                                    v85 = (uint32_t)v71;
                                    *(uint8_t *)(v84 + v85) = *(uint8_t *)(v84 + v83);
                                    *(uint128_u *)(v84 + (v85 << 4) + 16) = *(uint128_u *)(v84 + (v83 << 4) + 16);
                                    v51 = *(ptr_u *)&g_14a9ec908;
                                    v62 = v64;
                                } else {
                                    *(uint32_u *)local_78 = v71;
                                    v62 = v64;
                                }
                            L_b72:
                                if ((uint32_t)v76 != 16) break;
                                v86 = *(uint32_u *)&g_14a9ec900;
                                v61 = (v61 + 1) & (v86 - 1);
                                v63 = v86;
                            }
                            v46 = local_68;
                            *(uint8_t *)(v51 + (uint64_t)v62 * 272 + *(uint32_u *)local_78) = 128;
                            *(uint32_u *)&g_14a9ec904 = *(uint32_u *)&g_14a9ec904 - 1;
                            goto break_b75;
                        }
                        v46 = local_68;
                        v87 = (v58 - 1) & v58;
                        if (v87 == 0) break;
                        v58 = v87;
                    }
                }
                if (movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0)) != 0) break;
                v53 = v54 + 1;
            }
        }
    }
break_b75:
    if ((uint32_t)sub_145eb8150(v46) == -1) {
        return;
    }
    v88 = *(uint32_u *)&g_1476d482c;
    if (v88 != *(uint32_u *)&g_1476d4828) {
        v89 = v88;
        v90 = *(ptr_u *)&g_1476d4830;
    } else {
        v91 = (v88 > 1 ? v88 >> 1 : 1) + v88;
        v90 = (void *)sub_144d9c140(8, (uint64_t)v91 << 3);
        v92 = *(uint32_u *)&g_1476d482c;
        v93 = *(ptr_u *)&g_1476d4830;
        if (v92 != 0) {
            memcpy(v90, v93, (uint64_t)v92 << 3);
        }
        if (v93 != NULL) {
            sub_144d9c130(v93);
            v89 = *(uint32_u *)&g_1476d482c;
        } else {
            v89 = v92;
        }
        *(ptr_u *)&g_1476d4830 = v90;
        *(uint32_u *)&g_1476d4828 = v91;
    }
    *(uint32_u *)&g_1476d482c = v89 + 1;
    *(uint64_u *)(v90 + ((uint64_t)(uint32_t)v89 << 3)) = v46;
    return;
}

void sub_142656c40(void)
{
    uint32_t v1, v2, v8, v9, v14, v16, v20, v23, v24, v27, v28, v29, v30, v31, v32, v34, v36, v38;
    bool v3, v35, v40, v44;
    uint16_t v4, v6, v7;
    uint64_t v5, v11, v15, v17, v18, v19, v33;
    void *v10, *v12, *v21, *v25;
    uint8_t v13;
    uint128_t v22, v26;
    int64_t v37, v39, v41, v42, v43;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14a9ec910;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14a9ec910;
            v3 = v1 == v2;
            *(uint32_u *)&g_14a9ec910 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint16_u *)&g_1476d4888;
            if (v4 != 0xffff) {
                v5 = v4;
            } else {
                *(uint16_u *)&g_1476d4888 = 0;
                v5 = 0;
            }
            v6 = *(uint16_u *)&g_1476d47ec;
            *(uint32_u *)&g_1476d4894 = *(uint32_u *)&g_14abbef40;
            v7 = v5 + 100;
            v8 = v7 >= v6 ? (uint32_t)v6 : (uint32_t)v7;
            if (v8 <= (uint16_t)v5) {
                v9 = (uint16_t)v5;
            } else {
                v10 = *(ptr_u *)&g_1476d47f0;
                do {
                    v11 = (uint64_t)(uint16_t)v5 << 3;
                    v12 = v10 + v11;
                    v13 = *(uint8_t *)(v12 + 4);
                    if (v13 == 0) goto L_b33;
                    v14 = (uint32_t)v13 * 0x15180 + *(uint32_u *)v12;
                    v15 = sub_145351dc0(&g_14ab5cdc0, 1970);
                    if ((uint8_t)sub_144e3f230((uint32_t)v15, v14) == 0) goto L_b33;
                    v16 = *(uint32_u *)&g_14a9ec900;
                    if (v16 == 0) goto L_b33;
                    v17 = *(uint64_u *)(*(uint64_u *)&g_1476d4850 + v11);
                    v18 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
                    v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
                    v20 = (v19 >> 33) ^ v19;
                    v21 = *(ptr_u *)&g_14a9ec908;
                    v22 = (uint8_t)v20 & 0x7f;
                    v23 = v20 >> 7;
                    for (;;) {
                        v24 = v23 & (v16 - 1);
                        v25 = v21 + (uint64_t)v24 * 272;
                        v26 = *(uint128_t *)v25;
                        v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v27 != 0) {
                            v28 = (uint16_t)v27;
                            for (;;) {
                                v29 = ctz32(v28);
                                if (*(uint64_u *)(v25 + 16 + (v29 << 4)) == v17) {
                                    v30 = (v24 << 4) | v29;
                                    if (v30 == -1) goto L_b33;
                                    sub_142656450(v17, v21 + (uint64_t)(v30 >> 4) * 272 + ((v29 & 0xf) << 4) + 24);
                                    v5 = *(uint16_u *)&g_1476d4888;
                                    v10 = *(ptr_u *)&g_1476d47f0;
                                    goto L_b33;
                                }
                                v31 = (v28 - 1) & v28;
                                if (v31 == 0) break;
                                v28 = v31;
                            }
                        }
                        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
                        v23 = v24 + 1;
                    }
                L_b33:
                    v32 = (uint32_t)v5 + 1;
                    *(uint16_u *)&g_1476d4888 = v32;
                    v5 = v32;
                } while (v8 > (uint16_t)v32);
                v9 = (uint16_t)v32;
            }
            if (v6 == v9) {
                *(uint16_u *)&g_1476d4888 = 0;
            }
            sub_140465670(&g_14a9ec910); return;
        }
        v33 = v1;
        v34 = *(uint32_u *)&g_14a9ec910;
        v35 = v1 == v34;
        *(uint32_u *)&g_14a9ec910 = v35 ? v1 + 0x10000 : v34;
        if (v1 != v34) {
            v1 = v35 ? v33 : (uint64_t)v34;
            continue;
        }
        v36 = ((uint32_t)*(uint64_u *)&g_14a9ec920 >> 7) & 0xffffff;
        v37 = *(uint64_u *)&g_14a9ec920;
        v38 = v36;
        while (v38 != 0) {
            if (v37 < 4294967296) {
                pause();
                v37 = *(uint64_u *)&g_14a9ec920;
            } else {
                v39 = *(uint64_u *)&g_14a9ec920;
                v40 = v37 == v39;
                *(uint64_u *)&g_14a9ec920 = v40 ? v37 + -4294967296 : v39;
                v41 = v40 ? v37 : v39;
                if (v37 == v41) goto L_b16;
                v37 = v41;
            }
            v38 = v38 - 1;
        }
        v42 = *(uint64_u *)&g_14a9ec920;
        do {
            local_48 = v42;
            for (; v42 <= 4294967295; v42 = local_48) {
                if ((uint8_t)sub_140006180(&g_14a9ec920, 1, &local_48) != 0) goto L_b16;
            }
            v43 = *(uint64_u *)&g_14a9ec920;
            v44 = v42 == v43;
            *(uint64_u *)&g_14a9ec920 = v44 ? v42 + -4294967296 : v43;
            v42 = v44 ? v42 : v43;
        } while (local_48 != (uint64_t)v42);
    L_b16:
        v1 = v33;
    }
}

void sub_142656f00(void)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v16, v18, v19, v24, v26, v30, v31, v34, v35,
        v38, v39, v40, v43, v44, v45, v46, v47, v52, v53, v65, v66, v67, v69, v70, v71, v72, v76, v77,
        v78, v79, v81, v83, v85;
    bool v3, v13, v48, v73, v82, v87, v91;
    uint64_t v14, v15, v22, v25, v27, v29, v68, v74, v75, v80;
    struct s_142656f00_32 *v17;
    void *v20, *v21, *v28, *v36, *v41;
    struct s_142656f00_33 *v23;
    uint128_t v32, v33, v37, v42, v54, v61;
    uint16_t v49, v50, v64;
    uint8_t v51, v62, v63;
    float v55, v56, v57, v58, v59, v60;
    int64_t v84, v86, v88, v89, v90;
    uint8_t local_a9;
    uint8_t local_a8[8];
    uint32_t local_9c;
    uint8_t local_98[8];
    uint32_t local_8c;
    uint32_t local_88;
    uint8_t local_84[12];

    v1 = *(uint32_u *)&g_14a9ec910;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14a9ec910;
            v3 = v1 == v2;
            *(uint32_u *)&g_14a9ec910 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            *(uint32_u *)&g_1476d4890 = *(uint32_u *)&g_14abbef40;
            v4 = *(uint32_u *)&g_1476d48a8;
            v5 = *(uint32_u *)&g_1476d48a4;
            if (v4 == v5) {
                sub_140465670(&g_14a9ec910); return;
            }
            v6 = 0;
            for (;;) {
                if (*(uint32_u *)&g_1476d48a4 != *(uint32_u *)&g_1476d48a8) {
                    v7 = *(uint32_u *)&g_1476d48a0;
                    v8 = v7 - 1;
                    do {
                        v9 = *(uint32_u *)&g_1476d48a4;
                        v10 = v9 + 1;
                        v11 = *(uint32_u *)(*(uint64_u *)&g_1476d48b0 + ((uint64_t)(v9 & v8) << 2));
                        if (v11 != v10) continue;
                        v12 = *(uint32_u *)&g_1476d48a4;
                        v13 = v9 == v12;
                        *(uint32_u *)&g_1476d48a4 = v13 ? v10 : v12;
                        if (!v13) continue;
                        v14 = (uint32_t)(v13 ? (uint64_t)v9 : (uint64_t)v12) & v8;
                        v15 = *(uint64_u *)(*(uint64_u *)&g_1476d48b8 + (v14 << 3));
                        *(uint32_u *)(*(uint64_u *)&g_1476d48b0 + (v14 << 2)) = v9 + v7;
                        v16 = (uint32_t)v15 & 0x1ffff;
                        if (v16 == 0x1ffff) goto L_b77;
                        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v15 >> 17) & 0x1f) << 3));
                        if (v17 == NULL) goto L_b77;
                        v18 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v16 << 2));
                        if (((v18 >> 17) & 0x3ff) != (uint32_t)v15 >> 22 || (v19 = v17->f0x30_32, (v18 & v19) != v19)) goto L_b77;
                        v20 = (void *)v17->f0x0_64;
                        if (v20 == NULL) goto L_b77;
                        v21 = v20 + v16 * v17->f0x8_32;
                        if ((uint8_t)sub_144e9b250(v21) != 0) goto L_b77;
                        v22 = sub_144e258f0(v21);
                        *(uint64_u *)&local_84[4] = v22;
                        if (v22 == 0) goto L_b77;
                        v23 = (struct s_142656f00_33 *)sub_140f5f150(*(uint32_u *)(v21 + 156));
                        if (v23 == NULL) goto L_b77;
                        v24 = *(uint32_u *)&g_14a9ec900;
                        if (v24 == 0) goto L_b77;
                        v25 = v23->f0x10_64;
                        v26 = v24 - 1;
                        v27 = ((v25 >> 33) ^ v25) * 0xff51afd7ed558ccd;
                        v28 = *(ptr_u *)&g_14a9ec908;
                        v29 = ((v27 >> 33) ^ v27) * 0xc4ceb9fe1a85ec53;
                        v30 = (v29 >> 33) ^ v29;
                        v31 = v30 >> 7;
                        v32 = (uint8_t)v30 & 0x7f;
                        v33 = v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v34 = v31;
                        for (;;) {
                            v35 = v34 & v26;
                            v36 = v28 + (uint64_t)v35 * 272;
                            v37 = *(uint128_t *)v36;
                            v38 = movemask8x16(v_eq8x16(v37, v33));
                            if (v38 != 0) {
                                *(uint32_u *)local_a8 = (uint16_t)v38;
                                do {
                                    v39 = ctz32(*(uint32_u *)local_a8);
                                    local_9c = v39;
                                    if (*(uint64_u *)(v36 + 16 + (v39 << 4)) != v25) goto continue_142657246;
                                    if ((local_9c | (v35 << 4)) == -1) goto L_b77;
                                    for (;;) {
                                        v40 = v31 & v26;
                                        v41 = v28 + (uint64_t)v40 * 272;
                                        v42 = *(uint128_t *)v41;
                                        v43 = movemask8x16(v_eq8x16(v42, v33));
                                        if (v43 != 0) {
                                            *(uint32_u *)local_a8 = (uint16_t)v43;
                                            do {
                                                v44 = ctz32(*(uint32_u *)local_a8);
                                                if (*(uint64_u *)(v41 + 16 + (v44 << 4)) == v25) {
                                                    v45 = v44 | (v40 << 4);
                                                    goto break_b48;
                                                }
                                                v46 = *(uint32_u *)local_a8;
                                                v47 = (v46 - 1) & v46;
                                                *(uint32_u *)local_a8 = v47;
                                            } while (v47 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) {
                                            v45 = 0xffffffff;
                                            break;
                                        }
                                        v31 = v40 + 1;
                                    }
                                break_b48:
                                    v48 = v45 == -1;
                                    v49 = *(uint16_u *)((v48 ? 0 : (v48 ? 0 : ((v45 & 0xf) << 4) + ((uint64_t)v28 + (uint64_t)(v45 >> 4) * 272) + 16) + 8) + 4);
                                    if (v49 == 0xffff) goto L_b77;
                                    if ((uint8_t)(v15 >> 32) == 255) goto L_b77;
                                    local_a9 = 1;
                                    v50 = v49;
                                    v51 = v15 >> 32;
                                    do {
                                        *(uint64_u *)local_a8 = ((uint32_t)((uint64_t)v50 * 3) << 2) + *(uint64_u *)&g_1476d4800;
                                        if (v51 == 0) {
                                            v52 = (uint32_t)sub_14010a630(*(uint64_u *)&local_84[4], *(uint32_u *)*(uint64_u *)local_a8);
                                            local_9c = v52;
                                            if (v52 == -1) {
                                            } else {
                                                v53 = local_9c;
                                                v54 = sub_144e26e60(v21, v53, 1);
                                                *(uint32_u *)(*(uint64_u *)local_a8 + 4) = v54;
                                                if ((uint8_t)sub_145317e90(v21, v53, local_98, local_84) == 0) {
                                                } else if ((uint8_t)sub_1405d4340(v21, local_9c, &local_88, &local_8c) == 0) {
                                                } else {
                                                    v55 = *(float_u *)local_98;
                                                    v56 = as_f32(local_88);
                                                    v57 = as_f32(local_8c);
                                                    v58 = *(float_u *)local_84;
                                                    if (f32_lessgreater(v55, v56) || f32_unordered(v55, v56) || v58 != v57) {
                                                        v59 = v57 - v56;
                                                        if (!(as_f32(as_u32(v59) & 0x7fffffff) > 1.1920929e-7f)) {
                                                            v60 = 0.0f;
                                                        } else {
                                                            v60 = f32_fma(v58 - v55, *(float_u *)(*(uint64_u *)local_a8 + 4), v55 - v56) / v59;
                                                        }
                                                        *(float_u *)(*(uint64_u *)local_a8 + 4) = v60;
                                                    }
                                                    ((void (*)(FD_ANYARGS))sub_145219530)(v21, local_9c,   &v61);
                                                    v62 = (local_a9 != 0) & (0.025f >= as_f32((uint32_t)(v61 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                                                    local_a9 = v62;
                                                }
                                            }
                                            v63 = *(uint8_t *)(*(uint64_u *)local_a8 + 10);
                                            if (v63 != 0) break;
                                            v51 = -v63;
                                        } else {
                                            v51 = v51 - *(uint8_t *)(*(uint64_u *)local_a8 + 10);
                                        }
                                        v64 = *(uint16_u *)(*(uint64_u *)local_a8 + 8);
                                        v50 = v64;
                                    } while (v50 != 0xffff && v51 != 255);
                                    if ((local_a9 & 1) != 0) goto L_b77;
                                    v65 = *(uint32_u *)&g_1476d48a0;
                                    if (*(uint32_u *)&g_1476d48a8 - *(uint32_u *)&g_1476d48a4 >= v65) goto L_b77;
                                    v66 = v65;
                                    do {
                                        v67 = v66 - 1;
                                        v68 = *(uint32_u *)&g_1476d48a8;
                                        for (;;) {
                                            v69 = *(uint32_u *)(*(uint64_u *)&g_1476d48b0 + ((uint64_t)((uint32_t)v68 & v67) << 2));
                                            if (v69 != (uint32_t)v68) {
                                                v70 = *(uint32_u *)&g_1476d48a8;
                                                if (v69 < (uint32_t)v68) break;
                                                v68 = v70;
                                            } else {
                                                v71 = v68 + 1;
                                                v72 = *(uint32_u *)&g_1476d48a8;
                                                v73 = (uint32_t)v68 == v72;
                                                *(uint32_u *)&g_1476d48a8 = v73 ? v71 : v72;
                                                v74 = v73 ? v68 : (uint64_t)v72;
                                                if ((uint32_t)v68 == v72) {
                                                    v75 = (uint32_t)v74 & v67;
                                                    *(uint64_u *)(*(uint64_u *)&g_1476d48b8 + (v75 << 3)) = v15;
                                                    *(uint32_u *)(*(uint64_u *)&g_1476d48b0 + (v75 << 2)) = v71;
                                                    goto L_b77;
                                                }
                                                v68 = v74;
                                            }
                                        }
                                        v76 = *(uint32_u *)&g_1476d48a0;
                                        v66 = v76;
                                    } while (v70 - *(uint32_u *)&g_1476d48a4 < v66);
                                    goto L_b77;
                                continue_142657246:
                                    v77 = *(uint32_u *)local_a8;
                                    v78 = (v77 - 1) & v77;
                                    *(uint32_u *)local_a8 = v78;
                                } while (v78 != 0);
                            }
                            if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) goto L_b77;
                            v34 = v35 + 1;
                        }
                    } while (v10 <= v11);
                    continue;
                }
            L_b77:
                v79 = v6 + 1;
                if (v79 == v4 - v5) break;
                v6 = v79;
            }
            sub_140465670(&g_14a9ec910); return;
        }
        v80 = v1;
        v81 = *(uint32_u *)&g_14a9ec910;
        v82 = v1 == v81;
        *(uint32_u *)&g_14a9ec910 = v82 ? v1 + 0x10000 : v81;
        if (v1 != v81) {
            v1 = v82 ? v80 : (uint64_t)v81;
            continue;
        }
        v83 = ((uint32_t)*(uint64_u *)&g_14a9ec920 >> 7) & 0xffffff;
        v84 = *(uint64_u *)&g_14a9ec920;
        v85 = v83;
        while (v85 != 0) {
            if (v84 < 4294967296) {
                pause();
                v84 = *(uint64_u *)&g_14a9ec920;
            } else {
                v86 = *(uint64_u *)&g_14a9ec920;
                v87 = v84 == v86;
                *(uint64_u *)&g_14a9ec920 = v87 ? v84 + -4294967296 : v86;
                v88 = v87 ? v84 : v86;
                if (v84 == v88) goto L_b16;
                v84 = v88;
            }
            v85 = v85 - 1;
        }
        v89 = *(uint64_u *)&g_14a9ec920;
        do {
            *(uint64_u *)local_98 = v89;
            for (; v89 <= 4294967295; v89 = *(uint64_u *)local_98) {
                if ((uint8_t)sub_140006180(&g_14a9ec920, 1, local_98) != 0) goto L_b16;
            }
            v90 = *(uint64_u *)&g_14a9ec920;
            v91 = v89 == v90;
            *(uint64_u *)&g_14a9ec920 = v91 ? v89 + -4294967296 : v90;
            v89 = v91 ? v89 : v90;
        } while (*(uint64_u *)local_98 != (uint64_t)v89);
    L_b16:
        v1 = v80;
    }
}
