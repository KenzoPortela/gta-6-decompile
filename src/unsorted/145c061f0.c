#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c061f0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14011f640.h"
#include "unsorted/141f6f1c0.h"
#include "unsorted/1423d3fb0.h"
#include "unsorted/144d9a260.h"

int8_t sub_145c061f0(struct s_145c061f0_0 *a1, uint32_t a2, void *a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;
    uint32_t local_24;
    uint64_t local_20;

    local_24 = a2;
    v1 = a1->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(v2 + (v3 << 2));
            if (v4 == a2) {
                return 0;
            }
            if (v4 > a2) break;
            v3 = v3 + 1;
            if (v1 == v3) {
                v3 = v1;
                break;
            }
        }
    } else {
        v3 = 0;
    }
    sub_145c06350((void *)a1 + 32, (uint32_t)v3, &local_24);
    local_20 = (uint64_t)a3;
    sub_145c06260((void *)a1 + 48, (uint32_t)v3, &local_20);
    return 1;
}

void sub_145c06260(struct s_145c06260_0 *a1, int32_t a2, void *a3)
{
    uint16_t v1, v2, v8;
    uint64_t v3, v4, v6, v7, v13;
    void *v5, *v9;
    uint32_t v10;
    int64_t v11, v12;

    v1 = a1->f0x8_16;
    if (v1 == a1->f0xa_16) {
        v2 = v1 + 16;
        a1->f0xa_16 = v2;
        v3 = sub_1423d7aa0(v2);
        v4 = a2;
        if (a2 != 0) {
            v5 = (void *)a1->f0x0_64;
            v6 = 0;
            do {
                *(uint64_u *)(v3 + v6) = *(uint64_u *)(v5 + v6);
                v6 = v6 + 8;
            } while (v4 << 3 != v6);
        }
        v7 = v4 << 3;
        *(uint64_u *)(v3 + v7) = *(uint64_u *)a3;
        v8 = a1->f0x8_16;
        v9 = (void *)a1->f0x0_64;
        if (v4 != v8) {
            do {
                *(uint64_u *)(v3 + v7 + 8) = *(uint64_u *)(v9 + v7);
                v7 = v7 + 8;
            } while ((uint32_t)v8 << 3 != v7);
            v9 = (void *)a1->f0x0_64;
        }
        if (v9 == NULL) {
            v10 = v8;
        } else {
            sub_144d9c130(v9);
            v10 = a1->f0x8_16;
        }
        a1->f0x0_64 = v3;
        a1->f0x8_16 = v10 + 1;
    } else {
        if (v1 > a2) {
            v11 = a2;
            v12 = v1;
            for (;;) {
                v13 = a1->f0x0_64 + (v12 << 3);
                *(uint64_u *)v13 = *(uint64_u *)(v13 - 8);
                v12 = v12 - 1;
                if (v12 <= v11) break;
            }
        } else {
            v11 = (uint32_t)a2;
        }
        a1->f0x8_16 = v1 + 1;
        *(uint64_u *)(a1->f0x0_64 + (v11 << 3)) = *(uint64_u *)a3;
    }
    return;
}

void sub_145c06350(struct s_145c06350_0 *a1, int32_t a2, void *a3)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint16_t v1, v2, v8;
    uint64_t v3, v5, v6, v7, v11, v13, v16, v18;
    void *v4, *v10, *v17;
    uint32_t v9;
    v256_t v12, v14, v15, v19, v20, v21, v22;
    uint128_t v23, v24;

    v1 = a1->f0x8_16;
    if (v1 == a1->f0xa_16) {
        v2 = v1 + 16;
        a1->f0xa_16 = v2;
        if (v1 == 0xfff0) {
            v3 = 0;
        } else {
            v3 = sub_144d9c140(4, (uint32_t)v2 << 2);
        }
        v4 = (void *)a1->f0x0_64;
        v5 = a2;
        if (a2 != 0) {
            v6 = 0;
            do {
                *(uint32_u *)(v3 + v6) = *(uint32_u *)(v4 + v6);
                v6 = v6 + 4;
            } while (v5 << 2 != v6);
        }
        v7 = v5 << 2;
        *(uint32_u *)(v3 + v7) = *(uint32_u *)a3;
        v8 = a1->f0x8_16;
        if (v5 != v8) {
            do {
                *(uint32_u *)(v3 + v7 + 4) = *(uint32_u *)(v4 + v7);
                v7 = v7 + 4;
            } while ((uint32_t)v8 << 2 != v7);
        }
        if (v4 == NULL) {
            v9 = v8;
        } else {
            sub_144d9c130(v4);
            v9 = a1->f0x8_16;
        }
        a1->f0x0_64 = v3;
        a1->f0x8_16 = v9 + 1;
    } else {
        v10 = (void *)a1->f0x0_64;
        if (v1 > a2) {
            v11 = a2;
            v12 = concat256_128(ymm4h, xmm4);
            v13 = v1 - v11;
            v14 = zext256_64(v13 - 1);
            v15 = xor256(v_shuffle64x4(v14, v14, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v16 = 0;
            v17 = v10 + ((uint64_t)v1 << 2) - 28;
            do {
                v18 = v16 + 8;
                v19 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
                v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)));
                v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v_eq32x8(v12, v12));
                v22 = v_shl32x8(v_zext16to32x8(pshufb(((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21)), u128(0x20008000a, 0x40006000c000e))), 31);
                __unknown("unlifted vpmaskmovd mem=read",   v17,   trunc128_256(v22),   extract128_256(v22, 128),   &v23,   &v24);
                __unknown("unlifted vpmaskmovd mem=rw",   v17,   trunc128_256(v22),   v24,   extract128_256(v22, 128),   v23);
                v16 = v18;
                v17 = v17 - 32;
            } while (((v13 + 7) & 0xfffffffffffffff8) != v16);
        } else {
            v11 = (uint32_t)a2;
        }
        a1->f0x8_16 = v1 + 1;
        *(uint32_u *)(v10 + (v11 << 2)) = *(uint32_u *)a3;
    }
    return;
}
