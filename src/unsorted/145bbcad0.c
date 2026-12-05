#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bbcad0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140674970.h"
#include "unsorted/140d95330.h"
#include "unsorted/1416d23b0.h"
#include "unsorted/14192ce10.h"
#include "unsorted/141b84fe0.h"
#include "unsorted/14290e690.h"
#include "unsorted/143e974a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145996880.h"

void sub_145bbcad0(struct s_145bbcad0_0 *a1, void *a2, struct s_145bbcb20_1 *a3)
{
    void *v1;

    sub_145bbcc20(a1, a2);
    if (a1->f0x10_8 != 1) {
        return;
    }
    v1 = (void *)(a1->f0x0_64 + (uint64_t)a1->f0xc_32 * 24 + 8);
    *(uint128_u *)v1 = 0;
    sub_145bbcb20(v1, a3); return;
}

int32_t sub_145bbcb20(struct s_145bbcb20_0 *a1, struct s_145bbcb20_1 *a2)
{
    uint32_t v1, v2;
    struct s_140d95680_0 *v3, *v6;
    uint64_t v4, v7, v8;
    struct s_145bbcb20_32 *v5;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        sub_14290f6d0(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (struct s_140d95680_0 *)a2->f0x8_64;
            v4 = (uint64_t)v2 << 5;
            v5 = (struct s_145bbcb20_32 *)a1->f0x8_64;
            v6 = v3;
            v7 = v4;
            do {
                if (v5 != NULL) {
                    v5->f0x8_8 = 0;
                    v5->f0x0_64 = 0;
                    *(uint128_u *)((void *)v5 + 16) = 0;
                    sub_14192d780(v5, v6);
                }
                v5 = (void *)v5 + 32;
                v6 = (void *)v6 + 32;
                v7 = v7 - 32;
            } while (v7 != 0);
            do {
                sub_140d95680(v3);
                v3 = (void *)v3 + 32;
                v4 = v4 - 32;
            } while (v4 != 0);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}

void sub_145bbcc20(struct s_145bbcc20_0 *a1, void *a2)
{
    uint32_t v1, v3, v10, v12;
    uint64_t v2, v4, v5, v6, v7, v9;
    void *v8;
    uint8_t v11;

    for (;;) {
    continue_b1:
        v1 = *(uint32_u *)&g_149dd7d10;
        if (v1 != 0) {
            v2 = *(uint64_u *)a2;
            v3 = v1 - 1;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = *(uint64_u *)&g_149dd7d18;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v3;
            v8 = (void *)(v5 + v7 * 24);
            v9 = *(uint64_u *)v8;
            while (v9 != v2) {
                if (v9 != 0) goto continue_145bbcd06;
                v10 = *(uint32_u *)&g_149dd7d14;
                if (v10 == v1 * 75 / 100) {
                    sub_145bbcd60(v1 << 1);
                    goto continue_b1;
                }
                *(uint64_u *)v8 = v2;
                v11 = 1;
                *(uint32_u *)&g_149dd7d14 = v10 + 1;
                v7 = (uint32_t)(((uint64_t)v8 - v5) >> 3) * 0xaaaaaaab;
                for (;;) {
                    if (v1 == (uint32_t)v7) {
                        v7 = v1;
                        goto break_b10;
                    }
                    if (*(uint64_u *)(v5 + (uint64_t)(uint32_t)v7 * 24) != 0) goto break_b10;
                    v7 = (uint32_t)v7 + 1;
                }
            continue_145bbcd06:
                v7 = ((uint32_t)(((uint64_t)v8 - v5 + 24) >> 3) * 0xaaaaaaab) & v3;
                v8 = (void *)(v5 + v7 * 24);
                v9 = *(uint64_u *)v8;
            }
            if (v1 == (uint32_t)v7) {
                v11 = 0;
                v7 = v1;
                break;
            }
            do {
                if (*(uint64_u *)(v5 + (uint64_t)(uint32_t)v7 * 24) != 0) {
                    v11 = 0;
                    goto break_b10;
                }
                v12 = (uint32_t)v7 + 1;
                v7 = v12;
            } while (v1 != v12);
            v11 = 0;
            v7 = v1;
            break;
        }
        sub_145bbcd60(v1 << 1);
    }
break_b10:
    a1->f0x0_64 = v5;
    a1->f0x8_32 = v1;
    a1->f0xc_32 = v7;
    a1->f0x10_8 = v11;
    return;
}

void sub_145bbcd60(uint32_t a1)
{
    void *v1, *v4, *v15, *v22, *v23, *v24;
    uint32_t v2, v3, v20;
    uint128_t v5, v8, v12, v14;
    v256_t v6, v7, v10, v11, v13;
    uint64_t v9, v16, v17, v18, v19, v21;

    v1 = *(ptr_u *)&g_149dd7d18;
    v2 = *(uint32_u *)&g_149dd7d10;
    v3 = a1 > 32 ? a1 : 32;
    v4 = (void *)sub_144d9c140(8, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(ptr_u *)&g_149dd7d18 = v4;
    *(uint32_u *)&g_149dd7d10 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = 0;
    do {
        v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000), v8) & 1) != 0) {
            *(uint64_u *)v4 = 0;
        }
        v11 = or256(v10, v256(0x3, 0x2, 0x1, 0x0));
        v12 = v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
        if (((uint8_t)((v_shuffle32x4(v12, v12, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(v4 + 24) = 0;
        }
        v13 = v_sgt64x4(xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v14 = extract64_256(v13, 128);
        if (((uint8_t)((v_shuffle64x2(v14, v14, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(v4 + 48) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v13, 128), extract128_256(v13, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)(v4 + 72) = 0;
        }
        v9 = v9 + 4;
        v4 = v4 + 96;
    } while ((((uint64_t)v3 + 3) & 0xfffffffffffffffc) != v9);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v15 = v1;
    for (;;) {
        v16 = *(uint64_u *)v15;
        if (v16 != 0) {
            v17 = *(uint64_u *)&g_149dd7d18;
            v18 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd;
            v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
            v20 = *(uint32_u *)&g_149dd7d10 - 1;
            v21 = ((uint32_t)(v19 >> 33) ^ (uint32_t)v19) & v20;
            v22 = (void *)(v17 + v21 * 24);
            if (*(uint64_u *)v22 != 0) {
                do {
                    v21 = ((uint32_t)((v17 + 24 + v21 * 24 - v17) >> 3) * 0xaaaaaaab) & v20;
                    v22 = (void *)(v17 + v21 * 24);
                } while (*(uint64_u *)v22 != 0);
            }
            v23 = v15 + 8;
            *(uint64_u *)v22 = v16;
            v24 = v22 + 8;
            *(uint128_u *)v24 = 0;
            sub_145bbcb20(v24, v23);
            sub_145996880(v23);
            *(uint64_u *)v15 = 0;
        }
        v15 = v15 + 24;
        if ((uint64_t)v15 == (uint64_t)v1 + (uint64_t)v2 * 24) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
