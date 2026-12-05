#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14161a790.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14049e200.h"
#include "unsorted/140c753c0.h"
#include "unsorted/140db5ff0.h"
#include "unsorted/14128d7b0.h"
#include "unsorted/141e49eb0.h"
#include "unsorted/144e9b630.h"
#include "unsorted/1455db8cc.h"

void sub_14161a790(struct s_14161a790_0 *a1)
{
    uint8_t v1;
    struct s_14161a790_32 *v2;
    uint32_t v3, v4, v5, v7, v8, v9, v10, v11, v14, v15, v18, v19, v20, v21, v26, v28, v31, v32, v33,
        v34, v35, v36, v37, v43, v44, v47, v48, v49, v50, v56, v57, v61, v62, v63;
    void *v6, *v16, *v27, *v29, *v41, *v53, *v54, *v59, *v60;
    uint128_t v12, v13, v17, v30, v42, v55;
    uint64_t v22, v23, v24, v25, v38, v39, v40, v46, v51, v52, v58;
    struct s_14161a790_33 *v45;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_5e[6];

    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    sub_140c75480(&g_148009ac0);
    v5 = *(uint32_u *)&g_148009970;
    if (v5 == 0) {
        sub_144e9b630(&g_148009ac0);
        return;
    }
    v6 = *(ptr_u *)&g_148009978;
    v7 = v3 | (((uint32_t)v1 & 0x1f) << 17) | ((v4 << 5) & 0xffc00000);
    v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
    v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
    v10 = (v9 >> 16) ^ v9;
    v11 = v10 >> 7;
    v12 = (uint8_t)v10 & 0x7f;
    v13 = v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v14 = v11;
    for (;;) {
        v15 = v14 & (v5 - 1);
        v16 = v6 + (uint64_t)v15 * 336;
        v17 = *(uint128_t *)v16;
        v18 = movemask8x16(v_eq8x16(v17, v13));
        if (v18 != 0) {
            v19 = (uint16_t)v18;
            do {
                v20 = ctz32(v19);
                if (*(uint32_u *)(v16 + 16 + (uint64_t)v20 * 20) != v7) goto continue_14161a87a;
                v21 = (v15 << 4) | v20;
                if (v21 == -1) {
                    sub_144e9b630(&g_148009ac0);
                    return;
                }
                sub_14047fe70(local_5e);
                v22 = (uint64_t)v6 + (uint64_t)(v21 >> 4) * 336 + (uint64_t)(v20 & 0xf) * 20;
                *(uint16_u *)local_5e = *(uint16_u *)(v22 + 28);
                *(uint16_u *)&local_5e[2] = *(uint16_u *)(v22 + 30);
                *(uint8_t *)&local_5e[4] = *(uint8_t *)(v22 + 32);
                *(uint8_t *)&local_5e[5] = *(uint8_t *)(v22 + 33);
                local_64 = *(uint32_u *)(v22 + 24);
                local_68 = *(uint32_u *)(v22 + 20);
                v23 = sub_14161ae70(local_5e);
                v24 = sub_14161abc0(&local_64);
                v25 = sub_14161abc0(&local_68);
                if ((uint8_t)v23 != 0 || (uint8_t)v24 != 0 || (uint8_t)v25 != 0) {
                    sub_14161ae40();
                }
                v26 = *(uint32_u *)&g_148009970;
                if (v26 == 0) {
                    sub_144e9b630(&g_148009ac0);
                    return;
                }
                v27 = *(ptr_u *)&g_148009978;
                for (;;) {
                    v28 = v11 & (v26 - 1);
                    v29 = v27 + (uint64_t)v28 * 336;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_eq8x16(v30, v13));
                    if (v31 != 0) {
                        v32 = (uint16_t)v31;
                        do {
                            v33 = ctz32(v32);
                            if (*(uint32_u *)(v29 + 16 + (uint64_t)v33 * 20) != v7) goto continue_14161a9a4;
                            v34 = (v28 << 4) | v33;
                            if (v34 == -1) {
                                sub_144e9b630(&g_148009ac0);
                                return;
                            }
                            v35 = v34 >> 4;
                            v36 = v35;
                            v37 = v33 & 0xf;
                            v38 = v26;
                            for (;;) {
                                v39 = v35;
                                v40 = v39 * 336;
                                v41 = v27 + v40;
                                v42 = *(uint128_t *)v41;
                                v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                                v44 = v43 == 0 ? 16 : ctz32(v43);
                                if (v35 != v36) {
                                    if (v44 == 0) break;
                                    v45 = v41 + 16;
                                    v46 = 0;
                                    while ((v47 = v45->f0x0_32, v48 = ((v47 >> 16) ^ v47) * 0x85ebca6b, v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35, v50 = ((v49 >> 7) ^ (v49 >> 23)) & (uint32_t)(v38 - 1), (v36 < v50 ? (uint32_t)v38 : 0) + (v36 - v50) > (v35 < v50 ? (uint32_t)v38 : 0) + (v35 - v50))) {
                                        v46 = v46 + 1;
                                        if (v44 == v46) {
                                            v51 = v44;
                                            goto L_b32;
                                        }
                                        v45 = (void *)v45 + 20;
                                    }
                                    v52 = v37;
                                    v53 = v27 + (uint64_t)v36 * 336;
                                    *(uint8_t *)(v53 + v52) = *(uint8_t *)(v41 + v46);
                                    v54 = v53 + v52 * 20;
                                    *(uint32_u *)(v54 + 16) = v45->f0x0_32;
                                    *(uint32_u *)(v54 + 28) = v45->f0xc_32;
                                    *(uint8_t *)(v54 + 32) = v45->f0x10_8;
                                    *(uint8_t *)(v54 + 33) = v45->f0x11_8;
                                    *(uint32_u *)(v54 + 24) = v45->f0x8_32;
                                    *(uint32_u *)(v54 + 20) = v45->f0x4_32;
                                    v27 = *(ptr_u *)&g_148009978;
                                    v41 = v27 + v40;
                                    v55 = *(uint128_t *)v41;
                                    v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                                    v51 = v56 == 0 ? 16 : ctz32(v56);
                                } else {
                                    v51 = v44;
                                    v46 = v37;
                                }
                                v57 = v51 - 1;
                                if (v57 != (uint32_t)v46) {
                                    v58 = (uint32_t)v46;
                                    *(uint8_t *)(v41 + v58) = *(uint8_t *)(v41 + v57);
                                    v59 = v41 + (uint64_t)v57 * 20;
                                    v60 = v41 + v58 * 20;
                                    *(uint32_u *)(v60 + 16) = *(uint32_u *)(v59 + 16);
                                    *(uint32_u *)(v60 + 28) = *(uint32_u *)(v59 + 28);
                                    *(uint8_t *)(v60 + 32) = *(uint8_t *)(v59 + 32);
                                    *(uint8_t *)(v60 + 33) = *(uint8_t *)(v59 + 33);
                                    *(uint64_u *)(v60 + 20) = *(uint64_u *)(v59 + 20);
                                    v27 = *(ptr_u *)&g_148009978;
                                    v36 = v39;
                                    v37 = v57;
                                } else {
                                    v36 = v39;
                                    v37 = v46;
                                }
                            L_b32:
                                if ((uint32_t)v51 != 16) break;
                                v61 = *(uint32_u *)&g_148009970;
                                v35 = (v35 + 1) & (v61 - 1);
                                v38 = v61;
                            }
                            *(uint8_t *)(v27 + (uint64_t)v36 * 336 + v37) = 128;
                            *(uint32_u *)&g_148009974 = *(uint32_u *)&g_148009974 - 1;
                            sub_144e9b630(&g_148009ac0);
                            return;
                        continue_14161a9a4:
                            v62 = (v32 - 1) & v32;
                            v32 = v62;
                        } while (v32 != 0);
                    }
                    if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                        sub_144e9b630(&g_148009ac0);
                        return;
                    }
                    v11 = v28 + 1;
                }
            continue_14161a87a:
                v63 = (v19 - 1) & v19;
                v19 = v63;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
        v14 = v15 + 1;
    }
    sub_144e9b630(&g_148009ac0);
    return;
}

int8_t sub_14161abc0(void *a1)
{
    uint32_t v1, v7, v8, v9, v11, v12, v15, v16, v17, v18, v19, v20, v21, v25, v26, v29, v34, v35, v37;
    uint64_t v2, v4, v5, v13, v22, v23, v27, v28, v30, v31, v32, v36;
    void *v3;
    int32_t v6;
    uint128_t v10, v14, v24, v33;
    uint8_t local_58[17];

    sub_141e49eb0(&g_148009990, local_58, a1);
    v1 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v2 = v1 >> 4;
        v3 = *(ptr_u *)local_58;
        v4 = v1 & 0xf;
    } else {
        v3 = *(ptr_u *)local_58;
        v4 = v1 & 0xf;
        v2 = v1 >> 4;
        *(uint32_u *)(v3 + v2 * 144 + (v4 << 3) + 16) = *(uint32_u *)a1;
    }
    v5 = v2 * 144 + (uint64_t)v3 + (v4 << 3) + 20;
    v6 = *(uint32_u *)v5;
    *(uint32_u *)v5 = v6 - 1;
    if (v6 > 1) {
        return v6 < 2;
    }
    v7 = *(uint32_u *)&g_148009990;
    if (v7 == 0) {
        return v6 < 2;
    }
    v8 = *(uint32_u *)a1;
    v9 = v7 - 1;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v9;
        v13 = (uint64_t)v12 * 144 + (uint64_t)g_1480099a0;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v8) goto continue_14161acad;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return v6 < 2;
                }
                v19 = v18 >> 4;
                v20 = v19;
                v21 = v17 & 0xf;
                for (;;) {
                    v22 = v19;
                    v23 = v22 * 144 + (uint64_t)g_1480099a0;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                    v26 = v25 == 0 ? 16 : ctz32(v25);
                    if (v19 != v20) {
                        if (v26 == 0) break;
                        v27 = 0;
                        for (;;) {
                            v28 = v23 + (v27 << 3) + 16;
                            v29 = (*(uint32_u *)v28 >> 7) & (v7 + 0x1ffffff);
                            if ((v20 < v29 ? v7 : 0) + (v20 - v29) <= (v19 < v29 ? v7 : 0) + (v19 - v29)) break;
                            v27 = v27 + 1;
                            if (v26 == v27) {
                                v30 = v26;
                                goto L_b25;
                            }
                        }
                        v31 = v21;
                        v32 = (uint64_t)v20 * 144 + (uint64_t)g_148009870;
                        *(uint8_t *)(v31 + v32 + 304) = *(uint8_t *)(v23 + v27);
                        *(uint64_u *)(v32 + (v31 << 3) + 320) = *(uint64_u *)v28;
                        v33 = *(uint128_t *)v23;
                        v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                        v30 = v34 == 0 ? 16 : ctz32(v34);
                    } else {
                        v30 = v26;
                        v27 = v21;
                    }
                    v35 = v30 - 1;
                    if (v35 != (uint32_t)v27) {
                        v36 = (uint32_t)v27;
                        *(uint8_t *)(v23 + v36) = *(uint8_t *)(v23 + v35);
                        *(uint64_u *)(v23 + (v36 << 3) + 16) = *(uint64_u *)(v23 + ((uint64_t)v35 << 3) + 16);
                        v20 = v22;
                        v21 = v35;
                    } else {
                        v20 = v22;
                        v21 = v27;
                    }
                L_b25:
                    if ((uint32_t)v30 != 16) break;
                    v19 = (v19 + 1) & v9;
                }
                *(uint8_t *)(g_148009870 + (uint64_t)v20 * 144 + v21 + 304) = 128;
                *(uint32_u *)&g_148009994 = *(uint32_u *)&g_148009994 - 1;
                return v6 < 2;
            continue_14161acad:
                v37 = (v16 - 1) & v16;
                v16 = v37;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return v6 < 2;
}

void sub_14161ae40(void)
{
    uint32_t v1;

    *(uint32_u *)&g_14800996c = 0;
    v1 = *(uint32_u *)&g_14800995c;
    if (v1 == 0) {
        return;
    }
    memset(*(uint64_u *)&g_148009960, 0, v1); return;
}

int8_t sub_14161ae70(struct s_14161ae70_0 *a1)
{
    uint32_t v1, v11, v12, v15, v17, v20, v21, v22, v24, v25, v26, v27, v33, v34, v37, v43, v44, v48,
        v49;
    void *v2, *v6, *v14, *v18, *v31, *v41, *v46, *v47;
    uint64_t v3, v4, v5, v7, v8, v23, v28, v29, v30, v36, v38, v39, v40, v45;
    int32_t v9;
    bool v10;
    uint16_t v13;
    uint128_t v16, v19, v32, v42;
    struct s_14161ae70_33 *v35;
    uint8_t local_90[8];
    uint32_t local_84;
    uint8_t local_80[17];

    sub_14128d930(local_80, a1);
    v1 = *(uint32_u *)&local_80[12];
    if (*(uint8_t *)&local_80[16] != 0) {
        v2 = *(ptr_u *)local_80;
        v3 = v1 & 0xf;
        v4 = v1 >> 4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = v4 * 208 + (uint64_t)v2 + v3 * 12;
        v6 = (void *)(v5 + 16);
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        if (*(uint64_u *)v7 == 0) {
            *(uint16_u *)v6 = 0;
        }
        *(uint16_u *)v6 = a1->f0x0_16;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v7 == 0) {
            *(uint16_u *)(v5 + 18) = 0;
        }
        *(uint16_u *)(v5 + 18) = a1->f0x2_16;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v7 == 0) {
            *(uint8_t *)(v5 + 20) = 0;
        }
        *(uint8_t *)(v5 + 20) = a1->f0x4_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v7 == 0) {
            *(uint8_t *)(v5 + 21) = 0;
        }
        *(uint8_t *)(v5 + 21) = a1->f0x5_8;
    } else {
        v4 = v1 >> 4;
        v3 = v1 & 0xf;
        v2 = *(ptr_u *)local_80;
    }
    v8 = v4 * 208 + (uint64_t)v2 + v3 * 12 + 24;
    v9 = *(uint32_u *)v8;
    *(uint32_u *)v8 = v9 - 1;
    v10 = v9 < 2;
    if (!v10) {
        return v10;
    }
    v11 = *(uint32_u *)&g_148009980;
    if (v11 == 0) {
        return v10;
    }
    v12 = a1->f0x4_8;
    v13 = a1->f0x2_16;
    v14 = *(ptr_u *)&g_148009988;
    v15 = v11 - 1;
    local_84 = v15;
    *(uint32_u *)local_90 = v12;
    v16 = (uint8_t)v13 & 0x7f;
    v17 = (((v12 << 17) | v13) >> 7) & v15;
    for (;;) {
        v18 = v14 + (uint64_t)v17 * 208;
        v19 = *(uint128_t *)v18;
        v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v20 != 0) {
            v21 = (uint16_t)v20;
            do {
                v22 = ctz32(v21);
                v23 = (uint64_t)v18 + 16 + (uint64_t)v22 * 12;
                if ((uint8_t)sub_14047fd50(*(uint16_u *)(v23 + 2), *(uint8_t *)(v23 + 4), v13, (uint8_t)*(uint32_u *)local_90) == 0) goto continue_14161af83;
                v24 = (v17 << 4) | v22;
                if (v24 == -1) {
                    return v10;
                }
                v25 = v24 >> 4;
                v26 = v25;
                v27 = v22 & 0xf;
                v28 = v11;
                for (;;) {
                    v29 = v25;
                    v30 = v29 * 208;
                    v31 = v14 + v30;
                    v32 = *(uint128_t *)v31;
                    v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                    v34 = v33 == 0 ? 16 : ctz32(v33);
                    if (v25 != v26) {
                        if (v34 == 0) break;
                        *(ptr_u *)local_90 = v14;
                        v35 = v31 + 16;
                        v36 = 0;
                        for (;;) {
                            v37 = ((v35->f0x2_16 | ((uint32_t)v35->f0x4_8 << 17)) >> 7) & (uint32_t)(v28 - 1);
                            if ((v26 < v37 ? (uint32_t)v28 : 0) + (v26 - v37) <= (v25 < v37 ? (uint32_t)v28 : 0) + (v25 - v37)) break;
                            v36 = v36 + 1;
                            if (v34 == v36) {
                                v38 = v34;
                                v14 = *(ptr_u *)local_90;
                                goto L_b24;
                            }
                            v35 = (void *)v35 + 12;
                        }
                        v39 = v27;
                        v40 = *(uint64_u *)local_90 + (uint64_t)v26 * 208;
                        *(uint8_t *)(v39 + v40) = *(uint8_t *)(v31 + v36);
                        v41 = (void *)(v40 + v39 * 12);
                        *(uint32_u *)(v41 + 16) = v35->f0x0_32;
                        *(uint8_t *)(v41 + 20) = v35->f0x4_8;
                        *(uint8_t *)(v41 + 21) = v35->f0x5_8;
                        *(uint32_u *)(v41 + 24) = v35->f0x8_32;
                        v14 = *(ptr_u *)&g_148009988;
                        v31 = v14 + v30;
                        v42 = *(uint128_t *)v31;
                        v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                        v38 = v43 == 0 ? 16 : ctz32(v43);
                    } else {
                        v38 = v34;
                        v36 = v27;
                    }
                    v44 = v38 - 1;
                    if (v44 != (uint32_t)v36) {
                        v45 = (uint32_t)v36;
                        *(uint8_t *)(v31 + v45) = *(uint8_t *)(v31 + v44);
                        v46 = v31 + (uint64_t)v44 * 12;
                        v47 = v31 + v45 * 12;
                        *(uint32_u *)(v47 + 16) = *(uint32_u *)(v46 + 16);
                        *(uint8_t *)(v47 + 20) = *(uint8_t *)(v46 + 20);
                        *(uint8_t *)(v47 + 21) = *(uint8_t *)(v46 + 21);
                        *(uint32_u *)(v47 + 24) = *(uint32_u *)(v46 + 24);
                        v14 = *(ptr_u *)&g_148009988;
                        v26 = v29;
                        v27 = v44;
                    } else {
                        v26 = v29;
                        v27 = v36;
                    }
                L_b24:
                    if ((uint32_t)v38 != 16) break;
                    v48 = *(uint32_u *)&g_148009980;
                    v25 = (v25 + 1) & (v48 - 1);
                    v28 = v48;
                }
                *(uint8_t *)(v14 + (uint64_t)v26 * 208 + v27) = 128;
                *(uint32_u *)&g_148009984 = *(uint32_u *)&g_148009984 - 1;
                return v10;
            continue_14161af83:
                v49 = (v21 - 1) & v21;
                v21 = v49;
            } while (v21 != 0);
        }
        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
        v17 = (v17 + 1) & local_84;
    }
    return v10;
}
