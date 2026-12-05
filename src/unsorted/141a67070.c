#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a67070.h"
#include "unsorted/140057970.h"
#include "unsorted/144d9a260.h"

void sub_141a67070(struct s_141a67070_0 *a1, uint32_t a2)
{
    uint32_t v1, v8, v10, v31, v33;
    uint64_t v2, v3, v4, v5, v6, v7, v17, v21, v22, v24, v26, v27, v34;
    struct s_141a67070_32 *v9, *v11, *v30, *v32;
    uint128_t v12, v15;
    v256_t v13, v14, v16, v19, v20, v23, v25, v28, v29;
    void *v18;
    struct s_141a67070_33 *v35;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    v2 = mulhi_u64((uint64_t)a2 * 100 + 74, 0x369d0369d0369d1) - 1;
    v3 = (v2 >> 1) | v2;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = (v6 >> 16) | v6;
    v8 = ((uint32_t)(v7 >> 32) | (uint32_t)v7) + 1;
    if (v8 <= v1) {
        return;
    }
    v9 = (struct s_141a67070_32 *)a1->f0x8_64;
    v10 = v8 > 32 ? v8 : 32;
    v11 = (struct s_141a67070_32 *)sub_144d9c140(8, (uint64_t)v10 << 4);
    a1->f0x8_64 = (uint64_t)v11;
    v12 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    a1->f0x0_32 = v10;
    v13 = zext256_64((uint64_t)v10 - 1);
    v14 = v_shuffle64x4(v13, v13, 0, 0, 0, 0);
    v15 = trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000);
    v16 = xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v17 = 0;
    v18 = (void *)v11 + 112;
    do {
        v19 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
        v20 = or256(v19, v256(0x3, 0x2, 0x1, 0x0));
        v21 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000), v15));
        v22 = v_truncsats32to16x4((((uint128_t)v21 << 64) | v21) ^ v12);
        if (((uint8_t)v22 & 1) != 0) {
            *(uint32_u *)(v18 - 112) = 0;
        }
        if (((uint8_t)(v22 >> 16) & 1) != 0) {
            *(uint32_u *)(v18 - 96) = 0;
        }
        v23 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
        v24 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v12);
        if (((uint8_t)v24 & 1) != 0) {
            *(uint32_u *)(v18 - 80) = 0;
        }
        if (((uint8_t)(v24 >> 16) & 1) != 0) {
            *(uint32_u *)(v18 - 64) = 0;
        }
        v25 = or256(v19, v256(0x7, 0x6, 0x5, 0x4));
        v26 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v15));
        v27 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v12);
        if (((uint8_t)(v27 >> 32) & 1) != 0) {
            *(uint32_u *)(v18 - 48) = 0;
        }
        if (((uint8_t)(v27 >> 48) & 1) != 0) {
            *(uint32_u *)(v18 - 32) = 0;
        }
        v28 = v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
        v29 = concat256_128(v_truncsats32to16x8(v28), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128) ^ v12) >> 32) & 1) != 0) {
            *(uint32_u *)(v18 - 16) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v28, v28, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v12) >> 48) & 1) != 0) {
            *(uint32_u *)v18 = 0;
        }
        v17 = v17 + 8;
        v18 = v18 + 128;
    } while ((((uint64_t)v10 + 7) & 0xfffffffffffffff8) != v17);
    if (v1 == 0) {
        if (v9 == NULL) {
            return;
        }
        sub_144d9c130(v9); return;
    }
    v30 = v9;
    do {
        v31 = v30->f0x0_32;
        if (v31 == 0) goto continue_b29;
        v32 = (struct s_141a67070_32 *)a1->f0x8_64;
        v33 = a1->f0x0_32 - 1;
        v34 = v33 & v31;
        v35 = (void *)v32 + (v34 << 4);
        if (v35->f0x0_32 != 0) {
            do {
                v34 = (uint32_t)(((v34 << 4) + ((uint64_t)v32 + 16) - (uint64_t)v32) >> 4) & v33;
                v35 = (void *)v32 + (v34 << 4);
            } while (v35->f0x0_32 != 0);
        }
        v35->f0x0_32 = v31;
        v35->f0x8_64 = v30->f0x8_64;
        v30->f0x0_32 = 0;
    continue_b29:
        v30 = (void *)v30 + 16;
    } while ((uint64_t)v30 != ((uint64_t)v1 << 4) + (uint64_t)v9);
    if (v9 != NULL) {
        sub_144d9c130(v9); return;
    }
    return;
}
