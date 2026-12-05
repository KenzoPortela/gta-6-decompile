#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14537b580.h"
#include "unsorted/14005b720.h"
#include "unsorted/14444e0e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

int32_t sub_14537b580(struct s_14537b580_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v21, v22;
    uint64_t v9, v11, v12, v13, v14, v17;
    void *v10, *v19;
    uint128_t v15, v16;
    v256_t v18, v20;

    v1 = a2 - 1;
    v2 = a1->f0x0_32;
    v3 = (v1 >> 1) | v1;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = ((v6 >> 16) | v6) + 1;
    if (v2 >= v7) {
        if (v2 == 0) goto L_b10;
        v8 = v2;
        v9 = v2;
        v10 = (void *)a1->f0x10_64;
    } else {
        v11 = a1->f0x10_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        v12 = a1->f0x18_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        v13 = (uint64_t)v7 << 2;
        v10 = (void *)sub_144f97130(v13);
        a1->f0x10_64 = (uint64_t)v10;
        a1->f0x18_64 = sub_144f97130(v13);
        a1->f0x0_32 = v7;
        v8 = v7;
        v9 = v7;
    }
    if (v8 < 32) {
        v14 = 0;
    } else {
        v14 = (uint32_t)v9 & 0xffffffe0;
        v15 = u128(0x300000002, 0x100000000);
        v16 = u128(0x700000006, 0x500000004);
        v17 = 0;
        do {
            v18 = concat256_128(v16, v15);
            v19 = v10 + (v17 << 2);
            *(v256_u *)v19 = v18;
            v20 = v_add32x8(v18, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_u *)(v19 + 32) = v_add32x8(v18, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_u *)(v19 + 64) = v_add32x8(v18, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
            *(v256_u *)(v19 + 96) = v_add32x8(v18, v256(0x1800000018, 0x1800000018, 0x1800000018, 0x1800000018));
            v17 = v17 + 32;
            v15 = trunc128_256(v20);
            v16 = extract128_256(v20, 128);
        } while (v14 != v17);
        if (v14 == v9) goto L_b10;
        v10 = v10 + (v14 << 2);
    }
    do {
        *(uint32_u *)v10 = v14;
        v21 = (uint32_t)v14 + 1;
        v14 = v21;
        v10 = v10 + 4;
    } while (v8 != v21);
L_b10:
    a1->f0x4_32 = 0;
    v22 = a1->f0x8_32;
    a1->f0x8_32 = 0;
    return v22;
}
