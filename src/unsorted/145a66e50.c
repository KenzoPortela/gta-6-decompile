#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a66e50.h"
#include "unsorted/1418b7760.h"
#include "unsorted/141cfa870.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145ec0c50.h"

void sub_145a66e50(struct s_145a66e50_0 *a1)
{
    uint32_t v1, v3, v4;
    uint64_t v2;
    uint32_t local_20;
    uint8_t local_1c[4];

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x0_32 != 0) {
        do {
        } while ((uint8_t)sub_145ec0c50(a1, local_1c) != 0);
        v2 = a1->f0x20_32;
    } else {
        v2 = v1;
    }
    sub_145a66ec0(a1, v2);
    if (a1->f0x20_32 != 0) {
        v3 = 0;
        do {
            local_20 = (a1->f0x24_32 + v3) & 0xfff;
            sub_141cfa870(a1, &local_20);
            v4 = v3 + 1;
            v3 = v4;
        } while (v3 < a1->f0x20_32);
    }
    return;
}

int32_t sub_145a66ec0(struct s_145a66ec0_0 *a1, uint32_t a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v3, v4, v5, v6, v7, v26;
    uint64_t v8, v9, v10, v11, v12, v17;
    void *v13;
    v256_t v14, v15, v16, v20, v21, v22, v24, v25;
    uint128_t v18, v19, v23;

    v1 = a2 - 1;
    v2 = a1->f0x0_32;
    v3 = (v1 >> 1) | v1;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = ((v6 >> 16) | v6) + 1;
    if (v2 >= v7) {
        if (v2 == 0) goto L_b8;
        v8 = v2;
        v9 = a1->f0x10_64;
    } else {
        v10 = a1->f0x10_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v11 = a1->f0x18_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        v12 = (uint64_t)v7 << 2;
        v9 = sub_144f97130(v12);
        a1->f0x10_64 = v9;
        v13 = (void *)sub_144f97130(v12);
        if (v13 != NULL) {
            memset(v13, 0, v12);
        }
        a1->f0x18_64 = (uint64_t)v13;
        a1->f0x0_32 = v7;
        v8 = v7;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v14 = concat256_128(ymm5h, xmm5);
    v15 = zext256_64(v8 - 1);
    v16 = xor256(v_shuffle64x4(v15, v15, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v17 = 0;
    v18 = u128(0x300000002, 0x100000000);
    v19 = u128(0x700000006, 0x500000004);
    do {
        v20 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
        v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
        v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v_eq32x8(v14, v14));
        v23 = ((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22));
        v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v17,   v9,   v18,   trunc128_256(v24),   v19,   extract128_256(v24, 128));
        v17 = v17 + 8;
        v25 = v_add32x8(concat256_128(v19, v18), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v18 = trunc128_256(v25);
        v19 = extract128_256(v25, 128);
    } while (((v8 + 7) & 0xfffffffffffffff8) != v17);
L_b8:
    a1->f0x4_32 = 0;
    v26 = a1->f0x8_32;
    a1->f0x8_32 = 0;
    return v26;
}
