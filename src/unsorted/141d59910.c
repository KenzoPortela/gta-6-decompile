#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d59910.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140054850.h"
#include "unsorted/14044b290.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/14190d670.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_141d59910(struct s_141d59910_0 *a1, struct s_141d59910_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v6, v8, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v29, v30, v31;
    void *v2, *v9, *v12, *v28;
    bool v5;
    uint8_t v7, v13;
    uint128_t v10;
    uint8_t local_55;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x8_64;
            v3 = v1 - 1;
            v4 = *(uint32_u *)a3 & 0x3fffff;
            v5 = v4 == 0x3fffff;
            v6 = v5 ? 0xffffffff : v4;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v3;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 784;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = v4 != 0x3fffff;
                    local_55 = v13;
                    local_48 = (uint64_t)v12;
                    v14 = (uint16_t)v11;
                    for (;;) {
                        local_54 = v5;
                        v15 = ctz32(v14);
                        local_50 = v15;
                        v16 = *(uint32_u *)(v12 + v15 * 48) & 0x3fffff;
                        if ((uint8_t)(v16 != 0x3fffff ? (uint32_t)((v4 == v16) & v13) : (uint32_t)v5) == 1) {
                            v17 = v1 << 4;
                            v18 = v15 | (v8 << 4);
                            if (v18 != v17) {
                                v19 = v18;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v19 >> 4) * 784 + (v19 & 0xf)))) {
                                        v20 = v19;
                                        goto L_b21;
                                    }
                                    v21 = v19 + 1;
                                    v19 = v21;
                                } while (v17 != v19);
                                v20 = v17;
                            } else {
                                v20 = v17;
                            }
                        L_b21:
                            a2->f0x8_32 = v17;
                            a2->f0xc_32 = v20;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v2;
                            return;
                        }
                        v22 = (v14 - 1) & v14;
                        if (v22 == 0) break;
                        v14 = v22;
                    }
                }
                v23 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v23 != 0) break;
                v8 = (v8 + 1) & v3;
            }
            v24 = a1->f0x4_32;
            if (v24 == v1 * 1392 / 100) {
                v25 = v24;
                goto continue_b16;
            }
            v26 = ctz32(v23);
            *(uint8_t *)(v9 + v26) = v7;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v27 = (v8 << 4) | v26;
            v28 = (void *)a1->f0x8_64;
            v29 = a1->f0x0_32 << 4;
            if (v27 == v29) {
                v30 = v27;
            } else {
                v30 = v27;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v30 >> 4) * 784 + (v30 & 0xf)))) break;
                    v31 = v30 + 1;
                    if (v29 == v31) {
                        v30 = v29;
                        break;
                    }
                    v30 = v31;
                }
            }
            a2->f0x0_64 = (uint64_t)v28;
            a2->f0x8_32 = v29;
            a2->f0xc_32 = v30;
            a2->f0x10_8 = 1;
            break;
        }
        v25 = 0;
    continue_b16:
        sub_141d59b40(a1, v25 << 1);
    }
    return;
}

void sub_141d59b40(struct s_141d59b40_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v10, *v16, *v23, *v24, *v25, *v26, *v29, *v40, *v41, *v43, *v45, *v47, *v48,
        *v50;
    uint32_t v2, v3, v12, v13, v14, v18, v20, v21, v22, v27, v28, v30, v42, v44;
    uint64_t v4, v5, v6, v8, v11, v15, v31, v32, v33, v34, v35, v36, v37, v38, v39, v46, v49, v51;
    uint128_t v17, v19;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 784;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 784;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b22;
            v10 = (void *)a1->f0x8_64;
            v11 = (uint64_t)v7 + 16 + v8 * 48;
            v12 = *(uint32_u *)v11 & 0x3fffff;
            v13 = v12 == 0x3fffff ? 0xffffffff : v12;
            v14 = a1->f0x0_32 - 1;
            v15 = (v13 >> 7) & v14;
            v16 = v10 + v15 * 784;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
            if (v18 == 0) {
                for (;;) {
                    v15 = ((uint32_t)v15 + 1) & v14;
                    v16 = v10 + v15 * 784;
                    v19 = *(uint128_t *)v16;
                    v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                    if (v20 != 0) {
                        v21 = v20;
                        break;
                    }
                }
            } else {
                v21 = v18;
            }
            v22 = ctz32(v21);
            v23 = (void *)(v11 + 8);
            *(uint8_t *)(v16 + v22) = (uint8_t)v13 & 0x7f;
            v24 = v16 + v22 * 48;
            *(uint32_u *)(v24 + 16) = *(uint32_u *)v11;
            v25 = v24 + 24;
            *(uint128_u *)v25 = 0;
            v26 = (void *)(v11 + 12);
            v27 = *(uint32_u *)v26;
            v28 = *(uint32_u *)v23;
            if ((((v28 & 0xfffffff) == 0) & (v27 != 0)) != 1) {
                *(uint32_u *)v25 = v28;
                *(uint32_u *)(v24 + 28) = v27;
                *(uint32_u *)v26 = 0;
                v29 = (void *)(v11 + 16);
                *(uint64_u *)(v24 + 32) = *(uint64_u *)v29;
                *(uint64_u *)v29 = 0;
                *(uint32_u *)v23 = 0;
            } else {
                if (v27 < 14) {
                    v30 = 1;
                } else {
                    v31 = mulhi_u64((uint64_t)v27 * 100 + 86, 0x2f149902f149903) - 1;
                    v32 = (v31 >> 1) | v31;
                    v33 = (v32 >> 2) | v32;
                    v34 = (v33 >> 4) | v33;
                    v35 = (v34 >> 8) | v34;
                    v36 = (v35 >> 16) | v35;
                    v30 = (((v36 >> 32) | v36) + 1) >> 4;
                }
                v37 = (uint64_t)v30 * 400;
                v38 = sub_144d9c140(16, v37);
                *(uint64_u *)(v24 + 32) = v38;
                if (v38 == 0) {
                    __trap("bp");
                }
                *(uint32_u *)v25 = v30;
                v39 = 0;
                do {
                    *(uint64_u *)(v38 + v39) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v38 + v39) + 8) = 0x8080808080808080;
                    v39 = v39 + 400;
                } while (v37 != v39);
                sub_141d59f20(v25, v23);
            }
            v40 = v24 + 40;
            *(uint128_u *)v40 = 0;
            v41 = (void *)(v11 + 28);
            v42 = *(uint32_u *)v41;
            v43 = (void *)(v11 + 24);
            v44 = *(uint32_u *)v43;
            if (((v44 != 0) | (v42 == 0)) != 1) {
                sub_14190d670(v40, v42);
                v45 = v24 + 48;
                memcpy(*(uint64_u *)v45, *(uint64_u *)(v11 + 32), (uint64_t)*(uint32_u *)v41 << 3);
                v46 = *(uint64_u *)v45;
                *(uint64_u *)v40 = *(uint64_u *)v43;
                *(uint64_u *)v43 = 0;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
            } else {
                *(uint32_u *)v40 = v44;
                *(uint32_u *)(v24 + 44) = v42;
            }
            v47 = v24 + 48;
            *(uint64_u *)v47 = 0;
            v48 = (void *)(v11 + 32);
            *(uint64_u *)v47 = *(uint64_u *)v48;
            *(uint64_u *)v48 = 0;
            *(uint32_u *)v43 = 0;
            *(uint8_t *)(v24 + 56) = *(uint8_t *)(v11 + 40);
            *(uint8_t *)v9 = 128;
            *(uint32_u *)v41 = 0;
            v49 = *(uint64_u *)v48;
            if (v49 != 0) {
                sub_144d9c130(v49);
            }
            *(uint32_u *)v43 = 0;
            *(uint64_u *)v48 = 0;
            sub_140c7bd70(v23);
            v50 = (void *)(v11 + 16);
            v51 = *(uint64_u *)v50;
            if (v51 != 0) {
                sub_144d9c130(v51);
            }
            *(uint32_u *)v23 = 0;
            *(uint64_u *)v50 = 0;
        continue_b22:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 784;
    } while ((uint64_t)v7 != (uint64_t)v2 * 784 + (uint64_t)v1);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}

void sub_141d59f20(struct s_141d59f20_0 *a1, struct s_141d59f20_1 *a2)
{
    uint32_t v1, v8, v9, v13, v18, v20;
    void *v2, *v3, *v5, *v6, *v11, *v15, *v16, *v17, *v19, *v21, *v22, *v24;
    uint64_t v4, v7, v10, v14, v23;
    uint128_t v12;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = v2;
        do {
            v4 = 0;
            do {
                v5 = v3 + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b10;
                v6 = (void *)a1->f0x8_64;
                v7 = (uint64_t)v3 + 16 + v4 * 24;
                v8 = *(uint32_u *)v7;
                v9 = a1->f0x0_32 - 1;
                v10 = (v8 >> 7) & v9;
                for (;;) {
                    v11 = v6 + v10 * 400;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                    if (v13 != 0) break;
                    v10 = ((uint32_t)v10 + 1) & v9;
                }
                v14 = ctz32(v13);
                *(uint8_t *)(v11 + v14) = (uint8_t)v8 & 0x7f;
                v15 = v11 + v14 * 24;
                *(uint32_u *)(v15 + 16) = *(uint32_u *)v7;
                v16 = v15 + 24;
                *(uint128_u *)v16 = 0;
                v17 = (void *)(v7 + 12);
                v18 = *(uint32_u *)v17;
                v19 = (void *)(v7 + 8);
                v20 = *(uint32_u *)v19;
                if (((v20 != 0) | (v18 == 0)) != 1) {
                    v21 = (void *)sub_144d9c140(4, (uint64_t)v18 << 3);
                    v22 = v15 + 32;
                    *(ptr_u *)v22 = v21;
                    if (v21 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v16 = v18;
                    memcpy(v21, *(uint64_u *)(v7 + 16), (uint64_t)*(uint32_u *)v17 << 3);
                    v23 = *(uint64_u *)v22;
                    *(uint64_u *)v16 = *(uint64_u *)v19;
                    *(uint64_u *)v19 = 0;
                    if (v23 != 0) {
                        sub_144d9c130(v23);
                    }
                } else {
                    *(uint32_u *)v16 = v20;
                    *(uint32_u *)(v15 + 28) = v18;
                    *(uint32_u *)v17 = 0;
                }
                v24 = v15 + 32;
                *(uint64_u *)v24 = 0;
                *(uint64_u *)v24 = *(uint64_u *)(v7 + 16);
                *(uint8_t *)v5 = 128;
                *(uint128_u *)v19 = 0;
            continue_b10:
                v4 = v4 + 1;
            } while (v4 != 16);
            v3 = v3 + 400;
        } while ((uint64_t)v3 != (uint64_t)v1 * 400 + (uint64_t)v2);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}
