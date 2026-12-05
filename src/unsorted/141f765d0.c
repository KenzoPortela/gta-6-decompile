#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f765d0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/141d65750.h"
#include "unsorted/144d9a260.h"

void sub_141f765d0(uint32_t a1)
{
    struct s_141f765d0_32 *v1, *v17;
    uint32_t v2, v3, v16;
    uint64_t v4, v9, v18, v19, v20, v21;
    uint128_t v5, v8, v13, v15;
    v256_t v6, v7, v11, v12, v14;
    void *v10;
    struct s_141f765d0_33 *v22;

    v1 = *(ptr_u *)&g_1475d59a0;
    v2 = *(uint32_u *)&g_1475d5998;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(uint64_u *)&g_1475d59a0 = v4;
    *(uint32_u *)&g_1475d5998 = v3;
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
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v16 = v3 - 1;
    v17 = v1;
    do {
        v18 = v17->f0x0_64;
        if (v18 == 0) goto continue_141f76791;
        v19 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
        v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
        v21 = v16 & ((uint32_t)(v20 >> 33) ^ (uint32_t)v20);
        v22 = (struct s_141f765d0_33 *)(v4 + (v21 << 4));
        if (v22->f0x0_64 != 0) {
            for (;;) {
                v21 = (uint32_t)(((v21 << 4) + (v4 + 16) - v4) >> 4) & v16;
                v22 = (struct s_141f765d0_33 *)(v4 + (v21 << 4));
                if (v22->f0x0_64 == 0) break;
            }
        }
        v22->f0x0_64 = v18;
        v22->f0x8_32 = v17->f0x8_32;
        v17->f0x0_64 = 0;
    continue_141f76791:
        v17 = (void *)v17 + 16;
    } while ((uint64_t)v17 != ((uint64_t)v2 << 4) + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
