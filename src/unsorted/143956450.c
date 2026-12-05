#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143956450.h"
#include "unsorted/14001ae10.h"

void sub_143956450(void *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v4, v19, v20;
    struct s_143956450_32 *v2, *v15;
    uint128_t v3, v7, v12, v14;
    v256_t v5, v6, v10, v11, v13;
    uint64_t v8, v16, v17, v18, v21;
    void *v9, *v22;

    v1 = *(uint32_u *)a1;
    v2 = a1 + 8;
    v3 = v_eq32x4(a4, a4);
    v4 = a2 > 32 ? a2 : 32;
    *(uint32_u *)a1 = v4;
    v5 = zext256_64((uint64_t)v4 - 1);
    v6 = v_shuffle64x4(v5, v5, 0, 0, 0, 0);
    v7 = trunc128_256(v6) ^ u128(0x8000000000000000, 0x8000000000000000);
    v8 = 0;
    v9 = a1 + 56;
    do {
        v10 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000), v7) & 1) != 0) {
            *(uint64_u *)(v9 - 48) = 0;
        }
        v11 = or256(v10, v256(0x3, 0x2, 0x1, 0x0));
        v12 = v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v7);
        if (((uint8_t)((v_shuffle32x4(v12, v12, 2, 2, 2, 2) ^ v3) >> 32) & 1) != 0) {
            *(uint64_u *)(v9 - 32) = 0;
        }
        v13 = v_sgt64x4(xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v14 = extract64_256(v13, 128);
        if (((uint8_t)((v_shuffle64x2(v14, v14, 0, 0) ^ v3) >> 64) & 1) != 0) {
            *(uint64_u *)(v9 - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v13, 128), extract128_256(v13, 128), 2, 2, 2, 2) ^ v3) >> 96) & 1) != 0) {
            *(uint64_u *)v9 = 0;
        }
        v8 = v8 + 4;
        v9 = v9 + 64;
    } while ((((uint64_t)v4 + 3) & 0xfffffffffffffffc) != v8);
    if (v1 == 0) {
        return;
    }
    v15 = v2;
    do {
        v16 = v15->f0x0_64;
        if (v16 == 0) goto continue_1439565fe;
        v17 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd;
        v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
        v19 = *(uint32_u *)a1 - 1;
        v20 = (uint32_t)(v18 >> 33) ^ (uint32_t)v18;
        for (;;) {
            v21 = (uint64_t)(v20 & v19) << 4;
            v22 = (void *)v2 + v21;
            if (*(uint64_u *)v22 == 0) break;
            v20 = (v21 + ((uint64_t)a1 + 24) - (uint64_t)v2) >> 4;
        }
        *(uint64_u *)v22 = v16;
        *(uint32_u *)(v22 + 8) = v15->f0x8_32;
        v15->f0x0_64 = 0;
    continue_1439565fe:
        v15 = (void *)v15 + 16;
    } while ((uint64_t)v15 != (uint64_t)a1 + ((uint64_t)v1 << 4) + 8);
    return;
}
