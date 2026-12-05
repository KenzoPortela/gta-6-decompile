#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14517b070.h"
#include "unsorted/14000aa70.h"

int32_t sub_14517b070(struct s_14517b070_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xb00_32;
    if (v1 == 0 || a1->f0xb04_32 == -1) {
        return 0;
    }
    return sub_14517b0a0(v1, (void *)a1 + 2528);
}

int32_t sub_14517b0a0(uint32_t a1, void *a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint64_t v1, v5;
    v256_t v2, v3, v4, v8, v9, v10, v11, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31;
    uint128_t v6, v7, v12, v14, v15, v32, v33;

    v1 = a1;
    v2 = concat256_128(ymm5h, xmm5);
    v3 = zext256_64(v1 - 1);
    v4 = xor256(v_shuffle64x4(v3, v3, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do {
        v8 = v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0);
        v9 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v8, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v4)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v8, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v4)));
        v10 = v_shuffle64x4(v9, v9, 0, 2, 1, 3);
        v11 = xor256(v10, v_eq32x8(v2, v2));
        v12 = ((uint128_t)v_truncsats32to16x4(extract128_256(v11, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v11));
        v13 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v12, v12, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=read",   v5,   a2,   trunc128_256(v13),   extract128_256(v13, 128),   &v14,   &v15);
        v5 = v5 + 8;
        v16 = concat256_128(v14, v15);
        v17 = and256(v16, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
        v18 = and256(v_lshr16x16(v16, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
        v19 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v18, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v18))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v17, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v17))));
        v20 = v_shuffle32x8(v19, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
        v21 = v_shuffle32x8(v19, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
        v22 = or256(v_subsatu8x32(v20, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v20));
        v23 = v_add16x16(and256(v22, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v22, 8));
        v24 = v_add32x8(and256(v23, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v23, 16));
        v25 = or256(v_subsatu8x32(v21, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v21));
        v26 = v_add16x16(and256(v25, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v25, 8));
        v27 = v_add32x8(and256(v26, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v26, 16));
        v28 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v24, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v24, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v27, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v27, 32))));
        v29 = concat256_128(v7, v6);
        v30 = v_add32x8(v_shuffle64x4(v28, v28, 0, 2, 1, 3), v29);
        v6 = trunc128_256(v30);
        v7 = extract128_256(v30, 128);
    } while (((v1 + 7) & 0xfffffffffffffff8) != v5);
    v31 = v_select32x8(v_shuffle64x4(v10, v10, 0, 2, 1, 3), v29, v30);
    v32 = v_add32x4(v_shuffle32x4(extract128_256(v31, 128), trunc128_256(v31), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v31, 128), trunc128_256(v31), 1, 3, 5, 7));
    v33 = v_add32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    return (uint32_t)v_add32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
}
