#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bd7790.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140008d40.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c60.h"
#include "unsorted/140080df0.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401db7a0.h"
#include "unsorted/140ad09d0.h"
#include "unsorted/14112e060.h"
#include "unsorted/14354c7b0.h"
#include "unsorted/143552c10.h"
#include "unsorted/1435ddc40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144faf600.h"
#include "unsorted/145232960.h"
#include "unsorted/145503b80.h"
#include "unsorted/14550abd0.h"
#include "unsorted/1459427c0.h"

void sub_145bd7790(struct s_145bd7790_0 *a1, void *a2)
{
    uint64_t v1, v2, v5;
    void *v3;
    uint32_t v4, v9, v10, v14, v15;
    struct s_145bd7790_32 *v6;
    v256_t v7;
    struct s_145bd7790_33 *v8;
    uint128_t v11;
    struct s_145bd7790_34 *v12;
    struct s_145bd7790_35 *v13;
    uint8_t local_98[84];
    uint8_t local_38[24];

    v1 = sub_145232960(a1, 68);
    *(uint64_u *)local_98 = 0;
    sub_14550abd0(local_98, 100);
    v2 = *(uint64_u *)&g_148d452f8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = *(ptr_u *)local_98;
    v4 = *(uint32_u *)&local_98[8];
    *(ptr_u *)&g_148d452f8 = v3;
    *(uint32_u *)&g_148d45300 = v4;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
    *(uint16_u *)&g_148d452e8 = 0;
    v5 = sub_140ad0ad0(1700, 4, 1, 0, 264, 0, 39, 0, 0);
    sub_144faf600(*(uint64_u *)&g_148d452f0);
    *(uint64_u *)&g_148d452f0 = v5;
    sub_1459427c0(&g_148d45558, a2);
    v6 = *(ptr_u *)&g_148d45560;
    *(uint128_t *)local_98 = *(uint128_u *)&g_148d45558;
    if (v6 != NULL) {
        v6->f0x8_32 = v6->f0x8_32 + 1;
    }
    *(uint32_u *)&local_98[80] = a1->f0x40_32;
    v7 = *(v256_u *)a1;
    *(v256_u *)&local_98[48] = *(v256_u *)((void *)a1 + 32);
    *(v256_u *)&local_98[16] = v7;
    sub_145bd79b0(local_98);
    v8 = *(ptr_u *)&local_98[8];
    if (v8 != NULL) {
        v9 = v8->f0x8_32;
        v8->f0x8_32 = v9 - 1;
        if (v9 == 1) {
            VCALL(v8, 1)(v8);
            v10 = v8->f0xc_32;
            v8->f0xc_32 = v10 - 1;
            if (v10 == 1) {
                VCALL(v8, 2)(v8);
            }
        }
    }
    v11 = *(uint128_u *)&g_148d45558;
    v12 = *(ptr_u *)&g_148d45560;
    *(uint64_u *)local_98 = v1;
    *(uint128_u *)&local_98[8] = v11;
    if (v12 != NULL) {
        v12->f0x8_32 = v12->f0x8_32 + 1;
    }
    sub_145bd7950(local_38, local_98, &local_98[8]);
    v13 = *(ptr_u *)&local_98[16];
    if (v13 != NULL) {
        v14 = v13->f0x8_32;
        v13->f0x8_32 = v14 - 1;
        if (v14 == 1) {
            VCALL(v13, 1)(v13);
            v15 = v13->f0xc_32;
            v13->f0xc_32 = v15 - 1;
            if (v15 == 1) {
                VCALL(v13, 2)(v13); return;
            }
        }
    }
    return;
}

uint64_t sub_145bd7950(struct s_145bd7950_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = sub_145bd7b40(a1, a2);
    if (a1->f0x10_8 == 1) {
        v2 = a1->f0xc_32;
        v3 = v2 & 0xf;
        v4 = (uint64_t)(v2 >> 4) * 400 + a1->f0x0_64 + v3 * 24;
        *(uint64_u *)(v4 + 16) = *(uint64_u *)a2;
        *(uint128_u *)(v4 + 24) = *(uint128_u *)a3;
        *(uint128_u *)a3 = 0;
        v1 = v3 * 3;
    }
    return v1;
}

void sub_145bd79b0(struct s_145bd79b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;
    v256_t v5;

    v1 = *(uint32_u *)&g_148d4550c;
    if (v1 != *(uint32_u *)&g_148d45508) {
        v2 = v1;
    } else {
        sub_145bd7a40(&g_148d45508, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_148d4550c;
    }
    v3 = *(ptr_u *)&g_148d45510;
    *(uint32_u *)&g_148d4550c = v2 + 1;
    if (v3 != NULL) {
        v4 = v3 + (uint64_t)(uint32_t)v2 * 88;
        *(uint128_u *)v4 = *(uint128_u *)a1;
        *(uint128_u *)a1 = 0;
        *(uint32_u *)(v4 + 80) = a1->f0x50_32;
        v5 = *(v256_u *)((void *)a1 + 16);
        *(v256_u *)(v4 + 48) = *(v256_u *)((void *)a1 + 48);
        *(v256_u *)(v4 + 16) = v5;
    }
    return;
}

void sub_145bd7a40(struct s_145bd7a40_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v9, v13;
    uint32_t v2, v11, v12;
    void *v3, *v6, *v7;
    v256_t v8;
    struct s_145bd7a40_32 *v10;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 88);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 88;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = v3 + v5;
                *(uint128_u *)v6 = *(uint128_u *)v7;
                *(uint128_u *)v7 = 0;
                *(uint32_u *)(v6 + 80) = *(uint32_u *)(v7 + 80);
                v8 = *(v256_u *)(v7 + 16);
                *(v256_u *)(v6 + 48) = *(v256_u *)(v7 + 48);
                *(v256_u *)(v6 + 16) = v8;
            }
            v5 = v5 + 88;
        } while (v4 != v5);
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v3 + v9 + 8);
            if (v10 == NULL) goto continue_b12;
            v11 = v10->f0x8_32;
            v10->f0x8_32 = v11 - 1;
            if (v11 != 1) goto continue_b12;
            VCALL(v10, 1)(v10);
            v12 = v10->f0xc_32;
            v10->f0xc_32 = v12 - 1;
            if (v12 == 1) {
                VCALL(v10, 2)(v10);
            }
        continue_b12:
            v9 = v9 + 88;
        } while (v4 != v9);
    }
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

int32_t sub_145bd7b40(struct s_145bd7b40_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28;
    uint64_t v3, v5, v6;
    void *v8, *v11, *v26;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_148d45528;
        if (v1 == 0) {
            v2 = 0;
            goto continue_b2;
        }
        v3 = *(uint64_u *)a2;
        v4 = v1 - 1;
        v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
        v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v7 = (v6 >> 33) ^ v6;
        v8 = *(ptr_u *)&g_148d45530;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = (v7 >> 7) & v4;
        for (;;) {
            v11 = v8 + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                for (;;) {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(v11 + (uint64_t)v15 * 24 + 16) == v3) {
                        v16 = v1 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 != v16) {
                            v18 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                    v19 = v18;
                                    goto L_b20;
                                }
                                v20 = v18 + 1;
                                v18 = v20;
                            } while (v16 != v18);
                            v19 = v16;
                        } else {
                            v19 = v16;
                        }
                    L_b20:
                        a1->f0x8_32 = v16;
                        a1->f0xc_32 = v19;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v8;
                        return v19;
                    }
                    v21 = (v14 - 1) & v14;
                    if (v21 == 0) break;
                    v14 = v21;
                }
            }
            v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
            if (v22 != 0) break;
            v10 = (v10 + 1) & v4;
        }
        v23 = *(uint32_u *)&g_148d4552c;
        if (v23 == v1 * 1392 / 100) {
            v2 = v23;
            goto continue_b2;
        }
        v24 = ctz32(v22);
        *(uint8_t *)(v11 + v24) = v9;
        *(uint32_u *)&g_148d4552c = *(uint32_u *)&g_148d4552c + 1;
        v25 = (v10 << 4) | v24;
        v26 = *(ptr_u *)&g_148d45530;
        v27 = *(uint32_u *)&g_148d45528 << 4;
        if (v25 == v27) {
            v19 = v25;
        } else {
            v19 = v25;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) break;
                v28 = v19 + 1;
                if (v27 == v28) {
                    v19 = v27;
                    break;
                }
                v19 = v28;
            }
        }
        a1->f0x0_64 = (uint64_t)v26;
        a1->f0x8_32 = v27;
        a1->f0xc_32 = v19;
        a1->f0x10_8 = 1;
        break;
    continue_b2:
        sub_145bd7d10(v2 << 1);
    }
    return v19;
}

void sub_145bd7d10(uint32_t a1)
{
    void *v1, *v7, *v9, *v14, *v18, *v22, *v23;
    uint32_t v2, v3, v12, v16, v20;
    uint64_t v4, v5, v6, v8, v10, v11, v13, v15, v17, v21;
    uint128_t v19;

    v1 = *(ptr_u *)&g_148d45530;
    v2 = *(uint32_u *)&g_148d45528;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_148d45530 = v5;
    *(uint32_u *)&g_148d45528 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b13;
            v10 = (uint64_t)v7 + 16 + v8 * 24;
            v11 = *(uint64_u *)v10;
            v12 = *(uint32_u *)&g_148d45528 - 1;
            v13 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
            v14 = *(ptr_u *)&g_148d45530;
            v15 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
            v17 = (v16 >> 7) & v12;
            for (;;) {
                v18 = v14 + v17 * 400;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v12;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(v18 + v21) = (uint8_t)v16 & 0x7f;
            v22 = v18 + v21 * 24;
            *(uint64_u *)(v22 + 16) = *(uint64_u *)v10;
            v23 = (void *)(v10 + 8);
            *(uint128_u *)(v22 + 24) = *(uint128_u *)v23;
            *(uint128_u *)v23 = 0;
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 400;
        if ((uint64_t)v7 == (uint64_t)v2 * 400 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
