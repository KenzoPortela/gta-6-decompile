#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14335a960.h"
#include "unsorted/140003c30.h"
#include "unsorted/140005030.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400580d0.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/141743c70.h"
#include "unsorted/14184eec0.h"
#include "unsorted/14187e590.h"
#include "unsorted/141d41190.h"
#include "unsorted/141e0ee60.h"
#include "unsorted/14206d300.h"
#include "unsorted/142608700.h"
#include "unsorted/142617f70.h"
#include "unsorted/14334c630.h"
#include "unsorted/144d9a260.h"

void sub_14335a960(void *a1)
{
    uint64_t v1, v2;
    struct s_14335a960_32 *v3;
    uint8_t v4, v5;

    v1 = *(uint64_u *)a1;
    v2 = sub_142615d80(v1);
    v3 = (struct s_14335a960_32 *)sub_14335a9b0(v1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x10_8;
    }
    v5 = ((uint8_t)v2 | (v4 & (uint8_t)sub_142617a20(v1))) & 1;
    sub_14335ab60(v1, v5); return;
}

void *sub_14335a9b0(uint64_t a1)
{
    uint32_t v1, v3, v4, v5, v7, v12, v14, v15, v18, v19, v20, v21, v22, v23, v24;
    void *v2, *v13, *v16, *v25;
    uint64_t v6, v8, v10;
    uint128_t v9, v17;
    struct s_14335a9b0_32 *v11;

    v1 = *(uint32_u *)&g_148570298;
    v2 = *(ptr_u *)&g_1485702a0;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 2192 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 2192;
    v7 = v4 & 0xf;
    v8 = (uint64_t)(v4 >> 4) * 2192 + ((v7 << 7) + ((uint64_t)v7 << 3));
    if (v8 != v6) {
        v9 = (uint8_t)a1 & 0x7f;
        v10 = v8 + 16;
        do {
            v11 = *(ptr_u *)(v2 + v10 + 8);
            v12 = v11->f0x0_32;
            if (v12 != 0) {
                v13 = (void *)v11->f0x8_64;
                v14 = (uint32_t)a1 >> 7;
                for (;;) {
                    v15 = v14 & (v12 - 1);
                    v16 = v13 + (uint64_t)v15 * 528;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v18 != 0) {
                        v19 = (uint16_t)v18;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint64_u *)(v16 + 16 + (v20 << 5)) != a1) goto continue_14335aaa5;
                            v21 = (v15 << 4) | v20;
                            if (v21 == -1) goto break_14335aac8;
                            return v13 + (uint64_t)(v21 >> 4) * 528 + ((v20 & 0xf) << 5) + 24;
                        continue_14335aaa5:
                            v22 = (v19 - 1) & v19;
                            v19 = v22;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                    v14 = v15 + 1;
                }
            }
        break_14335aac8:
            if (v4 == v3) {
                v23 = v3;
                goto continue_b26;
            }
            v23 = v4 + 1;
            for (;;) {
                if (v23 >= v3) {
                    if (v23 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v23 >> 4) * 2192 + (v23 & 0xf)))) goto continue_b26;
                v23 = v23 + 1;
            }
            v23 = v3;
        continue_b26:
            v24 = v23 & 0xf;
            v10 = (uint64_t)(v23 >> 4) * 2192 + ((v24 << 7) + ((uint64_t)v24 << 3)) + 16;
            v4 = v23;
        } while (v10 != v6 + 16);
        v25 = NULL;
    } else {
        v25 = NULL;
    }
    return v25;
}

void sub_14335ab60(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v16, v17, v18, v21, v22, v23, v24, v25, v27, v28, v29,
        v30, v45, v46, v47, v50, v51, v52, v53, v54, v55, v56, v57, v60, v61, v64, v65, v66, v67, v71,
        v74, v77;
    uint64_t v2, v19, v26, v31, v32, v33, v34, v35, v36, v37, v38, v40, v42, v44, v58, v68, v69, v72,
        v75;
    void *v3, *v9, *v39, *v41, *v43, *v48, *v62, *v73, *v76;
    uint8_t v4;
    uint128_t v6, v10, v20, v49, v59, v63;
    bool v15;
    struct s_14335ab60_32 *v70;
    uint8_t local_ed;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint8_t local_e0[120];

    v1 = *(uint32_u *)&g_148570288;
    if ((uint8_t)a2 == 0) {
        v2 = v1;
        v3 = *(ptr_u *)&g_148570290;
    } else {
        v3 = *(ptr_u *)&g_148570290;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = (uint32_t)a1 >> 7;
        if (v1 == 0) {
            v6 = v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        } else {
            v6 = v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v7 = v5;
            for (;;) {
                v8 = v7 & (v1 - 1);
                v9 = v3 + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v6));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint64_u *)(v9 + 16 + (v13 << 4)) != a1) goto continue_14335abf6;
                        if ((v13 | (v8 << 4)) == -1) goto break_b11;
                        v2 = v1;
                        goto L_b51;
                    continue_14335abf6:
                        v14 = (v12 - 1) & v12;
                        v12 = v14;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
                v7 = v8 + 1;
            }
        }
    break_b11:
        local_e8 = v5;
        local_ec = ((uint64_t)(uint32_t)a1 & 0xffffffffffffff00) | v4;
        local_ed = a2;
        v2 = v1;
        for (;;) {
            v15 = (uint32_t)v2 == 0;
            if (v15) {
                v16 = 0;
            } else {
                v17 = local_e8;
                for (;;) {
                    v18 = v17 & (uint32_t)(v2 - 1);
                    v19 = (uint64_t)v3 + (uint64_t)v18 * 272;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v6));
                    if (v21 != 0) {
                        v22 = (uint16_t)v21;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint64_u *)(v19 + 16 + (v23 << 4)) != a1) goto continue_14335ac94;
                            v24 = (uint32_t)v2 << 4;
                            v25 = v23 | (v18 << 4);
                            if (v25 == v24) {
                                a2 = (v19 & 0xffffffffffffff00) | local_ed;
                                goto L_b51;
                            }
                            a2 = (v19 & 0xffffffffffffff00) | local_ed;
                            v26 = v25;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)((uint32_t)v26 >> 4) * 272 + ((uint32_t)v26 & 0xf)))) goto L_b51;
                                if (v24 - 1 == (uint32_t)v26) goto L_b51;
                                v26 = (uint32_t)(v26 + 1);
                            }
                        continue_14335ac94:
                            v27 = (v22 - 1) & v22;
                            v22 = v27;
                        } while (v22 != 0);
                    }
                    v28 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                    if (v28 != 0) break;
                    v17 = v18 + 1;
                }
                v29 = *(uint32_u *)&g_14857028c;
                if (v29 != (uint32_t)v2 * 1392 / 100) break;
                v16 = v29;
            }
            v30 = v16 << 1;
            v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
            v32 = (v31 >> 1) | v31;
            v33 = (v32 >> 2) | v32;
            v34 = (v33 >> 4) | v33;
            v35 = (v34 >> 8) | v34;
            v36 = ((v35 >> 16) | v35) + 1;
            v37 = v36 >> 4;
            v38 = v37 * 272;
            v39 = (void *)sub_144d9c140(16, v38);
            *(ptr_u *)&g_148570290 = v39;
            *(uint32_u *)&g_148570288 = (uint32_t)(v36 >> 4);
            v40 = 0;
            do {
                *(uint64_u *)(v39 + v40) = 0x8080808080808080;
                *(uint64_u *)(v39 + v40 + 8) = 0x8080808080808080;
                v40 = v40 + 272;
            } while (v38 != v40);
            if (!v15) {
                v41 = v3;
                do {
                    v42 = 0;
                    do {
                        v43 = v41 + v42;
                        if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b31;
                        v44 = (uint64_t)v41 + 16 + (v42 << 4);
                        v45 = *(uint64_u *)v44;
                        v46 = v45 >> 7;
                        for (;;) {
                            v47 = v46 & (uint32_t)(v37 - 1);
                            v48 = v39 + (uint64_t)v47 * 272;
                            v49 = *(uint128_t *)v48;
                            v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                            if (v50 != 0) break;
                            v46 = v47 + 1;
                        }
                        v51 = ctz32(v50);
                        *(uint8_t *)(v48 + v51) = (uint8_t)v45 & 0x7f;
                        *(uint128_u *)(v48 + (v51 << 4) + 16) = *(uint128_u *)v44;
                        *(uint8_t *)v43 = 128;
                    continue_b31:
                        v42 = v42 + 1;
                    } while (v42 != 16);
                    v41 = v41 + 272;
                } while ((uint64_t)v41 != (uint64_t)(uint32_t)v2 * 272 + (uint64_t)v3);
            }
            if (v3 == NULL) {
                v3 = v39;
                v2 = (uint32_t)(v36 >> 4);
            } else {
                sub_144d9c130(v3);
                v3 = *(ptr_u *)&g_148570290;
                v2 = *(uint32_u *)&g_148570288;
            }
        }
        v52 = ctz32(v28);
        v53 = (v18 << 4) | v52;
        *(uint8_t *)(v19 + v52) = local_ec;
        *(uint32_u *)&g_14857028c = v29 + 1;
        v54 = (uint32_t)v2 << 4;
        if (v53 != v54) {
            a2 = (v19 & 0xffffffffffffff00) | local_ed;
            v55 = v53;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v55 >> 4) * 272 + (v55 & 0xf)))) {
                    v56 = v55;
                    goto L_b50;
                }
                v57 = v55 + 1;
                v55 = v57;
            } while (v54 != v55);
            v56 = v54;
        } else {
            v56 = v54;
            a2 = (v19 & 0xffffffffffffff00) | local_ed;
        }
    L_b50:
        v58 = ((v56 & 0xf) << 4) + ((uint64_t)(v56 >> 4) * 272 + (uint64_t)v3);
        *(uint64_u *)(v58 + 16) = a1;
        *(uint64_u *)(v58 + 24) = 0;
    }
L_b51:
    if ((uint32_t)v2 == 0) {
        return;
    }
    v59 = (uint8_t)a1 & 0x7f;
    v60 = (uint32_t)a1 >> 7;
    for (;;) {
        v61 = v60 & ((uint32_t)v2 - 1);
        v62 = v3 + (uint64_t)v61 * 272;
        v63 = *(uint128_t *)v62;
        v64 = movemask8x16(v_eq8x16(v63, v_shuffle8x16(v59, v59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v64 != 0) {
            v65 = (uint16_t)v64;
            do {
                v66 = ctz32(v65);
                if (*(uint64_u *)(v62 + 16 + (v66 << 4)) != a1) goto continue_14335af57;
                v67 = (v61 << 4) | v66;
                v68 = ((v66 & 0xf) << 4) + ((uint64_t)v3 + (uint64_t)(v67 >> 4) * 272);
                v69 = v67 != -1 ? v68 + 16 : 0;
                if (v67 == -1) {
                    return;
                }
                if ((uint8_t)a2 == 0) {
                    *(uint32_u *)(v69 + 8) = 0;
                    *(uint32_u *)(v68 + 28) = 0;
                    sub_1426175d0(a1, 0, 0); return;
                }
                v70 = (struct s_14335ab60_32 *)sub_14335b100(sub_14335a9b0(a1));
                if (v70 == NULL) {
                    return;
                }
                v71 = v70->f0x0_32;
                v72 = sub_14335b1d0(v71, v70->f0x4_32);
                v73 = (void *)(v68 + 28);
                *(uint32_u *)v73 = v72;
                if ((uint32_t)v72 == 0) {
                    *(v256_u *)&local_e0[56] = v256(0, 0, 0, 0);
                    *(uint128_u *)&local_e0[33] = 0;
                    *(v256_u *)&local_e0[88] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
                    *(uint32_u *)local_e0 = v71;
                    *(uint16_u *)&local_e0[4] = 14;
                    *(uint8_t *)&local_e0[6] = 1;
                    *(v256_u *)&local_e0[8] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_e0[23] = 0;
                    *(uint8_t *)&local_e0[27] = 1;
                    *(uint8_t *)&local_e0[42] = 1;
                    sub_1418501e0(&local_e4, local_e0);
                    v74 = local_e4;
                    *(uint32_u *)v73 = v74;
                    if (v74 == 0) {
                        v75 = 0;
                    } else {
                        sub_14206d300(v74, v70->f0x4_32);
                        sub_141743c70(*(uint32_u *)v73);
                        v75 = *(uint32_u *)v73;
                    }
                    sub_14335b2d0(v71, v70->f0x4_32, v75);
                    v72 = *(uint32_u *)v73;
                }
                v76 = (void *)(v69 + 8);
                if (*(uint32_u *)v76 == (uint32_t)v72) {
                    return;
                }
                sub_1426175d0(a1, 0, (uint32_t)v72);
                sub_142617f70(*(uint32_u *)v73, a1);
                *(uint32_u *)v76 = *(uint32_u *)v73;
                return;
            continue_14335af57:
                v77 = (v65 - 1) & v65;
                v65 = v77;
            } while (v65 != 0);
        }
        if (movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0)) != 0) break;
        v60 = v61 + 1;
    }
    return;
}

void *sub_14335b100(struct s_14335b100_0 *a1)
{
    uint16_t v1;
    uint32_t v2, v5, v6, v7, v8, v9, v10;
    void *v3;
    uint64_t v4;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return NULL;
    }
    if (a1->f0x11_8 == 0) {
        return (void *)a1->f0x0_64;
    }
    v2 = *(uint32_u *)&g_14ab5cdd0;
    v3 = (void *)a1->f0x0_64;
    v4 = (uint64_t)((uint32_t)v1 << 2) * 5;
    if ((int32_t)v2 < 0) {
        for (;;) {
            v5 = *(uint32_u *)(v3 + 8);
            v6 = *(uint32_u *)(v3 + 12);
            if (v5 < v6) {
                if (v2 >= v5 && v2 <= v6) {
                    return v3;
                }
            } else if (v2 >= v5) {
                return v3;
            }
            if (v4 == 20) {
                return NULL;
            }
            v3 = v3 + 20;
            v4 = v4 - 20;
        }
    }
    if ((int32_t)v2 > 24) {
        for (;;) {
            v7 = *(uint32_u *)(v3 + 8);
            v8 = *(uint32_u *)(v3 + 12);
            if ((v7 >= v8 || v2 >= v7) && v2 <= v8) {
                return v3;
            }
            if (v4 == 20) {
                return NULL;
            }
            v3 = v3 + 20;
            v4 = v4 - 20;
        }
    }
    for (;;) {
        v9 = *(uint32_u *)(v3 + 8);
        v10 = *(uint32_u *)(v3 + 12);
        if (v9 < v10) {
            if (v2 >= v9 && v2 <= v10) {
                return v3;
            }
        } else if (((v2 >= v9) | (v2 <= v10)) != 0) {
            return v3;
        }
        if (v4 == 20) {
            return NULL;
        }
        v3 = v3 + 20;
        v4 = v4 - 20;
    }
}

int32_t sub_14335b1d0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v16, v19, v20;
    void *v5, *v9, *v17;
    uint128_t v6, v10;
    uint64_t v15, v18;

    v1 = *(uint32_u *)&g_148570268;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_148570270;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 24) != a1) goto continue_14335b2a6;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                v15 = (uint64_t)v5 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                v16 = *(uint32_u *)(v15 + 28);
                if (v16 == 0) {
                    return 0;
                }
                v17 = *(ptr_u *)(v15 + 32);
                v18 = (uint64_t)v16 << 3;
                do {
                    if (*(uint32_u *)(v17 + 4) == a2) {
                        return *(uint32_u *)v17;
                    }
                    v17 = v17 + 8;
                    v18 = v18 - 8;
                } while (v18 != 0);
                return 0;
            continue_14335b2a6:
                v19 = (v12 - 1) & v12;
                v12 = v19;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v20 = 0;
            break;
        }
        v7 = v8 + 1;
    }
    return v20;
}

void sub_14335b2d0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v16, v20;
    void *v5, *v9, *v17, *v19;
    uint128_t v6, v10;
    uint64_t v15, v18;

    v1 = *(uint32_u *)&g_148570268;
    if (v1 == 0) {
        return;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_148570270;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 24) != a1) goto continue_14335b3a8;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                v15 = (uint64_t)v5 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                v16 = *(uint32_u *)(v15 + 28);
                if (v16 == 0) {
                    return;
                }
                v17 = *(ptr_u *)(v15 + 32);
                v18 = 0;
                for (;;) {
                    v19 = v17 + v18;
                    if (*(uint32_u *)(v19 + 4) == a2) {
                        *(uint32_u *)v19 = a3;
                    }
                    v18 = v18 + 8;
                    if ((uint64_t)v16 << 3 == v18) {
                        return;
                    }
                }
            continue_14335b3a8:
                v20 = (v12 - 1) & v12;
                v12 = v20;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}
