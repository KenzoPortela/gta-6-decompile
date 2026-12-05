#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fce9e0.h"
#include "unsorted/140b8b500.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1451fb610.h"

void sub_141fce9e0(struct s_141fce9e0_0 *a1, uint32_t a2)
{
    struct s_141fce9e0_32 *v1, *v4, *v22, *v25;
    uint32_t v2, v3, v23, v24, v26, v27, v28;
    uint128_t v5, v8;
    v256_t v6, v7, v9, v11, v12, v15, v17, v20, v21;
    uint64_t v10, v13, v14, v16, v18, v19, v29;
    struct s_141fce9e0_33 *v30;
    void *v31;

    v1 = (struct s_141fce9e0_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_141fce9e0_32 *)sub_144d9c140(4, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 4));
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    do {
        v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v14 = v_truncsats32to16x4((((uint128_t)v13 << 64) | v13) ^ v5);
        if (((uint8_t)v14 & 1) != 0) {
            v4->f0x0_32 = 0x3fffff;
        }
        if (((uint8_t)(v14 >> 16) & 1) != 0) {
            v4->f0x14_32 = 0x3fffff;
        }
        v15 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v16 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v16 & 1) != 0) {
            v4->f0x28_32 = 0x3fffff;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            v4->f0x3c_32 = 0x3fffff;
        }
        v17 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
        v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v5);
        if (((uint8_t)(v19 >> 32) & 1) != 0) {
            v4->f0x50_32 = 0x3fffff;
        }
        if (((uint8_t)(v19 >> 48) & 1) != 0) {
            v4->f0x64_32 = 0x3fffff;
        }
        v20 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v21 = concat256_128(v_truncsats32to16x8(v20), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            v4->f0x78_32 = 0x3fffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v20, v20, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            v4->f0x8c_32 = 0x3fffff;
        }
        v10 = v10 + 8;
        v4 = (void *)v4 + 160;
    } while ((((uint64_t)v3 + 7) & 0xfffffffffffffff8) != v10);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v22 = v1;
    for (;;) {
        v23 = v22->f0x0_32;
        v24 = v23 & 0x3fffff;
        if (v24 == 0x3fffff) goto continue_b24;
        v25 = (struct s_141fce9e0_32 *)a1->f0x8_64;
        v26 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
        v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
        v28 = a1->f0x0_32 - 1;
        v29 = ((v27 >> 16) ^ v27) & v28;
        v30 = (void *)v25 + v29 * 20;
        if ((~v30->f0x0_32 & 0x3fffff) != 0) {
            for (;;) {
                v29 = ((uint32_t)(((uint64_t)&v25->f0x14_32 + v29 * 20 - (uint64_t)v25) >> 2) * 0xcccccccd) & v28;
                v30 = (void *)v25 + v29 * 20;
                if ((~v30->f0x0_32 & 0x3fffff) == 0) break;
            }
        }
        v31 = (void *)v22 + 4;
        v30->f0x0_32 = v23;
        sub_1451fb610((void *)v30 + 4, v31);
        v30->f0x8_64 = v22->f0x8_64;
        v30->f0x10_8 = v22->f0x10_8;
        sub_144fefc30(v31);
        v22->f0x0_32 = 0x3fffff;
    continue_b24:
        if ((uint64_t)&v22->f0x14_32 != (uint64_t)v1 + (uint64_t)v2 * 20) {
            v22 = (void *)v22 + 20;
        } else {
            break;
        }
    }
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
