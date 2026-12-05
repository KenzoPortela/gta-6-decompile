#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145769d50.h"
#include "unsorted/140007b80.h"
#include "unsorted/14089bf50.h"
#include "unsorted/144d9a260.h"

void sub_145769d50(uint32_t a1)
{
    void *v1, *v10, *v16;
    uint32_t v2, v3, v21;
    uint64_t v4, v9, v17, v18, v19, v20, v22;
    uint128_t v5, v8, v13, v15;
    v256_t v6, v7, v11, v12, v14;
    struct s_145769d50_32 *v23;

    v1 = *(ptr_u *)&g_149eddd20;
    v2 = *(uint32_u *)&g_149eddd18;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    *(uint64_u *)&g_149eddd20 = v4;
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(uint32_u *)&g_149eddd18 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = 0;
    v10 = (void *)(v4 + 48);
    do {
        v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v8) & 1) != 0) {
            *(uint64_u *)(v10 - 48) = 0;
        }
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
        if (((uint8_t)((v_shuffle32x4(v13, v13, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(v10 - 32) = 0;
        }
        v14 = v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v15 = extract64_256(v14, 128);
        if (((uint8_t)((v_shuffle64x2(v15, v15, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(v10 - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v14, 128), extract128_256(v14, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v10 = 0;
        }
        v9 = v9 + 4;
        v10 = v10 + 64;
    } while ((((uint64_t)v3 + 3) & 0xfffffffffffffffc) != v9);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v16 = v1;
    for (;;) {
        v17 = *(uint64_u *)v16;
        if (v17 != 0) {
            v18 = *(uint64_u *)&g_149eddd20;
            v19 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
            v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
            v21 = *(uint32_u *)&g_149eddd18 - 1;
            v22 = ((uint32_t)(v20 >> 33) ^ (uint32_t)v20) & v21;
            v23 = (struct s_145769d50_32 *)(v18 + (v22 << 4));
            if (v23->f0x0_64 != 0) {
                do {
                    v22 = (uint32_t)(((v22 << 4) + (v18 + 16) - v18) >> 4) & v21;
                    v23 = (struct s_145769d50_32 *)(v18 + (v22 << 4));
                } while (v23->f0x0_64 != 0);
            }
            v23->f0x0_64 = v17;
            v23->f0x8_64 = *(uint64_u *)(v16 + 8);
            *(uint64_u *)v16 = 0;
        }
        v16 = v16 + 16;
        if ((uint64_t)v16 == ((uint64_t)v2 << 4) + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
