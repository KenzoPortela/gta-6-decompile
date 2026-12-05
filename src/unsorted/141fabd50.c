#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fabd50.h"
#include "unsorted/1401083f0.h"
#include "unsorted/141cc4aa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fefc30.h"

int32_t sub_141fabd50(struct s_141fabd50_0 *a1, uint32_t a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v3, v4, v5, v6, v7, v31;
    uint64_t v8, v9, v12, v13, v14, v15, v19, v22;
    void *v10, *v11, *v16, *v17;
    v256_t v18, v20, v21, v25, v26, v27, v29, v30;
    uint128_t v23, v24, v28;

    v1 = a2 - 1;
    v2 = a1->f0x0_32;
    v3 = (v1 >> 1) | v1;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = ((v6 >> 16) | v6) + 1;
    if (v2 >= v7) {
        if (v2 == 0) goto L_b9;
        v8 = a1->f0x10_64;
    } else {
        v9 = a1->f0x10_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v10 = (void *)a1->f0x18_64;
        if (v10 != NULL) {
            v11 = v10 - 8;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                v13 = v12 << 5;
                do {
                    sub_144fefc30(v10 - 12 + v13);
                    v13 = v13 - 32;
                } while (v13 != 0);
            }
            sub_140108890(v11);
        }
        v8 = sub_144f97130((uint64_t)v7 << 2);
        a1->f0x10_64 = v8;
        v14 = (uint64_t)v7 << 5;
        v15 = sub_144f97130(v14 + 8);
        if (v15 == 0) {
            v16 = NULL;
        } else {
            *(uint64_u *)v15 = v7;
            v16 = (void *)(v15 + 8);
            v17 = v16;
            do {
                *(uint64_u *)v17 = 0;
                *(uint64_u *)(v17 + 20) = 0xfffffff;
                v17 = v17 + 32;
            } while ((uint64_t)v17 != v15 + v14 + 8);
        }
        a1->f0x18_64 = (uint64_t)v16;
        a1->f0x0_32 = v7;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v18 = concat256_128(ymm5h, xmm5);
    v19 = v2 > v7 ? v2 : v7;
    v20 = zext256_64(v19 - 1);
    v21 = xor256(v_shuffle64x4(v20, v20, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v22 = 0;
    v23 = u128(0x300000002, 0x100000000);
    v24 = u128(0x700000006, 0x500000004);
    do {
        v25 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
        v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)));
        v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v_eq32x8(v18, v18));
        v28 = ((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27));
        v29 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v28, v28, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v22,   v8,   v23,   trunc128_256(v29),   v24,   extract128_256(v29, 128));
        v22 = v22 + 8;
        v30 = v_add32x8(concat256_128(v24, v23), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v23 = trunc128_256(v30);
        v24 = extract128_256(v30, 128);
    } while (((v19 + 7) & 0xfffffffffffffff8) != v22);
L_b9:
    a1->f0x4_32 = 0;
    v31 = a1->f0x8_32;
    a1->f0x8_32 = 0;
    return v31;
}
