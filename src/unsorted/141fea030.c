#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fea030.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14006a390.h"
#include "unsorted/140077fc0.h"
#include "unsorted/141474ef0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eb14c0.h"

int32_t sub_141fea030(uint64_t a1, struct s_141fea030_1 *a2, struct s_141fea030_2 *a3)
{
    struct s_141fea030_32 *v1;
    struct s_141fea030_33 *v2;
    uint128_t v3, v4, v5, v19, v23;
    float v6, v7;
    uint16_t v8;
    void *v9, *v11, *v12, *v13, *v14;
    uint64_t v10, v25;
    v256_t v15, v16, v17, v18, v20, v21, v22, v24;

    v1 = (struct s_141fea030_32 *)a2->f0x10_64;
    v2 = (struct s_141fea030_33 *)sub_144eb5520(*(uint64_u *)&g_14a9e88c0, a2->f0x8_64, v1);
    if (v2 == NULL) {
        return 0;
    }
    a2->f0x1c_f32 = (float)(int32_t)(uint32_t)v2->f0x1c_8 + a2->f0x18_f32;
    v3 = *(uint128_u *)v1;
    v4 = v_fsub32x4(v3, *(uint128_u *)((void *)a3 + 16));
    v5 = v_fmul32x4(v4, v4);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32))) > a3->f0x20_f32) {
        return 0;
    }
    if (((uint8_t)(v3 >> 96) & 0x10) == 0) {
        return 1;
    }
    v8 = a3->f0x80_16;
    v9 = (void *)a3->f0x78_64;
    if (v8 == a3->f0x82_16) {
        v10 = (uint64_t)v8 << 2;
        v11 = (void *)sub_144d9c140(4, v10 + 64);
        memcpy(v11, v9, v10);
        v12 = v11 + v10;
        v13 = v12 + 28;
        v14 = v12 + 60;
        v15 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 8), (uint128_t)((uint64_t)v12 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)((uint64_t)v12 + 4), 0, 2)), v256(0, 0, 0, 0));
        v16 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 24), (uint128_t)(uint64_t)v13, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v12 + 16), (uint128_t)((uint64_t)v12 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v15));
        v17 = v_eq32x8(v15, v15);
        v18 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v17);
        v19 = ((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18));
        v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v13,   trunc128_256(v17),   trunc128_256(v20),   extract128_256(v17, 128),   extract128_256(v20, 128));
        v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 56), (uint128_t)(uint64_t)v14, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v12 + 48), (uint128_t)((uint64_t)v12 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 40), (uint128_t)((uint64_t)v12 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v12 + 32), (uint128_t)((uint64_t)v12 + 36), 0, 2)), v256(0, 0, 0, 0))));
        v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v17);
        v23 = ((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22));
        v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v14,   trunc128_256(v17),   trunc128_256(v24),   extract128_256(v17, 128),   extract128_256(v24, 128));
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
        a3->f0x82_16 = v8 + 16;
        a3->f0x78_64 = (uint64_t)v11;
        v25 = a3->f0x80_16;
        v9 = v11;
    } else {
        v25 = v8;
    }
    a3->f0x80_16 = v25 + 1;
    *(uint32_u *)(v9 + ((uint64_t)(uint16_t)v25 << 2)) = v1->f0x14_32;
    return 0;
}
