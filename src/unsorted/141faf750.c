#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141faf750.h"
#include "unsorted/1406d1780.h"
#include "unsorted/140e8ecf0.h"

uint128_t sub_141faf750(struct s_141faf750_0 *a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1;
    uint64_t v2, v4, v5, v7, v24;
    v256_t v3, v6, v10, v11, v12, v13, v15, v18, v19, v20;
    uint128_t v8, v9, v14, v16, v17, v21, v22, v23, v25;

    v1 = a1->f0xc4_32;
    if (v1 != 0) {
        v2 = a1->f0xc8_64;
        v3 = concat256_128(ymm5h, xmm5);
        v4 = (uint64_t)v1 + 0x3fffffffffffffff;
        v5 = v4 & 0x3fffffffffffffff;
        v6 = or256(v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v7 = 0;
        v8 = 0;
        v9 = 0;
        do {
            v10 = v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0);
            v11 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)));
            v12 = v_shuffle64x4(v11, v11, 0, 2, 1, 3);
            v13 = xor256(v12, v_eq32x8(v3, v3));
            v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
            v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v14, v14, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v2,   v7,   trunc128_256(v15),   extract128_256(v15, 128),   &v16,   &v17);
            v7 = v7 + 8;
            v18 = concat256_128(v9, v8);
            v19 = v_fadd32x8(concat256_128(v16, v17), v18);
            v8 = trunc128_256(v19);
            v9 = extract128_256(v19, 128);
        } while (v5 - ((uint32_t)v4 & 7) + 8 != v7);
        v20 = v_select32x8(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v18, v19);
        v21 = v_fadd32x4(v_shuffle32x4(extract128_256(v20, 128), trunc128_256(v20), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v20, 128), trunc128_256(v20), 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if (as_f32((uint32_t)v23) > 0.0f) {
            return v23;
        }
    }
    v24 = sub_140e8fd60(a1);
    ((uint64_t (*)(FD_ANYARGS))sub_140e919a0)(a1->f0x80_64, a1->f0x88_64,   &v25);
    return insert128(v25, as_u32(as_f32((uint32_t)v25) * (float)(int32_t)(uint32_t)(uint8_t)v24), 0, 32);
}
