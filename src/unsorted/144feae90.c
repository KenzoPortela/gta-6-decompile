#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144feae90.h"
#include "unsorted/140006c10.h"
#include "unsorted/14003bf10.h"
#include "unsorted/1401292b0.h"
#include "unsorted/141d2e0b0.h"
#include "unsorted/141f6e560.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da2360.h"
#include "unsorted/144eaa740.h"
#include "unsorted/144eaa760.h"
#include "unsorted/145350ed0.h"

void sub_144feae90(void)
{
    struct s_144feae90_32 *v1;
    uint32_t v2, v4, v7, v8, v10, v11, v12, v13, v15, v16, v17, v19, v20, v21, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v46, v49, v50, v54;
    uint64_t v3, v6, v42, v43, v47, v53;
    struct s_144feae90_33 *v5;
    bool v9;
    uint8_t v14, v55;
    void *v18, *v22, *v44, *v45, *v48, *v51, *v52;
    uint128_t v23;
    uint8_t local_9d;
    uint32_t local_9c;
    uint8_t local_98[24];
    uint32_t local_80;
    uint8_t local_7c[12];
    uint64_t local_70;

    local_70 = (uint64_t)&g_14a024230;
    sub_145350ed0(&local_70, local_98);
    v1 = *(ptr_u *)local_98;
    v2 = *(uint32_u *)&local_98[8];
    if (((v2 != -1) | (v1 != NULL)) != 1) {
        return;
    }
    v3 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v3, local_7c);
        v4 = *(uint32_u *)local_7c;
        v5 = (struct s_144feae90_33 *)sub_144da24a0(&g_14a024230, v4);
        if ((v5->f0x25_8 & 0x20) != 0) {
            v6 = sub_144feb2b0(v5->f0x10_64, (uint8_t)v5->f0x20_32);
            if (v6 != 0) {
                sub_144feb2d0(&g_14a024230, &local_80, v6);
                v7 = local_80;
                v8 = v7 & 0x3fffff;
                v9 = v8 == 0x3fffff;
                v10 = v9 ? 0xffffffff : v8;
                v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
                v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
                v13 = (v12 >> 16) ^ v12;
                v14 = (uint8_t)v13 & 0x7f;
                v15 = v4;
                v16 = v7;
                for (;;) {
                    v17 = *(uint32_u *)&g_147528c30;
                    if (v17 != 0) {
                        v18 = *(ptr_u *)&g_147528c38;
                        v19 = v13 >> 7;
                        v20 = v17 - 1;
                        for (;;) {
                            v21 = v19 & v20;
                            v22 = v18 + (uint64_t)v21 * 400;
                            v23 = *(uint128_t *)v22;
                            v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v24 != 0) {
                                local_9c = v15;
                                *(uint32_u *)&local_98[20] = v20;
                                local_9d = v8 != 0x3fffff;
                                *(ptr_u *)&local_7c[4] = v22 + 16;
                                v25 = (uint16_t)v24;
                                for (;;) {
                                    v26 = ctz32(v25);
                                    v27 = *(uint32_u *)(*(uint64_u *)&local_7c[4] + (uint64_t)v26 * 24) & 0x3fffff;
                                    if ((uint8_t)(v27 != 0x3fffff ? (uint32_t)((v8 == v27) & local_9d) : (uint32_t)v9) == 1) {
                                        v28 = v17 << 4;
                                        v29 = v26 | (v21 << 4);
                                        v30 = v29;
                                        while (v28 != v30) {
                                            v15 = local_9c;
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) {
                                                v31 = v30;
                                                goto break_b23;
                                            }
                                            v32 = v30 + 1;
                                            v30 = v32;
                                        }
                                        v31 = v28;
                                        v15 = local_9c;
                                        goto break_b23;
                                    }
                                    v33 = (v25 - 1) & v25;
                                    v16 = v16;
                                    if (v33 == 0) {
                                        v15 = local_9c;
                                        v20 = *(uint32_u *)&local_98[20];
                                        break;
                                    }
                                    v25 = v33;
                                }
                            }
                            v34 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                            if (v34 != 0) break;
                            v19 = v21 + 1;
                        }
                        v35 = *(uint32_u *)&g_147528c34;
                        if (v35 == v17 * 1392 / 100) {
                            v36 = v35;
                            goto continue_b36;
                        }
                        v37 = ctz32(v34);
                        v38 = v17 << 4;
                        *(uint8_t *)(v22 + v37) = v14;
                        v39 = (v21 << 4) | v37;
                        *(uint32_u *)&g_147528c34 = v35 + 1;
                        if (v39 == v38) {
                            v31 = v38;
                        } else {
                            v40 = v39;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v40 >> 4) * 400 + (v40 & 0xf)))) {
                                    v31 = v40;
                                    goto L_b19;
                                }
                                v41 = v40 + 1;
                                v40 = v41;
                            } while (v38 != v40);
                            v31 = v38;
                        }
                    L_b19:
                        v42 = (uint64_t)(v31 >> 4) * 400 + (uint64_t)v18 + (uint64_t)(v31 & 0xf) * 24;
                        *(uint32_u *)(v42 + 16) = v16;
                        *(uint128_u *)(v42 + 24) = 0;
                        break;
                    }
                    v36 = 0;
                continue_b36:
                    sub_144feb300(v36 << 1);
                }
            break_b23:
                v43 = (uint64_t)v18 + (uint64_t)(v31 >> 4) * 400 + (uint64_t)(v31 & 0xf) * 24;
                v44 = (void *)(v43 + 24);
                v45 = (void *)(v43 + 28);
                v46 = *(uint32_u *)v45;
                if (v46 != *(uint32_u *)v44) {
                    v47 = v46;
                    v48 = *(ptr_u *)(v43 + 32);
                } else {
                    v49 = (v46 < 2 ? 1 : v46 >> 1) + v46;
                    v48 = (void *)sub_144d9c140(4, (uint64_t)v49 << 2);
                    v50 = *(uint32_u *)v45;
                    if (v50 != 0) {
                        v51 = *(ptr_u *)(v43 + 32);
                        if (v50 != 1) {
                            memcpy(v48, v51, (uint64_t)v50 << 2);
                        } else {
                            *(uint32_u *)v48 = *(uint32_u *)v51;
                        }
                    }
                    v52 = (void *)(v43 + 32);
                    v53 = *(uint64_u *)v52;
                    if (v53 != 0) {
                        sub_144d9c130(v53);
                    }
                    *(ptr_u *)v52 = v48;
                    *(uint32_u *)v44 = v49;
                    v47 = *(uint32_u *)v45;
                }
                *(uint32_u *)v45 = v47 + 1;
                *(uint32_u *)(v48 + ((uint64_t)(uint32_t)v47 << 2)) = v15;
            }
        }
        sub_144eaa760(local_98);
        v54 = *(uint32_u *)&local_98[8];
        v1 = *(ptr_u *)local_98;
        if (v1 == NULL) {
            v55 = v54 != -1;
        } else {
            v55 = 1;
        }
        v3 = v54;
    } while (v55 != 0);
    return;
}

uint64_t sub_144feb2b0(void *a1, uint8_t a2)
{
    if ((a2 & 1) != 0) {
        return sub_144da24a0(&g_14a024230, *(uint32_u *)a1);
    }
    return 0;
}

void sub_144feb2d0(struct s_144feb2d0_0 *a1, void *a2, void *a3)
{
    *(uint32_u *)a2 = ((a1->f0xc_32 & 0x3f) << 22) | ((uint32_t)(((uint64_t)a3 - a1->f0x38_64) / a1->f0x40_32) & 0x3fffff);
    return;
}

void sub_144feb300(uint32_t a1)
{
    void *v1, *v12, *v14, *v15, *v24, *v31, *v32, *v33, *v35, *v37, *v39;
    uint32_t v2, v17, v18, v19, v20, v21, v22, v26, v28, v29, v34, v36;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v16, v23, v30, v38;
    uint128_t v25, v27;

    v1 = *(ptr_u *)&g_147528c38;
    v2 = *(uint32_u *)&g_147528c30;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 400;
    v10 = sub_144d9c140(16, v9);
    *(uint64_u *)&g_147528c38 = v10;
    *(uint32_u *)&g_147528c30 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 400;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v12 = v1;
    do {
        v13 = 0;
        do {
            v14 = v12 + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b11;
            v15 = *(ptr_u *)&g_147528c38;
            v16 = (uint64_t)v12 + 16 + v13 * 24;
            v17 = *(uint32_u *)v16 & 0x3fffff;
            v18 = v17 == 0x3fffff ? 0xffffffff : v17;
            v19 = *(uint32_u *)&g_147528c30 - 1;
            v20 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
            v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
            v22 = (v21 >> 16) ^ v21;
            v23 = (v22 >> 7) & v19;
            v24 = v15 + v23 * 400;
            v25 = *(uint128_t *)v24;
            v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
            if (v26 == 0) {
                for (;;) {
                    v23 = ((uint32_t)v23 + 1) & v19;
                    v24 = v15 + v23 * 400;
                    v27 = *(uint128_t *)v24;
                    v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                    if (v28 != 0) {
                        v29 = v28;
                        break;
                    }
                }
            } else {
                v29 = v26;
            }
            v30 = ctz32(v29);
            *(uint8_t *)(v24 + v30) = (uint8_t)v22 & 0x7f;
            v31 = v24 + v30 * 24;
            *(uint32_u *)(v31 + 16) = *(uint32_u *)v16;
            v32 = v31 + 24;
            *(uint128_u *)v32 = 0;
            v33 = (void *)(v16 + 12);
            v34 = *(uint32_u *)v33;
            v35 = (void *)(v16 + 8);
            v36 = *(uint32_u *)v35;
            if (((v36 != 0) | (v34 == 0)) != 1) {
                sub_141f6e560(v32, v34);
                v37 = v31 + 32;
                memcpy(*(uint64_u *)v37, *(uint64_u *)(v16 + 16), (uint64_t)*(uint32_u *)v33 << 2);
                v38 = *(uint64_u *)v37;
                *(uint64_u *)v32 = *(uint64_u *)v35;
                *(uint64_u *)v35 = 0;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
            } else {
                *(uint32_u *)v32 = v36;
                *(uint32_u *)(v31 + 28) = v34;
                *(uint32_u *)v33 = 0;
            }
            v39 = v31 + 32;
            *(uint64_u *)v39 = 0;
            *(uint64_u *)v39 = *(uint64_u *)(v16 + 16);
            *(uint8_t *)v14 = 128;
            *(uint128_u *)v35 = 0;
        continue_b11:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = v12 + 400;
    } while ((uint64_t)v12 != (uint64_t)v2 * 400 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
