#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b25d00.h"
#include "unsorted/143dddad0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/14584bb70.h"

void sub_141b25d00(uint32_t a1)
{
    uint32_t v1, v5, v7, v9, v10, v11, v12, v16;
    struct s_143dde0d0_0 *v2;
    uint64_t v3, v4, v6, v8, v14, v15;
    bool v13;

    v1 = *(uint32_u *)&g_1498c1904;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1498c1908;
        v3 = (uint64_t)v1 << 6;
        for (;;) {
            sub_143dde0d0(v2);
            if (v3 == 64) break;
            v2 = (void *)v2 + 64;
            v3 = v3 - 64;
        }
    }
    *(uint32_u *)&g_1498c1904 = 0;
    sub_141b25e00(a1);
    sub_141b25ed0(a1);
    v4 = 0;
    v5 = *(uint32_u *)&g_1498c1910;
    do {
        v6 = (v4 << 6) + *(uint64_u *)&g_1498c1908;
        if (*(uint32_u *)&g_1498c1918 - *(uint32_u *)&g_1498c1914 >= v5) goto continue_b7;
        do {
            v7 = v5 - 1;
            v8 = *(uint32_u *)&g_1498c1918;
            for (;;) {
                v9 = *(uint32_u *)(*(uint64_u *)&g_1498c1920 + ((uint64_t)((uint32_t)v8 & v7) << 2));
                if (v9 != (uint32_t)v8) {
                    v10 = *(uint32_u *)&g_1498c1918;
                    if (v9 < (uint32_t)v8) break;
                    v8 = v10;
                } else {
                    v11 = v8 + 1;
                    v12 = *(uint32_u *)&g_1498c1918;
                    v13 = (uint32_t)v8 == v12;
                    *(uint32_u *)&g_1498c1918 = v13 ? v11 : v12;
                    v14 = v13 ? v8 : (uint64_t)v12;
                    if ((uint32_t)v8 == v12) {
                        v15 = (uint32_t)v14 & v7;
                        *(uint64_u *)(*(uint64_u *)&g_1498c1928 + (v15 << 3)) = v6;
                        *(uint32_u *)(*(uint64_u *)&g_1498c1920 + (v15 << 2)) = v11;
                        v5 = *(uint32_u *)&g_1498c1910;
                        goto continue_b7;
                    }
                    v8 = v14;
                }
            }
            v16 = *(uint32_u *)&g_1498c1910;
            v5 = v16;
        } while (v10 - *(uint32_u *)&g_1498c1914 < v5);
        v5 = v16;
    continue_b7:
        v4 = v4 + 1;
    } while (v4 != a1);
    return;
}

void sub_141b25e00(uint32_t a1)
{
    uint32_t v1, v5;
    uint64_t v2, v4, v6, v8;
    struct s_143dde0d0_0 *v3;
    struct s_141b25ea0_0 *v7;

    v1 = *(uint32_u *)&g_1498c1904;
    if (v1 >= a1) {
        if (v1 > a1) {
            v2 = (uint64_t)a1 << 6;
            v3 = (struct s_143dde0d0_0 *)(*(uint64_u *)&g_1498c1908 + v2);
            v4 = ((uint64_t)v1 << 6) - v2;
            do {
                sub_143dde0d0(v3);
                v3 = (void *)v3 + 64;
                v4 = v4 - 64;
            } while (v4 != 0);
        }
    } else {
        if (*(uint32_u *)&g_1498c1900 >= a1) {
            v5 = v1;
        } else {
            sub_14584bb70(a1);
            v5 = *(uint32_u *)&g_1498c1904;
        }
        if (v5 == a1) {
            *(uint32_u *)&g_1498c1904 = a1;
            return;
        }
        v6 = (uint64_t)v5 << 6;
        v7 = (struct s_141b25ea0_0 *)(*(uint64_u *)&g_1498c1908 + v6);
        v8 = ((uint64_t)a1 << 6) - v6;
        do {
            if (v7 != NULL) {
                sub_141b25ea0(v7);
            }
            v7 = (void *)v7 + 64;
            v8 = v8 - 64;
        } while (v8 != 0);
    }
    *(uint32_u *)&g_1498c1904 = a1;
    return;
}

struct s_141b25ea0_0 *sub_141b25ea0(struct s_141b25ea0_0 *a1)
{
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    a1->f0x30_64 = 0x400000000;
    a1->f0x38_32 = 0;
    a1->f0x3c_8 = 0;
    a1->f0xc_16 = 4100;
    return a1;
}

int32_t sub_141b25ed0(uint32_t a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v4, v5, v6, v7, v8, v23;
    uint64_t v3, v9, v11, v14;
    v256_t v10, v12, v13, v17, v18, v19, v21, v22;
    uint128_t v15, v16, v20;

    v1 = a1 - 1;
    v2 = *(uint32_u *)&g_1498c1910;
    v3 = *(uint64_u *)&g_1498c1920;
    v4 = (v1 >> 1) | v1;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = v7 + 1;
    if (v2 <= v7) {
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v9 = *(uint64_u *)&g_1498c1928;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v3 = sub_144f97130((uint64_t)v8 << 2);
        *(uint64_u *)&g_1498c1920 = v3;
        *(uint64_u *)&g_1498c1928 = sub_144f97130((uint64_t)v8 << 3);
        *(uint32_u *)&g_1498c1910 = v8;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v10 = concat256_128(ymm5h, xmm5);
    v11 = v2 > v8 ? v2 : v8;
    v12 = zext256_64(v11 - 1);
    v13 = xor256(v_shuffle64x4(v12, v12, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v14 = 0;
    v15 = u128(0x300000002, 0x100000000);
    v16 = u128(0x700000006, 0x500000004);
    do {
        v17 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
        v18 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
        v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v_eq32x8(v10, v10));
        v20 = ((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19));
        v21 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v14,   v3,   v15,   trunc128_256(v21),   v16,   extract128_256(v21, 128));
        v14 = v14 + 8;
        v22 = v_add32x8(concat256_128(v16, v15), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v15 = trunc128_256(v22);
        v16 = extract128_256(v22, 128);
    } while (((v11 + 7) & 0xfffffffffffffff8) != v14);
    *(uint32_u *)&g_1498c1914 = 0;
    v23 = *(uint32_u *)&g_1498c1918;
    *(uint32_u *)&g_1498c1918 = 0;
    return v23;
}
