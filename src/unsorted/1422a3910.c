#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422a3910.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140260530.h"
#include "unsorted/140591410.h"
#include "unsorted/141621ae0.h"
#include "unsorted/141b17990.h"
#include "unsorted/141d07e50.h"
#include "unsorted/141eb59e0.h"
#include "unsorted/1422f1350.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145c66370.h"
#include "unsorted/145c9b010.h"

int8_t sub_1422a3910(struct s_1422a3910_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v8, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v23, v24, v25, v29,
        v44, v45, v49, v50;
    void *v2, *v9, *v22, *v39, *v41, *v42, *v47;
    uint64_t v6, v16, v27, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v43, v46;
    uint8_t v7;
    uint128_t v10, v48;
    struct s_1422a3910_33 *v26;
    struct s_141eb59e0_1 *v28;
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
                v9 = v2 + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint64_u *)(v9 + 16 + (v13 << 4)) != v6) goto continue_1422a39c4;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            return 1;
                        }
                        v16 = v15;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v16 >> 4) * 272 + ((uint32_t)v16 & 0xf)))) {
                                return 1;
                            }
                            if (v14 - 1 != (uint32_t)v16) {
                                v16 = (uint32_t)(v16 + 1);
                            } else {
                                break;
                            }
                        }
                        return 1;
                    continue_1422a39c4:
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
                        if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) break;
                        v25 = v24 + 1;
                        if (v23 == v25) {
                            v24 = v23;
                            break;
                        }
                        v24 = v25;
                    }
                }
                v26 = (struct s_1422a3910_33 *)local_160;
                v27 = ((v24 & 0xf) << 4) + ((uint64_t)v22 + (uint64_t)(v24 >> 4) * 272);
                *(uint64_u *)(v27 + 16) = v26->f0xb8_64;
                *(uint8_t *)local_158 = 0;
                sub_141d08000(local_158, "%s.%s", v26, "zmt");
                v28 = (struct s_141eb59e0_1 *)sub_1422a3fb0(local_158);
                *(ptr_u *)(v27 + 24) = v28;
                if (v28 == NULL) break;
                sub_145c66370(*(uint64_u *)&g_149e24db8, v28);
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
        v36 = (v35 >> 4) * 272;
        sub_144fc9930(local_158, 0);
        v37 = sub_144d9c140(16, v36);
        sub_144fd9d80(*(uint64_u *)local_158);
        a1->f0x10_64 = v37;
        a1->f0x8_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)((void *)(v37 + v38) + 8) = 0x8080808080808080;
            v38 = v38 + 272;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = v2;
            do {
                v40 = 0;
                do {
                    v41 = v39 + v40;
                    if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b20;
                    v42 = (void *)a1->f0x10_64;
                    v43 = (uint64_t)v39 + 16 + (v40 << 4);
                    v44 = *(uint64_u *)v43;
                    v45 = a1->f0x8_32 - 1;
                    v46 = (v44 >> 7) & v45;
                    for (;;) {
                        v47 = v42 + v46 * 272;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                        if (v49 != 0) break;
                        v46 = ((uint32_t)v46 + 1) & v45;
                    }
                    v50 = ctz32(v49);
                    *(uint8_t *)(v47 + v50) = (uint8_t)v44 & 0x7f;
                    *(uint128_u *)(v47 + (v50 << 4) + 16) = *(uint128_u *)v43;
                    *(uint8_t *)v41 = 128;
                continue_b20:
                    v40 = v40 + 1;
                } while (v40 != 16);
                v39 = v39 + 272;
            } while ((uint64_t)v39 != (uint64_t)v4 * 272 + (uint64_t)v2);
        }
        sub_144fc9930(local_158, 0);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        sub_144fd9d80(*(uint64_u *)local_158);
    }
    return 1;
}

void sub_1422a3ca0(struct s_1422a3ca0_0 *a1, struct s_1422a3ca0_1 *a2)
{
    uint32_t v1, v3, v4, v7, v8, v11, v12, v13, v14, v15, v16, v17, v22, v23, v24, v25, v26, v32, v33,
        v34, v37, v42, v43;
    void *v2, *v9, *v28, *v30, *v35, *v40;
    uint64_t v5, v18, v20, v21, v27, v29, v36, v38, v39, v44;
    uint128_t v6, v10, v31, v41;
    struct s_1422a3ca0_32 *v19;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v5 = a2->f0xb8_64;
        v2 = (void *)a1->f0x10_64;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = (uint32_t)v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v2 + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v9 + 16 + (v13 << 4)) != v5) goto continue_1422a3d1e;
                    v14 = v13 | (v8 << 4);
                    if (v14 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b11;
                    }
                    v15 = v1 << 4;
                    if (v14 == v15) {
                        v4 = v14;
                        v3 = v14;
                        goto L_b11;
                    }
                    v4 = v14;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                            v3 = v15;
                            goto L_b11;
                        }
                        v16 = v4 + 1;
                        if (v15 == v16) {
                            v3 = v15;
                            v4 = v3;
                            goto L_b11;
                        }
                        v4 = v16;
                    }
                continue_1422a3d1e:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b11:
    v18 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v18 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return;
    }
    v19 = *(ptr_u *)(v2 + (v18 + 16) + 8);
    sub_1422f1e10(*(uint64_u *)&g_149e24db8, v19);
    if (v19 != NULL) {
        if (v19->f0x3a_16 != 0) {
            v20 = v19->f0x30_64;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
        }
        if (v19->f0x22_16 != 0) {
            v21 = v19->f0x18_64;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
        }
        sub_144d9c130(v19);
    }
    if (v4 == v3) {
        v22 = v3 >> 4;
        v23 = v22;
        v24 = v3 & 0xf;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) goto continue_1422a3de3;
            v25 = v4;
            v22 = v25 >> 4;
            v23 = v22;
            v24 = v25 & 0xf;
            goto L_b27;
        continue_1422a3de3:
            v26 = v4 + 1;
            v4 = v26;
        } while (v3 != v4);
        v22 = v3 >> 4;
        v23 = v22;
        v24 = v3 & 0xf;
    }
    for (;;) {
    L_b27:
        v27 = v22;
        v28 = (void *)a1->f0x10_64;
        v29 = v27 * 272;
        v30 = v28 + v29;
        v31 = *(uint128_t *)v30;
        v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
        v33 = v32 == 0 ? 16 : ctz32(v32);
        if (v22 != v23) {
            if (v33 == 0) break;
            v34 = a1->f0x8_32;
            v35 = v30 + 16;
            v36 = 0;
            while ((v37 = (*(uint32_u *)v35 >> 7) & (v34 - 1), v23 - v37 + (v23 < v37 ? v34 : 0) > v22 - v37 + (v22 < v37 ? v34 : 0))) {
                v36 = v36 + 1;
                if (v33 == v36) {
                    v38 = v33;
                    goto L_b38;
                }
                v35 = v35 + 16;
            }
            v39 = v24;
            v40 = v28 + (uint64_t)v23 * 272;
            *(uint8_t *)(v40 + v39) = *(uint8_t *)(v30 + v36);
            *(uint128_u *)(v40 + (v39 << 4) + 16) = *(uint128_u *)v35;
            v30 = (void *)(a1->f0x10_64 + v29);
            v41 = *(uint128_t *)v30;
            v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
            v38 = v42 == 0 ? 16 : ctz32(v42);
        } else {
            v38 = v33;
            v36 = v24;
        }
        v43 = v38 - 1;
        if (v43 != (uint32_t)v36) {
            v44 = (uint32_t)v36;
            *(uint8_t *)(v30 + v44) = *(uint8_t *)(v30 + v43);
            *(uint128_u *)(v30 + (v44 << 4) + 16) = *(uint128_u *)(v30 + ((uint64_t)v43 << 4) + 16);
            v23 = v27;
            v24 = v43;
        } else {
            v23 = v27;
            v24 = v36;
        }
    L_b38:
        if ((uint32_t)v38 != 16) {
            v28 = (void *)a1->f0x10_64;
            break;
        }
        v22 = (v22 + 1) & (a1->f0x8_32 - 1);
    }
    *(uint8_t *)(v28 + (uint64_t)v23 * 272 + v24) = 128;
    a1->f0xc_32 = a1->f0xc_32 - 1;
    return;
}

void *sub_1422a3fb0(void *a1)
{
    void *v1;
    uint8_t local_c8[8];
    uint8_t local_c0[20];
    uint8_t local_a8[127];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_145c9b010(local_c0);
        *(uint8_t *)&local_c0[8] = *(uint8_t *)&local_c0[8] & 0xfb;
        *(uint128_t *)local_a8 = 0;
        *(uint32_u *)&local_a8[120] = 0;
        *(uint32_u *)&local_a8[123] = 0;
        *(uint64_u *)&local_c0[12] = 0x100000001;
        sub_141621ae0(local_c0, local_c8, a1, local_a8);
        if (*(uint8_t *)&local_a8[120] == 0) {
            v1 = NULL;
        } else {
            v1 = *(ptr_u *)local_a8;
        }
    }
    return v1;
}
