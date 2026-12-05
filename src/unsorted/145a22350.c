#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a22350.h"
#include "unsorted/140040120.h"
#include "unsorted/14011f640.h"
#include "unsorted/140a9cf50.h"
#include "unsorted/140ddc690.h"
#include "unsorted/141b330c0.h"
#include "unsorted/141cce8a0.h"
#include "unsorted/141cce940.h"
#include "unsorted/143323130.h"
#include "unsorted/143323310.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145851380.h"

void sub_145a22350(struct s_145a22350_0 *a1, struct s_145a22350_1 *a2)
{
    uint16_t v1, v3;
    void *v2;
    uint64_t v4;

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        v2 = (void *)a2->f0x0_64;
    } else {
        sub_145a22ae0(a1, a1->f0xa_16 + (uint32_t)v1, a1->f0x8_16);
        v3 = a2->f0x8_16;
        v2 = (void *)a2->f0x0_64;
        if (v3 != 0) {
            v4 = (uint64_t)((uint32_t)v3 << 3) * 3;
            do {
                sub_145a22430(a1, v2);
                v2 = v2 + 24;
                v4 = v4 - 24;
            } while (v4 != 0);
            v2 = (void *)a2->f0x0_64;
        }
    }
    sub_145a223d0(v2, a2->f0xa_16);
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    return;
}

void sub_145a223d0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a2;
    v2 = 0;
    do {
        v3 = a1 + v2;
        if (*(uint16_u *)(v3 + 18) == 0) goto continue_b5;
        v4 = *(uint64_u *)(v3 + 8);
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    continue_b5:
        v2 = v2 + 24;
    } while ((v1 << 3) + (v1 << 4) != v2);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_145a22430(struct s_145a22430_0 *a1, void *a2)
{
    uint16_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x8_16;
    if (v1 == a1->f0xa_16) {
        sub_145a22ae0(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v2 + 1;
    v4 = v3 + (uint64_t)(uint16_t)v2 * 24;
    *(uint32_u *)v4 = *(uint32_u *)a2;
    sub_145a22490(v4 + 8, a2 + 8); return;
}

struct s_145a22490_0 *sub_145a22490(struct s_145a22490_0 *a1, struct s_145a22490_1 *a2)
{
    uint64_t v1;

    if ((void *)a1 == a2) {
        return a1;
    }
    if (a1->f0x8_16 != a2->f0x8_16 && a1->f0xa_16 != 0) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_145a22560(a1, a2);
    return a1;
}

void sub_145a224e0(struct s_145a224e0_0 *a1, uint64_t a2, void *a3, void *a4)
{
    int32_t v1;
    void *v2, *v4;
    struct s_143323130_1 *v3;

    v1 = ((int64_t)((uint64_t)a4 - (uint64_t)a3) >> 3) * -6148914691236517205;
    v2 = (void *)sub_145a22960(a1, (uint32_t)((a2 - a1->f0x0_64) >> 3) * 0xaaaaaaab, (uint32_t)v1);
    if (v1 > 0) {
        v3 = a3 + 8;
        v4 = v2;
        for (;;) {
            *(uint64_u *)v4 = *(uint64_u *)((void *)v3 - 8);
            sub_143323130(v4 + 8, v3);
            v4 = v4 + 24;
            if ((uint64_t)v4 >= (uint64_t)v2 + (int64_t)v1 * 24) break;
            v3 = (void *)v3 + 24;
        }
    }
    return;
}

void sub_145a22560(struct s_145a22560_0 *a1, struct s_145a22560_1 *a2)
{
    uint16_t v1, v2, v3;
    uint64_t v4, v7, v8, v10, v11, v21;
    v256_t v5, v6, v9, v13, v14, v15, v16, v17;
    void *v12, *v20;
    uint128_t v18, v19;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v4 = sub_144d9c140(4, (uint64_t)v2 << 3);
        v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v6 = v_eq32x8(v5, v5);
        v7 = (uint64_t)v2 + 0x1fffffffffffffff;
        v8 = v7 & 0x1fffffffffffffff;
        v9 = or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = 0;
        do {
            v12 = (void *)(v4 + v10);
            v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            v14 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 48), (uint128_t)((uint64_t)v12 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v12 + 32), (uint128_t)((uint64_t)v12 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 16), (uint128_t)((uint64_t)v12 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)((uint64_t)v12 + 8), 0, 2)), v256(0, 0, 0, 0))));
            v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v6);
            v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v6);
            v18 = (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15)));
            if (((uint8_t)v18 & 1) != 0) {
                *(uint32_u *)(v4 + (v11 << 3)) = 0;
            }
            v19 = v_shuffle32x4(v18, v18, 0, 2, 1, 3);
            if (((uint8_t)(v19 >> 16) & 1) != 0) {
                *(uint32_u *)(v4 + (v11 << 3) + 8) = 0;
            }
            if (((uint8_t)(v19 >> 32) & 1) != 0) {
                *(uint32_u *)(v4 + (v11 << 3) + 16) = 0;
            }
            if (((uint8_t)(v19 >> 48) & 1) != 0) {
                *(uint32_u *)(v4 + (v11 << 3) + 24) = 0;
            }
            if (((uint8_t)(v19 >> 64) & 1) != 0) {
                *(uint32_u *)(v4 + (v11 << 3) + 32) = 0;
            }
            if (((uint8_t)(v19 >> 80) & 1) != 0) {
                *(uint32_u *)(v4 + (v11 << 3) + 40) = 0;
            }
            if (((uint8_t)(v19 >> 96) & 1) != 0) {
                *(uint32_u *)(v4 + (v11 << 3) + 48) = 0;
            }
            if (((uint8_t)(v19 >> 112) & 1) != 0) {
                *(uint32_u *)(v4 + (v11 << 3) + 56) = 0;
            }
            v11 = v11 + 8;
            v10 = v10 + 64;
        } while (v8 - ((uint32_t)v7 & 7) + 8 != v11);
        a1->f0x0_64 = v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v20 = (void *)a2->f0x0_64;
    v21 = 0;
    for (;;) {
        *(uint64_u *)(v4 + v21) = *(uint64_u *)(v20 + v21);
        v21 = v21 + 8;
        if ((uint32_t)v3 << 3 == v21) {
            return;
        }
    }
}

void sub_145a22800(struct s_141cce940_0 *a1, struct s_141cce940_1 *a2)
{
    sub_141cce940(a1, a2);
    sub_141cce940((void *)a1 + 16, (void *)a2 + 16);
    sub_141cce940((void *)a1 + 32, (void *)a2 + 32);
    sub_141cce940((void *)a1 + 48, (void *)a2 + 48);
    sub_141cce940((void *)a1 + 64, (void *)a2 + 64);
    sub_141cce940((void *)a1 + 80, (void *)a2 + 80);
    sub_141cce940((void *)a1 + 96, (void *)a2 + 96);
    sub_141cce940((void *)a1 + 112, (void *)a2 + 112);
    sub_141cce8a0((void *)a1 + 128, (void *)a2 + 128);
    sub_141cce8a0((void *)a1 + 144, (void *)a2 + 144);
    sub_141cce8a0((void *)a1 + 160, (void *)a2 + 160);
    sub_141cce8a0((void *)a1 + 176, (void *)a2 + 176);
    sub_141cce940((void *)a1 + 192, (void *)a2 + 192);
    sub_141cce940((void *)a1 + 208, (void *)a2 + 208);
    sub_141cce940((void *)a1 + 224, (void *)a2 + 224);
    sub_141cce940((void *)a1 + 240, (void *)a2 + 240);
    sub_141cce940((void *)a1 + 256, (void *)a2 + 256);
    sub_141cce940((void *)a1 + 272, (void *)a2 + 272);
    sub_141cce940((void *)a1 + 288, (void *)a2 + 288);
    sub_141cce940((void *)a1 + 304, (void *)a2 + 304); return;
}

void *sub_145a22960(struct s_145a22960_0 *a1, int32_t a2, int32_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v12;
    void *v7, *v8, *v10, *v14;
    struct s_143323130_0 *v9;
    struct s_143323130_0 *v11;
    struct s_143323130_0 *v13;

    v1 = a1->f0x0_64;
    v2 = a2;
    if (a3 <= 0) {
        return (void *)(v1 + v2 * 24);
    }
    v3 = (uint32_t)a3;
    v4 = (v2 << 3) + (v2 << 4);
    v5 = a1->f0x8_16;
    v6 = v5 + v3;
    if ((uint32_t)v6 > a1->f0xa_16) {
        v7 = (void *)(v1 + v4);
        v1 = sub_143323310((uint16_t)v6);
        v8 = (void *)a1->f0x0_64;
        if (v8 != v7) {
            v9 = (struct s_143323130_0 *)(v1 + 8);
            do {
                *(uint64_u *)((void *)v9 - 8) = *(uint64_u *)v8;
                sub_143323130(v9, v8 + 8);
                v8 = v8 + 24;
                v9 = (void *)v9 + 24;
            } while (v8 != v7);
            v8 = (void *)a1->f0x0_64;
        }
        v10 = v8 + (uint64_t)a1->f0x8_16 * 24;
        if (v7 != v10) {
            v11 = (struct s_143323130_0 *)(v1 + (v4 + v3 * 24) + 8);
            do {
                *(uint64_u *)((void *)v11 - 8) = *(uint64_u *)v7;
                sub_143323130(v11, v7 + 8);
                v7 = v7 + 24;
                v11 = (void *)v11 + 24;
            } while (v7 != v10);
            v8 = (void *)a1->f0x0_64;
        }
        sub_145851c40(v8, a1->f0xa_16);
        a1->f0x0_64 = v1;
        a1->f0xa_16 = v6;
    } else if (v5 != v2) {
        v12 = (v5 << 3) + (v5 << 4);
        v13 = (struct s_143323130_0 *)(v1 + v6 * 24 - 16);
        do {
            v14 = (void *)(v1 + v12);
            *(uint64_u *)(v1 + v3 * 24 + v12 - 24) = *(uint64_u *)(v14 - 24);
            sub_143323130(v13, v14 - 16);
            v12 = v12 - 24;
            v13 = (void *)v13 - 24;
        } while (v4 != v12);
        v1 = a1->f0x0_64;
    }
    a1->f0x8_16 = a1->f0x8_16 + (uint16_t)a3;
    return (void *)(v1 + v2 * 24);
}

void sub_145a22ae0(struct s_145a22ae0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v11, v13;
    void *v2, *v7, *v8, *v9, *v10;
    struct s_145a22ae0_32 *v12;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 3) + (v1 << 4);
    v4 = sub_144d9c140(8, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = 0;
        for (;;) {
            v7 = (void *)(v4 + v6);
            if (v7 != NULL) {
                v8 = v2 + v6;
                *(uint32_u *)v7 = *(uint32_u *)v8;
                v9 = v8 + 8;
                *(uint64_u *)(v7 + 8) = *(uint64_u *)v9;
                v10 = v8 + 16;
                *(uint32_u *)(v7 + 16) = *(uint32_u *)v10;
                *(uint64_u *)v9 = 0;
                *(uint32_u *)v10 = 0;
            }
            v6 = v6 + 24;
            if ((v5 << 3) + (v5 << 4) == v6) break;
        }
    }
    if (a3 != a2) {
        v11 = (v5 << 3) + (v5 << 4);
        v12 = (struct s_145a22ae0_32 *)(v4 + v11);
        v13 = v3 - v11;
        do {
            if (v12 != NULL) {
                v12->f0x0_32 = 0;
                v12->f0x8_64 = 0;
                v12->f0x10_32 = 0;
            }
            v12 = (void *)v12 + 24;
            v13 = v13 - 24;
        } while (v13 != 0);
    }
    sub_145a223d0(v2, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}
