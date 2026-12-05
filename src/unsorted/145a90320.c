#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a90320.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14005c700.h"
#include "unsorted/141da80e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145503b80.h"
#include "unsorted/145507240.h"

void sub_145a90320(struct s_145a90320_0 *a1, uint32_t a2)
{
    void *v1, *v10, *v12, *v14, *v16;
    uint32_t v2, v3, v6;
    bool v4;
    uint64_t v5, v7, v8, v9, v13;
    struct s_145a90320_33 *v11;
    struct s_145a90320_35 *v15;
    struct s_145a90320_36 *v17;
    uint32_t local_44;
    uint8_t local_40[16];

    local_44 = a2;
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145a90440(v2, v1, 0x625de99a);
    v4 = v3 == -1;
    v5 = v4 ? 0 : (v4 ? 0 : ((v3 & 0xf) << 6) + ((uint64_t)(v3 >> 4) * 1040 + (uint64_t)v1) + 16) + 8;
    if (*(uint64_u *)v5 == 0) {
        return;
    }
    if ((uint32_t)sub_145a90440(v2, v1, a2) != -1) {
        return;
    }
    sub_145a904d0(a1, local_40, &local_44);
    v6 = *(uint32_u *)&local_40[12];
    v7 = (uint64_t)(v6 >> 4) * 1040 + *(uint64_u *)local_40;
    v8 = *(uint64_u *)v5 + 16;
    *(uint16_u *)v8 = *(uint16_u *)v8 + 1;
    v9 = ((v6 & 0xf) << 6) + v7;
    *(uint64_u *)(v9 + 24) = *(uint64_u *)v5;
    v10 = (void *)(v5 + 8);
    v11 = *(ptr_u *)v10;
    if (v11 != NULL) {
        v11->f0x10_16 = v11->f0x10_16 + 1;
        *(uint64_u *)(v9 + 32) = *(uint64_u *)v10;
    }
    v12 = (void *)(v5 + 24);
    v13 = *(uint64_u *)v12 + 16;
    *(uint16_u *)v13 = *(uint16_u *)v13 + 1;
    *(uint64_u *)(v9 + 48) = *(uint64_u *)v12;
    v14 = (void *)(v5 + 40);
    v15 = *(ptr_u *)v14;
    if (v15 != NULL) {
        v15->f0x10_16 = v15->f0x10_16 + 1;
        *(uint64_u *)(v9 + 64) = *(uint64_u *)v14;
    }
    v16 = (void *)(v5 + 48);
    v17 = *(ptr_u *)v16;
    if (v17 != NULL) {
        v17->f0x10_16 = v17->f0x10_16 + 1;
        *(uint64_u *)(v9 + 72) = *(uint64_u *)v16;
    }
    return;
}

int32_t sub_145a90440(uint32_t a1, void *a2, uint32_t a3)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v6, v7, v8, v9, v10;
    void *v4;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = (uint8_t)a3 & 0x7f;
    v2 = a3 >> 7;
    for (;;) {
        v3 = v2 & (a1 - 1);
        v4 = a2 + (uint64_t)v3 * 1040;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v6 != 0) {
            v7 = (uint16_t)v6;
            do {
                v8 = ctz32(v7);
                if (*(uint32_u *)(v4 + 16 + (v8 << 6)) == a3) {
                    return v8 | (v3 << 4);
                }
                v9 = (v7 - 1) & v7;
                v7 = v9;
            } while (v7 != 0);
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) {
            v10 = 0xffffffff;
            break;
        }
        v2 = v3 + 1;
    }
    return v10;
}

void sub_145a904d0(struct s_145a90520_0 *a1, struct s_145a904d0_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_145a90520(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = ((v1 & 0xf) << 6) + ((uint64_t)(v1 >> 4) * 1040 + a2->f0x0_64);
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
        *(v256_u *)(v2 + 24) = v256(0, 0, 0, 0);
        *(v256_u *)(v2 + 48) = v256(0, 0, 0, 0);
    }
    return;
}

void sub_145a90520(struct s_145a90520_0 *a1, struct s_145a90520_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v5, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24,
        v25, v26;
    void *v4, *v8, *v23;
    uint8_t v6;
    uint128_t v9;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a3;
            v4 = (void *)a1->f0x8_64;
            v5 = v1 - 1;
            v6 = (uint8_t)v3 & 0x7f;
            v7 = (v3 >> 7) & v5;
            for (;;) {
                v8 = v4 + (uint64_t)v7 * 1040;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    for (;;) {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(v8 + (v12 << 6) + 16) == v3) {
                            v13 = v1 << 4;
                            v14 = v12 | (v7 << 4);
                            if (v14 != v13) {
                                v15 = v14;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v15 >> 4) * 1040 + (v15 & 0xf)))) {
                                        v16 = v15;
                                        goto L_b22;
                                    }
                                    v17 = v15 + 1;
                                    v15 = v17;
                                } while (v13 != v15);
                                v16 = v13;
                            } else {
                                v16 = v13;
                            }
                        L_b22:
                            a2->f0x8_32 = v13;
                            a2->f0xc_32 = v16;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v4;
                            return;
                        }
                        v18 = (v11 - 1) & v11;
                        if (v18 == 0) break;
                        v11 = v18;
                    }
                }
                v19 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
                if (v19 != 0) break;
                v7 = (v7 + 1) & v5;
            }
            v20 = a1->f0x4_32;
            if (v20 != v1 * 1392 / 100) {
                v21 = ctz32(v19);
                *(uint8_t *)(v8 + v21) = v6;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v22 = (v7 << 4) | v21;
                v23 = (void *)a1->f0x8_64;
                v24 = a1->f0x0_32 << 4;
                if (v22 == v24) {
                    v25 = v22;
                } else {
                    v25 = v22;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 1040 + (v25 & 0xf)))) break;
                        v26 = v25 + 1;
                        if (v24 == v26) {
                            v25 = v24;
                            break;
                        }
                        v25 = v26;
                    }
                }
                a2->f0x0_64 = (uint64_t)v23;
                a2->f0x8_32 = v24;
                a2->f0xc_32 = v25;
                a2->f0x10_8 = 1;
                break;
            }
            v2 = v20;
        }
        sub_145a906c0(a1, v2 << 1);
    }
    return;
}

void sub_145a906c0(struct s_145a906c0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v10, *v15, *v20;
    uint32_t v2, v3, v12, v13, v17, v18;
    uint64_t v4, v5, v6, v8, v11, v14;
    uint128_t v16;
    v256_t v19;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 1040;
    sub_144fc9930(&local_48, 0);
    v5 = sub_144d9c140(16, v4);
    sub_144fd9d80(local_48);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1040;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        sub_145507240(v1);
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b12;
            v10 = (void *)a1->f0x8_64;
            v11 = (uint64_t)v7 + 16 + (v8 << 6);
            v12 = *(uint32_u *)v11;
            v13 = a1->f0x0_32 - 1;
            v14 = (v12 >> 7) & v13;
            for (;;) {
                v15 = v10 + v14 * 1040;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                if (v17 != 0) break;
                v14 = ((uint32_t)v14 + 1) & v13;
            }
            v18 = ctz32(v17);
            *(uint8_t *)(v15 + v18) = (uint8_t)v12 & 0x7f;
            v19 = *(v256_u *)v11;
            v20 = v15 + (v18 << 6);
            *(v256_u *)(v20 + 48) = *(v256_u *)(v11 + 32);
            *(v256_u *)(v20 + 16) = v19;
            *(uint8_t *)v9 = 128;
        continue_b12:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 1040;
        if ((uint64_t)v7 == (uint64_t)v2 * 1040 + (uint64_t)v1) break;
    }
    sub_145507240(v1);
    return;
}
