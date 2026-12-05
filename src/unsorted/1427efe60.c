#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427efe60.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140107ca0.h"
#include "unsorted/140164010.h"
#include "unsorted/141285aa0.h"
#include "unsorted/141621a70.h"
#include "unsorted/141d07e50.h"
#include "unsorted/142a885c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

int8_t sub_1427efe60(struct s_1427efe60_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v8, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v23, v24, v25, v29,
        v44, v45, v49, v50;
    void *v2, *v9, *v22, *v28, *v39, *v41, *v42, *v47, *v51, *v52, *v53, *v54;
    uint64_t v6, v16, v27, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v43, v46;
    uint8_t v7;
    uint128_t v10, v48;
    struct s_1427efe60_33 *v26;
    uint64_t local_160;
    uint8_t local_158[8];

    local_160 = a2;
    for (;;) {
        v1 = a1->f0x8_32;
        v2 = (void *)a1->f0x10_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint64_u *)(local_160 + 184);
            v7 = (uint8_t)v6 & 0x7f;
            v8 = ((uint32_t)v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 528;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint64_u *)(v9 + 16 + (v13 << 5)) != v6) goto continue_1427eff15;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            return 1;
                        }
                        v16 = v15;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v16 >> 4) * 528 + ((uint32_t)v16 & 0xf)))) {
                                return 1;
                            }
                            if (v14 - 1 != (uint32_t)v16) {
                                v16 = (uint32_t)(v16 + 1);
                            } else {
                                break;
                            }
                        }
                        return 1;
                    continue_1427eff15:
                        v17 = (v12 - 1) & v12;
                        v12 = v17;
                    } while (v12 != 0);
                }
                v18 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v18 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v19 = a1->f0xc_32;
            if (v19 != v1 * 1392 / 100) {
                v20 = ctz32(v18);
                *(uint8_t *)(v9 + v20) = v7;
                a1->f0xc_32 = a1->f0xc_32 + 1;
                v21 = (v8 << 4) | v20;
                v22 = (void *)a1->f0x10_64;
                v23 = a1->f0x8_32 << 4;
                if (v21 == v23) {
                    v24 = v21;
                } else {
                    v24 = v21;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 528 + (v24 & 0xf)))) break;
                        v25 = v24 + 1;
                        if (v23 == v25) {
                            v24 = v23;
                            break;
                        }
                        v24 = v25;
                    }
                }
                v26 = (struct s_1427efe60_33 *)local_160;
                v27 = ((v24 & 0xf) << 5) + ((uint64_t)v22 + (uint64_t)(v24 >> 4) * 528);
                v28 = (void *)(v27 + 24);
                *(uint64_u *)(v27 + 16) = v26->f0xb8_64;
                *(uint64_u *)(v27 + 32) = 0;
                *(uint32_u *)(v27 + 40) = 0;
                *(uint8_t *)v28 = 1;
                *(uint8_t *)local_158 = 0;
                sub_141d08000(local_158, "%s.%s", v26, "zmt");
                sub_1427f0620(local_158, v28);
                sub_142a885c0(*(uint64_u *)&g_1478aee80, v28);
                break;
            }
            v3 = v19;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 528;
        sub_144fc9930(local_158, 0);
        v37 = sub_144d9c140(16, v36);
        sub_144fd9d80(*(uint64_u *)local_158);
        a1->f0x10_64 = v37;
        a1->f0x8_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)((void *)(v37 + v38) + 8) = 0x8080808080808080;
            v38 = v38 + 528;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = v2;
            do {
                v40 = 0;
                do {
                    v41 = v39 + v40;
                    if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b20;
                    v42 = (void *)a1->f0x10_64;
                    v43 = (uint64_t)v39 + 16 + (v40 << 5);
                    v44 = *(uint64_u *)v43;
                    v45 = a1->f0x8_32 - 1;
                    v46 = (v44 >> 7) & v45;
                    for (;;) {
                        v47 = v42 + v46 * 528;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                        if (v49 != 0) break;
                        v46 = ((uint32_t)v46 + 1) & v45;
                    }
                    v50 = ctz32(v49);
                    *(uint8_t *)(v47 + v50) = (uint8_t)v44 & 0x7f;
                    v51 = v47 + (v50 << 5);
                    *(uint64_u *)(v51 + 16) = *(uint64_u *)v43;
                    v52 = (void *)(v43 + 8);
                    *(uint8_t *)(v51 + 24) = *(uint8_t *)v52;
                    v53 = (void *)(v43 + 16);
                    *(uint64_u *)(v51 + 32) = *(uint64_u *)v53;
                    v54 = (void *)(v43 + 24);
                    *(uint32_u *)(v51 + 40) = *(uint32_u *)v54;
                    *(uint64_u *)v53 = 0;
                    *(uint32_u *)v54 = 0;
                    *(uint8_t *)v52 = 1;
                    *(uint8_t *)v41 = 128;
                continue_b20:
                    v40 = v40 + 1;
                } while (v40 != 16);
                v39 = v39 + 528;
            } while ((uint64_t)v39 != (uint64_t)v4 * 528 + (uint64_t)v2);
        }
        sub_144fc9930(local_158, 0);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        sub_144fd9d80(*(uint64_u *)local_158);
    }
    return 1;
}

void sub_1427f0220(struct s_1427f0220_0 *a1, struct s_1427f0220_1 *a2)
{
    uint32_t v1, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v28, v29, v30, v33,
        v41, v42;
    void *v2, *v7, *v24, *v26, *v35, *v38, *v44, *v45, *v46, *v48, *v50, *v51, *v56;
    uint64_t v3, v18, v22, v23, v25, v32, v34, v36, v39, v43, v49, v52, v53, v54, v57;
    uint128_t v4, v8, v27, v40;
    struct s_1427f0220_32 *v31;
    uint16_t v37, v47, v55;
    uint64_t local_50;
    uint32_t local_44;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x10_64;
    } else {
        v3 = a2->f0xb8_64;
        v2 = (void *)a1->f0x10_64;
        v4 = (uint8_t)v3 & 0x7f;
        v5 = (uint32_t)v3 >> 7;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = v2 + (uint64_t)v6 * 528;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint64_u *)(v7 + 16 + (v11 << 5)) != v3) goto continue_1427f029a;
                    v12 = v11 | (v6 << 4);
                    if (v12 == -1) goto break_b12;
                    v13 = v1 << 4;
                    if (v12 == v13) {
                        v14 = v12;
                        v15 = v12;
                        goto L_b15;
                    }
                    v14 = v12;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v14 >> 4) * 528 + (v14 & 0xf)))) {
                            v15 = v13;
                            goto L_b15;
                        }
                        v16 = v14 + 1;
                        if (v13 == v16) {
                            v15 = v13;
                            goto L_b14;
                        }
                        v14 = v16;
                    }
                continue_1427f029a:
                    v17 = (v10 - 1) & v10;
                    v10 = v17;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    break_b12:;
    }
    v15 = v1 << 4;
L_b14:
    v14 = v15;
L_b15:
    v18 = (uint64_t)(v14 >> 4) * 528 + ((v14 & 0xf) << 5);
    if (v18 == (uint64_t)(v1 & 0xfffffff) * 528) {
        return;
    }
    sub_142a893f0(*(uint64_u *)&g_1478aee80, v2 + (v18 + 16) + 8);
    if (v14 != v15) {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v14 >> 4) * 528 + (v14 & 0xf)))) {
                v15 = v14;
                goto L_b23;
            }
            v19 = v14 + 1;
            v14 = v19;
        } while (v15 != v14);
    }
L_b23:
    local_50 = (uint64_t)a1;
    v20 = v15 >> 4;
    v21 = v20;
    v22 = v15 & 0xf;
    for (;;) {
        v23 = v20;
        v24 = (void *)a1->f0x10_64;
        v25 = v23 * 528;
        v26 = v24 + v25;
        v27 = *(uint128_t *)v26;
        v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
        v29 = v28 == 0 ? 16 : ctz32(v28);
        if (v20 != v21) {
            if (v29 == 0) break;
            v30 = a1->f0x8_32;
            v22 = (uint32_t)v22;
            v31 = v26 + 16;
            v32 = 0;
            while ((v33 = (v31->f0x0_32 >> 7) & (v30 - 1), v21 - v33 + (v21 < v33 ? v30 : 0) > (v20 < v33 ? v30 : 0) + (v20 - v33))) {
                v32 = v32 + 1;
                if (v29 == v32) {
                    v34 = v29;
                    goto L_b45;
                }
                v31 = (void *)v31 + 32;
            }
            v35 = v24 + (uint64_t)v21 * 528;
            *(uint8_t *)(v35 + v22) = *(uint8_t *)(v26 + v32);
            v36 = (v22 << 5) + (uint64_t)v35;
            *(uint64_u *)(v36 + 16) = v31->f0x0_64;
            *(uint8_t *)(v36 + 24) = v31->f0x8_8;
            v37 = *(uint16_u *)(v36 + 42);
            if (v37 != 0) {
                v38 = *(ptr_u *)(v36 + 32);
                v39 = 0;
                do {
                    sub_140164010(*(uint64_u *)(v38 + v39 + 8));
                    v39 = v39 + 24;
                } while ((uint64_t)((uint32_t)v37 << 3) * 3 != v39);
                if (v38 != NULL) {
                    sub_144d9c130(v38);
                }
            }
            *(uint64_u *)(v36 + 32) = v31->f0x10_64;
            *(uint32_u *)(v36 + 40) = v31->f0x18_32;
            v31->f0x10_64 = 0;
            v31->f0x18_32 = 0;
            v31->f0x8_8 = 1;
            v26 = (void *)(a1->f0x10_64 + v25);
            v40 = *(uint128_t *)v26;
            v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
            v34 = v41 == 0 ? 16 : ctz32(v41);
        } else {
            v34 = v29;
            v32 = (uint32_t)v22;
        }
        v42 = v34 - 1;
        if (v42 != (uint32_t)v32) {
            local_44 = v42;
            v43 = (uint32_t)v32;
            *(uint8_t *)(v26 + v43) = *(uint8_t *)(v26 + v42);
            v44 = v26 + ((uint64_t)v42 << 5);
            v45 = v26 + (v43 << 5);
            *(uint64_u *)(v45 + 16) = *(uint64_u *)(v44 + 16);
            v46 = v44 + 24;
            *(uint8_t *)(v45 + 24) = *(uint8_t *)v46;
            v47 = *(uint16_u *)(v45 + 42);
            if (v47 != 0) {
                v48 = *(ptr_u *)(v45 + 32);
                v49 = 0;
                do {
                    sub_140164010(*(uint64_u *)(v48 + v49 + 8));
                    v49 = v49 + 24;
                } while ((uint64_t)((uint32_t)v47 << 3) * 3 != v49);
                if (v48 != NULL) {
                    sub_144d9c130(v48);
                }
            }
            v50 = v44 + 32;
            *(uint64_u *)(v45 + 32) = *(uint64_u *)v50;
            v51 = v44 + 40;
            *(uint32_u *)(v45 + 40) = *(uint32_u *)v51;
            *(uint64_u *)v50 = 0;
            *(uint32_u *)v51 = 0;
            *(uint8_t *)v46 = 1;
            v21 = v23;
            v22 = v42;
        } else {
            v21 = v23;
            v22 = (uint32_t)v32;
        }
    L_b45:
        if ((uint32_t)v34 != 16) {
            v24 = (void *)a1->f0x10_64;
            break;
        }
        v20 = (v20 + 1) & (a1->f0x8_32 - 1);
    }
    v52 = (uint32_t)v22;
    v53 = (uint64_t)v21 * 528 + (uint64_t)v24;
    *(uint8_t *)(v52 + v53) = 128;
    v54 = (v52 << 5) + v53;
    v55 = *(uint16_u *)(v54 + 42);
    if (v55 == 0) {
        a1->f0xc_32 = a1->f0xc_32 - 1;
        return;
    }
    v56 = *(ptr_u *)(v54 + 32);
    v57 = 0;
    do {
        sub_140164010(*(uint64_u *)(v56 + v57 + 8));
        v57 = v57 + 24;
    } while ((uint64_t)((uint32_t)v55 << 3) * 3 != v57);
    if (v56 != NULL) {
        sub_144d9c130(v56);
    }
    a1->f0xc_32 = a1->f0xc_32 - 1;
    return;
}

void sub_1427f0620(void *a1, void *a2)
{
    uint8_t local_28[24];

    if (a1 != NULL) {
        sub_1427f0650(local_28);
        sub_1427f0670(a1, a2);
    }
    return;
}

void sub_1427f0650(struct s_1427f0650_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146978020;
    return;
}

void sub_1427f0670(void *a1, uint64_t a2)
{
    uint8_t local_b0[9];
    uint8_t local_98[127];

    sub_1427f0650(local_b0);
    *(uint8_t *)&local_b0[8] = *(uint8_t *)&local_b0[8] | 1;
    *(uint64_u *)local_98 = a2;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)&local_98[120] = 0;
    *(uint32_u *)&local_98[123] = 0;
    sub_141621a70(local_b0, a1, &g_14678d1bb, local_98);
    return;
}
