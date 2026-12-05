#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14314d120.h"
#include "unsorted/140006180.h"
#include "unsorted/140058f30.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/14018d860.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140465670.h"
#include "unsorted/140521ee0.h"
#include "unsorted/14087a2d0.h"
#include "unsorted/1409c9440.h"
#include "unsorted/1409ce280.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140e28840.h"
#include "unsorted/1414c1780.h"
#include "unsorted/14190d670.h"
#include "unsorted/141b77500.h"
#include "unsorted/141ffe130.h"
#include "unsorted/141ffe210.h"
#include "unsorted/14312b240.h"
#include "unsorted/14312c410.h"
#include "unsorted/143140310.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454f86a0.h"

void sub_14314d120(struct s_14314d120_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v17, v18, v19, v25, v26, v29, v30, v31,
        v32, v33, v39, v40, v42, v43, v44;
    struct s_14314d120_32 *v2;
    void *v7, *v11, *v23, *v27, *v35, *v37, *v45, *v48, *v50, *v51;
    uint128_t v8, v12, v24, v38;
    uint64_t v20, v21, v22, v28, v34, v36, v41, v46, v47, v49;
    uint8_t local_68[8];
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a1->f0x40_64 != 0) {
        return;
    }
    v1 = a1->f0x60_32;
    sub_14024a990(v1);
    if (a1->f0x78_32 == 1) {
        sub_14314d480(a1);
    }
    sub_143140310(a1);
    VCALL(a1, 0)(a1, 1);
    if (*(uint8_t *)&g_1492d7cb0 == 0) {
        sub_1400fd6e0(&g_148003018);
        v2 = *(ptr_u *)&g_14a9ecac8;
        v3 = v2->f0x8_32;
        if (v3 != 0) {
            v4 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)v2->f0x10_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = v6 >> 7;
            for (;;) {
                v10 = v9 & (v3 - 1);
                v11 = v7 + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + 16 + (v15 << 4)) != v1) goto continue_14314d20b;
                        v16 = (v10 << 4) | v15;
                        if (v16 == -1) goto break_b28;
                        v17 = v16 >> 4;
                        v18 = v17;
                        v19 = v15 & 0xf;
                        v20 = v3;
                        for (;;) {
                            v21 = v17;
                            v22 = v21 * 272;
                            v23 = v7 + v22;
                            v24 = *(uint128_t *)v23;
                            v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                            v26 = v25 == 0 ? 16 : ctz32(v25);
                            if (v17 != v18) {
                                if (v26 == 0) break;
                                local_50 = v26;
                                local_60 = v20 - 1;
                                v27 = v23 + 16;
                                v28 = 0;
                                for (;;) {
                                    local_58 = (uint64_t)v27;
                                    v29 = *(uint32_u *)v27;
                                    v30 = ((v29 >> 16) ^ v29) * 0x85ebca6b;
                                    v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
                                    v32 = ((v31 >> 7) ^ (v31 >> 23)) & local_60;
                                    local_5c = v32;
                                    *(uint64_u *)local_68 = v18 - v32;
                                    *(uint32_u *)local_68 = (v18 < v32 ? (uint32_t)v20 : 0) + (uint32_t)*(uint64_u *)local_68;
                                    v33 = local_5c;
                                    if (*(uint32_u *)local_68 <= (v17 < v33 ? (uint32_t)v20 : 0) + (v17 - v33)) break;
                                    v28 = v28 + 1;
                                    if (local_50 == v28) {
                                        v34 = v26;
                                        goto L_b19;
                                    }
                                    v27 = (void *)(local_58 + 16);
                                }
                                v35 = (void *)local_58;
                                v36 = v19;
                                v37 = v7 + (uint64_t)v18 * 272;
                                *(uint8_t *)(v37 + v36) = *(uint8_t *)(v23 + v28);
                                *(uint128_u *)(v37 + (v36 << 4) + 16) = *(uint128_u *)v35;
                                v7 = (void *)v2->f0x10_64;
                                v23 = v7 + v22;
                                v38 = *(uint128_t *)v23;
                                v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                                v34 = v39 == 0 ? 16 : ctz32(v39);
                            } else {
                                v34 = v26;
                                v28 = v19;
                            }
                            v40 = v34 - 1;
                            if (v40 == (uint32_t)v28) {
                                v18 = v21;
                                v19 = v28;
                            } else {
                                v41 = (uint32_t)v28;
                                *(uint8_t *)(v23 + v41) = *(uint8_t *)(v23 + v40);
                                *(uint128_u *)(v23 + (v41 << 4) + 16) = *(uint128_u *)(v23 + ((uint64_t)v40 << 4) + 16);
                                v7 = (void *)v2->f0x10_64;
                                v18 = v21;
                                v19 = v40;
                            }
                        L_b19:
                            if ((uint32_t)v34 != 16) break;
                            v42 = v2->f0x8_32;
                            v17 = (v17 + 1) & (v42 - 1);
                            v20 = v42;
                        }
                        *(uint8_t *)(v7 + (uint64_t)v18 * 272 + v19) = 128;
                        v2->f0xc_32 = v2->f0xc_32 - 1;
                        v2 = *(ptr_u *)&g_14a9ecac8;
                        goto break_b28;
                    continue_14314d20b:
                        v43 = (v14 - 1) & v14;
                        v14 = v43;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
        }
    break_b28:
        v44 = v2->f0x1c_32;
        v45 = (void *)v2->f0x20_64;
        if (v44 == 0) {
            v46 = 0xffffffff;
            v47 = 0;
        } else {
            v48 = v45;
            v49 = (uint64_t)v44 << 3;
            while (*(uint64_u *)v48 != (uint64_t)a1) {
                if (v49 == 8) {
                    v46 = 0xffffffff;
                    v47 = v44;
                    goto L_b35;
                }
                v48 = v48 + 8;
                v49 = v49 - 8;
            }
            v46 = (((uint64_t)v48 - (uint64_t)v45) >> 3) & 0xffffffff;
            v47 = v44;
        }
    L_b35:
        v50 = v45 + (v46 << 3);
        v51 = v50 + 8;
        memmove(v50, v51, v45 + (v47 << 3) - (uint64_t)v51);
        v2->f0x1c_32 = v2->f0x1c_32 - 1;
        sub_140522430(&g_148003018);
    }
    sub_1454f86a0(&local_48, v1, 0);
    sub_14314d4f0(local_48);
    return;
}

void sub_14314d480(void *a1)
{
    uint32_t v1;
    void *v2, *v4, *v6;
    uint64_t v3, v5;

    sub_1400fd6e0(&g_148003018);
    v1 = *(uint32_u *)&g_148002f14;
    if (v1 == 0) {
        sub_140522430(&g_148003018); return;
    }
    v2 = *(ptr_u *)&g_148002f18;
    v3 = (uint64_t)v1 << 3;
    v4 = v2;
    v5 = v3;
    for (;;) {
        v6 = v4 + 8;
        if (*(uint64_u *)v4 == (uint64_t)a1) break;
        if (v5 == 8) {
            sub_140522430(&g_148003018); return;
        }
        v4 = v6;
        v5 = v5 - 8;
    }
    memmove(v4, v6, v2 + v3 - (uint64_t)v6);
    *(uint32_u *)&g_148002f14 = *(uint32_u *)&g_148002f14 - 1;
    sub_140522430(&g_148003018); return;
}

void sub_14314d4f0(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20, v26, v27, v30, v31,
        v32, v33, v39, v40, v44, v56, v58, v60, v62;
    bool v3, v59, v64, v68;
    void *v5, *v12, *v24, *v36, *v42, *v43, *v48, *v50, *v52, *v54;
    uint128_t v9, v13, v25, v38;
    uint64_t v21, v22, v23, v29, v34, v35, v37, v41, v45, v46, v47, v49, v51, v53, v55, v57;
    struct s_14314d4f0_32 *v28;
    int64_t v61, v63, v65, v66, v67;
    uint8_t local_50[16];

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_148003040;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_148003040;
            v3 = v1 == v2;
            *(uint32_u *)&g_148003040 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148003058;
            if (v4 == 0) {
                sub_140465670(&g_148003040); return;
            }
            v5 = *(ptr_u *)&g_148003060;
            v6 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & (v4 - 1);
                v12 = v5 + (uint64_t)v11 * 1936;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v12 + 16 + (uint64_t)v16 * 120) != a1) goto continue_14314d675;
                        v17 = (v11 << 4) | v16;
                        if (v17 == -1) {
                            sub_140465670(&g_148003040); return;
                        }
                        v18 = v17 >> 4;
                        v19 = v18;
                        v20 = v16 & 0xf;
                        v21 = v4;
                        for (;;) {
                            v22 = v18;
                            v23 = v22 * 1936;
                            v24 = v5 + v23;
                            v25 = *(uint128_t *)v24;
                            v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                            v27 = v26 == 0 ? 16 : ctz32(v26);
                            if (v18 != v19) {
                                if (v27 == 0) break;
                                *(uint64_u *)&local_50[8] = v27;
                                v28 = v24 + 16;
                                v29 = 0;
                                for (;;) {
                                    v30 = v28->f0x0_32;
                                    v31 = ((v30 >> 16) ^ v30) * 0x85ebca6b;
                                    v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35;
                                    v33 = ((v32 >> 7) ^ (v32 >> 23)) & (uint32_t)(v21 - 1);
                                    if (v19 - v33 + (v19 < v33 ? (uint32_t)v21 : 0) <= (v18 < v33 ? (uint32_t)v21 : 0) + (v18 - v33)) break;
                                    v29 = v29 + 1;
                                    if (*(uint64_u *)&local_50[8] == v29) {
                                        v34 = v27;
                                        goto L_b32;
                                    }
                                    v28 = (void *)v28 + 120;
                                }
                                v35 = v20;
                                v36 = v5 + (uint64_t)v19 * 1936;
                                *(uint8_t *)(v36 + v35) = *(uint8_t *)(v24 + v29);
                                v37 = v35 * 120 + (uint64_t)v36;
                                *(uint32_u *)(v37 + 16) = v28->f0x0_32;
                                *(uint32_u *)(v37 + 24) = v28->f0x8_32;
                                *(uint8_t *)(v37 + 28) = v28->f0xc_8;
                                sub_141b77500(v37 + 32, (void *)v28 + 16);
                                sub_141ffe130(v37 + 48, (void *)v28 + 32);
                                sub_141ffe210(v37 + 64, (void *)v28 + 48);
                                sub_14314d9d0(v37 + 80, (void *)v28 + 64);
                                *(uint32_u *)(v37 + 96) = v28->f0x50_32;
                                *(uint32_u *)(v37 + 116) = v28->f0x64_32;
                                *(uint128_u *)(v37 + 100) = *(uint128_u *)((void *)v28 + 84);
                                *(uint64_u *)(v37 + 120) = v28->f0x68_64;
                                *(uint32_u *)(v37 + 128) = v28->f0x70_32;
                                v5 = *(ptr_u *)&g_148003060;
                                v24 = v5 + v23;
                                v38 = *(uint128_t *)v24;
                                v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                                v34 = v39 == 0 ? 16 : ctz32(v39);
                            } else {
                                v34 = v27;
                                v29 = v20;
                            }
                            v40 = v34 - 1;
                            if (v40 == (uint32_t)v29) {
                                v19 = v22;
                                v20 = v29;
                            } else {
                                v41 = (uint32_t)v29;
                                *(uint8_t *)(v24 + v41) = *(uint8_t *)(v24 + v40);
                                v42 = v24 + (uint64_t)v40 * 120;
                                v43 = v24 + v41 * 120;
                                *(uint32_u *)(v43 + 16) = *(uint32_u *)(v42 + 16);
                                *(uint32_u *)(v43 + 24) = *(uint32_u *)(v42 + 24);
                                *(uint8_t *)(v43 + 28) = *(uint8_t *)(v42 + 28);
                                sub_141b77500(v43 + 32, v42 + 32);
                                sub_141ffe130(v43 + 48, v42 + 48);
                                sub_141ffe210(v43 + 64, v42 + 64);
                                sub_14314d9d0(v43 + 80, v42 + 80);
                                *(uint32_u *)(v43 + 96) = *(uint32_u *)(v42 + 96);
                                *(uint32_u *)(v43 + 116) = *(uint32_u *)(v42 + 116);
                                *(uint128_u *)(v43 + 100) = *(uint128_u *)(v42 + 100);
                                *(uint64_u *)(v43 + 120) = *(uint64_u *)(v42 + 120);
                                *(uint32_u *)(v43 + 128) = *(uint32_u *)(v42 + 128);
                                v5 = *(ptr_u *)&g_148003060;
                                v19 = v22;
                                v20 = v40;
                            }
                        L_b32:
                            if ((uint32_t)v34 != 16) break;
                            v44 = *(uint32_u *)&g_148003058;
                            v18 = (v18 + 1) & (v44 - 1);
                            v21 = v44;
                        }
                        v45 = v20;
                        v46 = (uint64_t)v19 * 1936 + (uint64_t)v5;
                        *(uint8_t *)(v45 + v46) = 128;
                        v47 = v45 * 120 + v46;
                        *(uint32_u *)(v47 + 84) = 0;
                        v48 = (void *)(v47 + 88);
                        v49 = *(uint64_u *)v48;
                        if (v49 != 0) {
                            sub_144d9c130(v49);
                        }
                        *(uint32_u *)(v47 + 80) = 0;
                        *(uint64_u *)v48 = 0;
                        *(uint32_u *)(v47 + 68) = 0;
                        v50 = (void *)(v47 + 72);
                        v51 = *(uint64_u *)v50;
                        if (v51 != 0) {
                            sub_144d9c130(v51);
                        }
                        *(uint32_u *)(v47 + 64) = 0;
                        *(uint64_u *)v50 = 0;
                        *(uint32_u *)(v47 + 52) = 0;
                        v52 = (void *)(v47 + 56);
                        v53 = *(uint64_u *)v52;
                        if (v53 != 0) {
                            sub_144d9c130(v53);
                        }
                        *(uint32_u *)(v47 + 48) = 0;
                        *(uint64_u *)v52 = 0;
                        *(uint32_u *)(v47 + 36) = 0;
                        v54 = (void *)(v47 + 40);
                        v55 = *(uint64_u *)v54;
                        if (v55 != 0) {
                            sub_144d9c130(v55);
                        }
                        *(uint32_u *)(v47 + 32) = 0;
                        *(uint64_u *)v54 = 0;
                        *(uint32_u *)&g_14800305c = *(uint32_u *)&g_14800305c - 1;
                        sub_140465670(&g_148003040); return;
                    continue_14314d675:
                        v56 = (v15 - 1) & v15;
                        v15 = v56;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
            sub_140465670(&g_148003040); return;
        }
        v57 = v1;
        v58 = *(uint32_u *)&g_148003040;
        v59 = v1 == v58;
        *(uint32_u *)&g_148003040 = v59 ? v1 + 0x10000 : v58;
        if (v1 != v58) {
            v1 = v59 ? v57 : (uint64_t)v58;
            continue;
        }
        v60 = ((uint32_t)*(uint64_u *)&g_148003050 >> 7) & 0xffffff;
        v61 = *(uint64_u *)&g_148003050;
        v62 = v60;
        while (v62 != 0) {
            if (v61 < 4294967296) {
                pause();
                v61 = *(uint64_u *)&g_148003050;
            } else {
                v63 = *(uint64_u *)&g_148003050;
                v64 = v61 == v63;
                *(uint64_u *)&g_148003050 = v64 ? v61 + -4294967296 : v63;
                v65 = v64 ? v61 : v63;
                if (v61 == v65) goto L_b17;
                v61 = v65;
            }
            v62 = v62 - 1;
        }
        v66 = *(uint64_u *)&g_148003050;
        do {
            *(uint64_u *)local_50 = v66;
            for (; v66 <= 4294967295; v66 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(&g_148003050, 1, local_50) != 0) goto L_b17;
            }
            v67 = *(uint64_u *)&g_148003050;
            v68 = v66 == v67;
            *(uint64_u *)&g_148003050 = v68 ? v66 + -4294967296 : v67;
            v66 = v68 ? v66 : v67;
        } while (*(uint64_u *)local_50 != (uint64_t)v66);
    L_b17:
        v1 = v57;
    }
}

struct s_14314d9d0_0 *sub_14314d9d0(struct s_14314d9d0_0 *a1, struct s_14314d9d0_1 *a2)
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
        sub_14190d670(a1, v2);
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
