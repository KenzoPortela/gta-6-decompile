#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142099a80.h"
#include "unsorted/141ad8370.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

int32_t sub_142099a80(struct s_142099a80_0 *a1, uint32_t a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v3, v4, v5, v6, v7, v12, v25;
    uint64_t v8, v9, v10, v13, v16;
    v256_t v11, v14, v15, v19, v20, v21, v23, v24;
    uint128_t v17, v18, v22;

    v1 = a2 - 1;
    v2 = a1->f0x0_32;
    v3 = (v1 >> 1) | v1;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = ((v6 >> 16) | v6) + 1;
    if (v2 >= v7) {
        if (v2 == 0) goto L_b6;
        v8 = a1->f0x10_64;
    } else {
        v9 = a1->f0x10_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v10 = a1->f0x18_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v8 = sub_144f97130((uint64_t)v7 << 2);
        a1->f0x10_64 = v8;
        a1->f0x18_64 = sub_144f97130((uint64_t)v7 << 3);
        a1->f0x0_32 = v7;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v11 = concat256_128(ymm5h, xmm5);
    v12 = v2 > v7 ? v2 : v7;
    v13 = v12 + (v12 == 0);
    v14 = zext256_64(v13 - 1);
    v15 = xor256(v_shuffle64x4(v14, v14, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v16 = 0;
    v17 = u128(0x300000002, 0x100000000);
    v18 = u128(0x700000006, 0x500000004);
    do {
        v19 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
        v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)));
        v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v_eq32x8(v11, v11));
        v22 = ((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21));
        v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v16,   v8,   v17,   trunc128_256(v23),   v18,   extract128_256(v23, 128));
        v16 = v16 + 8;
        v24 = v_add32x8(concat256_128(v18, v17), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v17 = trunc128_256(v24);
        v18 = extract128_256(v24, 128);
    } while (((v13 + 7) & 0xfffffffffffffff8) != v16);
L_b6:
    a1->f0x4_32 = 0;
    v25 = a1->f0x8_32;
    a1->f0x8_32 = 0;
    return v25;
}
