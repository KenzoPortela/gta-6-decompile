#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419b1010.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1403113e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_1419b1010(struct s_1419b1010_0 *a1)
{
    uint32_t v1, v5, v9, v11, v12, v14, v15, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28;
    struct s_1419b1010_32 *v2, *v3;
    uint64_t v4, v6, v7, v8, v29;
    uint8_t v10;
    void *v13, *v16, *v25;
    uint128_t v17;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1419b1010_32 *)a1->f0x38_64;
    v3 = v2;
    do {
        if ((uint8_t)sub_1419b1250(v3) == 0) goto L_b13;
        v4 = sub_1419b1270(a1->f0x0_32, a1->f0x8_64, v3->f0x10_32, v3->f0x14_32);
        if (v4 == 0) goto L_b13;
        v5 = v3->f0x8_32;
        v6 = ((uint64_t)v5 << 32) | v3->f0xc_32;
        v7 = ((v5 >> 1) ^ v6) * 0xff51afd7ed558ccd;
        v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
        v9 = (v8 >> 33) ^ v8;
        v10 = (uint8_t)v9 & 0x7f;
        for (;;) {
            v11 = a1->f0x10_32;
            if (v11 == 0) {
                v12 = 0;
            } else {
                v13 = (void *)a1->f0x18_64;
                v14 = v11 - 1;
                v15 = v14 & (v9 >> 7);
                for (;;) {
                    v16 = v13 + (uint64_t)v15 * 272;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v18 != 0) {
                        v19 = (uint16_t)v18;
                        for (;;) {
                            if (*(uint64_u *)(v16 + 16 + (ctz32(v19) << 4)) == v6) goto L_b13;
                            v20 = (v19 - 1) & v19;
                            if (v20 == 0) break;
                            v19 = v20;
                        }
                    }
                    v21 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                    if (v21 == 0) goto continue_1419b11ee;
                    v22 = a1->f0x14_32;
                    if (v22 == v11 * 1392 / 100) {
                        v12 = v22;
                        break;
                    }
                    v23 = ctz32(v21);
                    *(uint8_t *)(v16 + v23) = v10;
                    a1->f0x14_32 = a1->f0x14_32 + 1;
                    v24 = (v15 << 4) | v23;
                    v25 = (void *)a1->f0x18_64;
                    v26 = a1->f0x10_32 << 4;
                    if (v24 == v26) {
                        v27 = v24;
                    } else {
                        v27 = v24;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                            v28 = v27 + 1;
                            if (v26 == v28) {
                                v27 = v26;
                                break;
                            }
                            v27 = v28;
                        }
                    }
                    v29 = ((v27 & 0xf) << 4) + ((uint64_t)v25 + (uint64_t)(v27 >> 4) * 272);
                    *(uint64_u *)(v29 + 16) = v6;
                    *(uint64_u *)(v29 + 24) = v4;
                    goto L_b13;
                continue_1419b11ee:
                    v15 = (v15 + 1) & v14;
                }
            }
            sub_1419b1460((void *)a1 + 16, v12 << 1);
        }
    L_b13:
        v3 = (void *)v3 + 24;
    } while ((uint64_t)v3 != (uint64_t)v2 + (uint64_t)v1 * 24);
    return;
}

int32_t sub_1419b1250(struct s_1419b1250_0 *a1)
{
    uint32_t v1;

    if (a1->f0x8_32 == 0 || a1->f0xc_32 == 0 || a1->f0x10_32 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x14_32 != 0;
    }
    return v1;
}

uint64_t sub_1419b1270(uint64_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10, v11, v12, v13, v16, v19, v20, v23, v24, v25, v26, v27, v29,
        v30, v31;
    uint128_t v2, v6, v18, v22;
    void *v5, *v15, *v17, *v21;
    uint64_t v14, v28;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = (uint8_t)a3 & 0x7f;
        v3 = a3 >> 7;
        for (;;) {
            v4 = v3 & (uint32_t)(a1 - 1);
            v5 = a2 + (uint64_t)v4 * 400;
            v6 = *(uint128_t *)v5;
            v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v7 != 0) {
                v8 = (uint16_t)v7;
                do {
                    v9 = ctz32(v8);
                    if (*(uint32_u *)(v5 + 16 + (uint64_t)v9 * 24) != a3) goto continue_1419b12c7;
                    v10 = v9 | (v4 << 4);
                    if (v10 == -1) {
                        v1 = (uint32_t)a1 << 4;
                        goto L_b15;
                    }
                    v11 = (uint32_t)a1 << 4;
                    if (v10 == v11) {
                        v1 = v10;
                        goto L_b15;
                    }
                    v1 = v10;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf)))) goto L_b15;
                        v12 = v1 + 1;
                        if (v11 == v12) {
                            v1 = v11;
                            goto L_b15;
                        }
                        v1 = v12;
                    }
                continue_1419b12c7:
                    v13 = (v8 - 1) & v8;
                    v8 = v13;
                } while (v8 != 0);
            }
            if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
            v3 = v4 + 1;
        }
        v1 = (uint32_t)a1 << 4;
    }
L_b15:
    v14 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
    if (v14 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 400) {
        return 0;
    }
    v15 = a2 + (v14 + 16);
    v16 = *(uint32_u *)(v15 + 8);
    if (v16 == 0) {
        v17 = *(ptr_u *)(v15 + 16);
    } else {
        v17 = *(ptr_u *)(v15 + 16);
        v18 = (uint8_t)a4 & 0x7f;
        v19 = a4 >> 7;
        for (;;) {
            v20 = v19 & (v16 - 1);
            v21 = v17 + (uint64_t)v20 * 272;
            v22 = *(uint128_t *)v21;
            v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v23 != 0) {
                v24 = (uint16_t)v23;
                do {
                    v25 = ctz32(v24);
                    if (*(uint32_u *)(v21 + 16 + (v25 << 4)) != a4) goto continue_1419b13bd;
                    v26 = v25 | (v20 << 4);
                    if (v26 == -1) {
                        v27 = v16 << 4;
                        v28 = (uint64_t)(v27 >> 4) * 272 + (uint8_t)(v27 << 4);
                        if (v28 != (uint64_t)(v16 & 0xfffffff) * 272) {
                            return *(uint64_u *)(v17 + (v28 + 16) + 8);
                        }
                        return 0;
                    }
                    v29 = v16 << 4;
                    if (v26 == v29) {
                        v27 = v26;
                        v28 = (uint64_t)(v27 >> 4) * 272 + (uint8_t)(v27 << 4);
                        if (v28 != (uint64_t)(v16 & 0xfffffff) * 272) {
                            return *(uint64_u *)(v17 + (v28 + 16) + 8);
                        }
                        return 0;
                    }
                    v27 = v26;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) goto continue_1419b1454;
                        v28 = (uint64_t)(v27 >> 4) * 272 + (uint8_t)(v27 << 4);
                        if (v28 != (uint64_t)(v16 & 0xfffffff) * 272) {
                            return *(uint64_u *)(v17 + (v28 + 16) + 8);
                        }
                        return 0;
                    continue_1419b1454:
                        v30 = v27 + 1;
                        v27 = v30;
                    } while (v29 != v27);
                    v27 = v29;
                    v28 = (uint64_t)(v27 >> 4) * 272 + (uint8_t)(v27 << 4);
                    if (v28 != (uint64_t)(v16 & 0xfffffff) * 272) {
                        return *(uint64_u *)(v17 + (v28 + 16) + 8);
                    }
                    return 0;
                continue_1419b13bd:
                    v31 = (v24 - 1) & v24;
                    v24 = v31;
                } while (v24 != 0);
            }
            if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
            v19 = v20 + 1;
        }
    }
    v27 = v16 << 4;
    v28 = (uint64_t)(v27 >> 4) * 272 + (uint8_t)(v27 << 4);
    if (v28 != (uint64_t)(v16 & 0xfffffff) * 272) {
        return *(uint64_u *)(v17 + (v28 + 16) + 8);
    }
    return 0;
}

void sub_1419b1460(struct s_1419b1460_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v10, *v18;
    uint32_t v2, v3, v13, v16, v20, v22, v23, v24;
    uint64_t v4, v5, v6, v8, v11, v12, v14, v15, v17;
    uint128_t v19, v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b10;
            v10 = (void *)a1->f0x8_64;
            v11 = (uint64_t)v7 + 16 + (v8 << 4);
            v12 = *(uint64_u *)v11;
            v13 = a1->f0x0_32 - 1;
            v14 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
            v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
            v17 = (v16 >> 7) & v13;
            v18 = v10 + v17 * 272;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v13;
                    v18 = v10 + v17 * 272;
                    v21 = *(uint128_t *)v18;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) {
                        v23 = v22;
                        break;
                    }
                }
            } else {
                v23 = v20;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v18 + v24) = (uint8_t)v16 & 0x7f;
            *(uint128_u *)(v18 + (v24 << 4) + 16) = *(uint128_u *)v11;
            *(uint8_t *)v9 = 128;
        continue_b10:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 272;
    } while ((uint64_t)v7 != (uint64_t)v2 * 272 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
