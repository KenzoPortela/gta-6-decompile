#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fa8c10.h"
#include "unsorted/140001000.h"
#include "unsorted/14007a980.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_141fa8c10(uint32_t a1)
{
    struct s_141fa8c10_33 *v1, *v23;
    uint32_t v2, v3, v24, v26, v27, v28;
    void *v4, *v31;
    uint128_t v5, v8;
    v256_t v6, v7, v9, v11, v12, v15, v17, v20, v21;
    uint64_t v10, v13, v14, v16, v18, v19, v22, v25, v29;
    struct s_141fa8c10_35 *v30;

    v1 = *(ptr_u *)&g_14999e790;
    v2 = *(uint32_u *)&g_14999e788;
    v3 = a1 > 32 ? a1 : 32;
    v4 = (void *)sub_144d9c140(16, ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5));
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(ptr_u *)&g_14999e790 = v4;
    *(uint32_u *)&g_14999e788 = v3;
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
            *(uint32_u *)v4 = 0;
        }
        if (((uint8_t)(v14 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + 48) = 0;
        }
        v15 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v16 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint32_u *)(v4 + 96) = 0;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + 144) = 0;
        }
        v17 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
        v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v5);
        if (((uint8_t)(v19 >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + 192) = 0;
        }
        if (((uint8_t)(v19 >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + 240) = 0;
        }
        v20 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v21 = concat256_128(v_truncsats32to16x8(v20), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + 288) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v20, v20, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + 336) = 0;
        }
        v10 = v10 + 8;
        v4 = v4 + 384;
    } while ((((uint64_t)v3 + 7) & 0xfffffffffffffff8) != v10);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v23 = v1;
    do {
        v24 = v23->f0x0_32;
        if (v24 == 0) goto continue_b27;
        v25 = *(uint64_u *)&g_14999e790;
        v26 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
        v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
        v28 = *(uint32_u *)&g_14999e788 - 1;
        v29 = ((v27 >> 16) ^ v27) & v28;
        v30 = (struct s_141fa8c10_35 *)(v25 + v29 * 48);
        if (v30->f0x0_32 != 0) {
            for (;;) {
                v29 = ((uint32_t)((v29 * 48 + (v25 + 48) - v25) >> 4) * 0xaaaaaaab) & v28;
                v30 = (struct s_141fa8c10_35 *)(v25 + v29 * 48);
                if (v30->f0x0_32 == 0) break;
            }
        }
        v30->f0x0_32 = v24;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v31 = (void *)v30 + 16;
        if (*(uint64_u *)v22 == 0) {
            *(uint128_t *)v31 = 0;
            v30->f0x20_64 = 0;
        }
        v30->f0x20_64 = v23->f0x20_64;
        *(uint128_t *)v31 = *(uint128_t *)((void *)v23 + 16);
        v23->f0x0_32 = 0;
    continue_b27:
        v23 = (void *)v23 + 48;
    } while ((uint64_t)v23 != (uint64_t)v2 * 48 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
