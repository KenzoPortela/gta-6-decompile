#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420996b0.h"
#include "unsorted/140057970.h"
#include "unsorted/141c17f00.h"
#include "unsorted/144d9a260.h"

void sub_1420996b0(uint32_t a1)
{
    struct s_1420996b0_32 *v1, *v24;
    uint32_t v2, v3, v23, v25, v26, v27;
    uint64_t v4, v10, v14, v15, v17, v19, v20, v28;
    uint128_t v5, v8;
    v256_t v6, v7, v9, v12, v13, v16, v18, v21, v22;
    void *v11;
    struct s_1420996b0_33 *v29;

    v1 = *(ptr_u *)&g_1498c1848;
    v2 = *(uint32_u *)&g_1498c1840;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(uint64_u *)&g_1498c1848 = v4;
    *(uint32_u *)&g_1498c1840 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    v11 = (void *)(v4 + 112);
    do {
        v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v5);
        if (((uint8_t)v15 & 1) != 0) {
            *(uint32_u *)(v11 - 112) = 0;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            *(uint32_u *)(v11 - 96) = 0;
        }
        v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v17 & 1) != 0) {
            *(uint32_u *)(v11 - 80) = 0;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            *(uint32_u *)(v11 - 64) = 0;
        }
        v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
        v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v5);
        if (((uint8_t)(v20 >> 32) & 1) != 0) {
            *(uint32_u *)(v11 - 48) = 0;
        }
        if (((uint8_t)(v20 >> 48) & 1) != 0) {
            *(uint32_u *)(v11 - 32) = 0;
        }
        v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v11 - 16) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)v11 = 0;
        }
        v10 = v10 + 8;
        v11 = v11 + 128;
    } while ((((uint64_t)v3 + 7) & 0xfffffffffffffff8) != v10);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v23 = v3 - 1;
    v24 = v1;
    do {
        v25 = v24->f0x0_32;
        if (v25 == 0) goto continue_b24;
        v26 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
        v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
        v28 = ((v27 >> 16) ^ v27) & v23;
        v29 = (struct s_1420996b0_33 *)(v4 + (v28 << 4));
        if (v29->f0x0_32 != 0) {
            for (;;) {
                v28 = (uint32_t)(((v28 << 4) + (v4 + 16) - v4) >> 4) & v23;
                v29 = (struct s_1420996b0_33 *)(v4 + (v28 << 4));
                if (v29->f0x0_32 == 0) break;
            }
        }
        v29->f0x0_32 = v25;
        v29->f0x8_64 = v24->f0x8_64;
        v24->f0x0_32 = 0;
    continue_b24:
        v24 = (void *)v24 + 16;
    } while ((uint64_t)v24 != ((uint64_t)v2 << 4) + (uint64_t)v1);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
