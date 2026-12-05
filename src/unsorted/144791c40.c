#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144791c40.h"
#include "unsorted/1400554e0.h"
#include "unsorted/144d9a260.h"

void sub_144791c40(struct s_144791c40_0 *a1, uint32_t a2)
{
    uint128_t xmm4;
    struct s_144791c40_32 *v1, *v5, *v23, *v25;
    uint32_t v2, v3, v24, v26, v27, v28;
    uint64_t v4, v11, v14, v15, v17, v19, v20, v29;
    uint128_t v6, v9;
    v256_t v7, v8, v10, v12, v13, v16, v18, v21, v22;
    void *v30;

    v1 = (struct s_144791c40_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    if (a2 < 129) {
        v4 = v3;
        v5 = (void *)a1 + 16;
    } else {
        v5 = (struct s_144791c40_32 *)sub_144d9c140(4, (uint64_t)v3 << 3);
        v4 = v3;
        xmm4 = __clobbered_xmm4;
    }
    v6 = v_eq32x4(xmm4, xmm4);
    a1->f0x8_64 = (uint64_t)v5;
    a1->f0x0_32 = v3;
    v7 = zext256_64(v4 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    do {
        v12 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v6);
        if (((uint8_t)v15 & 1) != 0) {
            *(uint32_u *)((void *)v5 + (v11 << 3)) = 0;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            *(uint32_u *)((void *)v5 + (v11 << 3) + 8) = 0;
        }
        v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v6);
        if (((uint8_t)v17 & 1) != 0) {
            *(uint32_u *)((void *)v5 + (v11 << 3) + 16) = 0;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            *(uint32_u *)((void *)v5 + (v11 << 3) + 24) = 0;
        }
        v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
        v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v6);
        if (((uint8_t)(v20 >> 32) & 1) != 0) {
            *(uint32_u *)((void *)v5 + (v11 << 3) + 32) = 0;
        }
        if (((uint8_t)(v20 >> 48) & 1) != 0) {
            *(uint32_u *)((void *)v5 + (v11 << 3) + 40) = 0;
        }
        v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v6) >> 32) & 1) != 0) {
            *(uint32_u *)((void *)v5 + (v11 << 3) + 48) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v6) >> 48) & 1) != 0) {
            *(uint32_u *)((void *)v5 + (v11 << 3) + 56) = 0;
        }
        v11 = v11 + 8;
    } while (((v4 + 7) & 0xfffffffffffffff8) != v11);
    if (v2 == 0) {
        if (((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v23 = v1;
    do {
        v24 = v23->f0x0_32;
        if (v24 == 0) goto continue_b28;
        v25 = (struct s_144791c40_32 *)a1->f0x8_64;
        v26 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
        v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
        v28 = a1->f0x0_32 - 1;
        v29 = ((v27 >> 16) ^ v27) & v28;
        while (*(uint32_u *)((void *)v25 + (v29 << 3)) != 0) {
            v29 = (uint32_t)(((uint64_t)v25 + 8 + (v29 << 3) - (uint64_t)v25) >> 3) & v28;
        }
        v30 = (void *)v25 + (v29 << 3);
        *(uint32_u *)v30 = v24;
        *(uint8_t *)(v30 + 4) = v23->f0x4_8;
        v23->f0x0_32 = 0;
    continue_b28:
        v23 = (void *)v23 + 8;
    } while ((uint64_t)v23 != (uint64_t)v1 + ((uint64_t)v2 << 3));
    if (((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1); return;
    }
    return;
}
