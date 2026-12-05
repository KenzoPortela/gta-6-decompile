#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416dc990.h"
#include "unsorted/14011f640.h"
#include "unsorted/144d9a260.h"

void sub_1416dc990(struct s_1416dc990_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    void *v2, *v4;
    int64_t v3;

    v1 = (uint64_t)a3 - (uint64_t)a2;
    v2 = (void *)sub_1416dc9e0(a1, -a1->f0x0_64 >> 2, v1 >> 2);
    v3 = (int64_t)(v1 << 30) >> 30;
    if (v3 >= 1) {
        v4 = v2;
        do {
            *(uint32_u *)v4 = *(uint32_u *)a2;
            v4 = v4 + 4;
            a2 = a2 + 4;
        } while ((uint64_t)v4 < v3 + (uint64_t)v2);
    }
    return;
}

void *sub_1416dc9e0(struct s_1416dc9e0_0 *a1, int32_t a2, int32_t a3)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    void *v1, *v20, *v22, *v24, *v25, *v26, *v27, *v28, *v29;
    uint64_t v2, v3, v4, v6, v7, v8, v11, v12, v13, v21;
    uint32_t v5, v23;
    v256_t v9, v10, v14, v15, v16, v17;
    uint128_t v18, v19;

    v1 = (void *)a1->f0x0_64;
    v2 = a2;
    if (a3 < 1) {
        return v1 + (v2 << 2);
    }
    v3 = a1->f0x8_16;
    v4 = (uint32_t)a3;
    v5 = v3 + v4;
    if (v5 <= a1->f0xa_16) {
        v6 = v2 << 2;
        v7 = v3 << 2;
        if (v7 != v6) {
            v8 = v7 - v6 - 4;
            v9 = concat256_128(ymm4h, xmm4);
            v10 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v11 = 0;
            v12 = v3 - 8;
            do {
                v13 = v11 + 8;
                v14 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
                v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
                v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v_eq32x8(v9, v9));
                v17 = v_shl32x8(v_zext16to32x8(pshufb(((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16)), u128(0x20008000a, 0x40006000c000e))), 31);
                __unknown("unlifted vpmaskmovd mem=read",   v1,   v12,   trunc128_256(v17),   extract128_256(v17, 128),   &v18,   &v19);
                __unknown("unlifted vpmaskmovd mem=rw",   v12,   v1 + (v4 << 2),   trunc128_256(v17),   v19,   extract128_256(v17, 128),   v18);
                v11 = v13;
                v12 = v12 - 8;
            } while ((((v8 >> 2) + 8) & 0xfffffffffffffff8) != v11);
        }
        v20 = v1;
    } else {
        v21 = v2 << 2;
        v22 = v1 + v21;
        v23 = v5 & 0xffff;
        if (v23 == 0) {
            v20 = NULL;
        } else {
            v20 = (void *)sub_144d9c140(4, v23 << 2);
            v1 = (void *)a1->f0x0_64;
        }
        if (v1 != v22) {
            v24 = v1;
            v25 = v20;
            for (;;) {
                v26 = v24 + 4;
                *(uint32_u *)v25 = *(uint32_u *)v24;
                if (v26 == v22) break;
                v24 = v26;
                v25 = v25 + 4;
            }
        }
        v3 = a1->f0x8_16;
        v27 = v1 + (v3 << 2);
        if (v22 != v27) {
            v28 = v20 + v21 + (v4 << 2);
            for (;;) {
                v29 = v22 + 4;
                *(uint32_u *)v28 = *(uint32_u *)v22;
                if (v29 == v27) break;
                v22 = v29;
                v28 = v28 + 4;
            }
        }
        if (v1 != NULL) {
            sub_144d9c130(v1);
            v3 = a1->f0x8_16;
        }
        a1->f0x0_64 = (uint64_t)v20;
        a1->f0xa_16 = v5;
    }
    a1->f0x8_16 = (uint32_t)v3 + a3;
    return v20 + (v2 << 2);
}
