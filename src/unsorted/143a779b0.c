#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a779b0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/141f8a570.h"
#include "unsorted/143a76f90.h"

void sub_143a779b0(struct s_143a779b0_0 *a1, int32_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    struct s_143a779b0_32 *v1;
    int64_t v2, v4, v6;
    int32_t v3, v8, v9;
    struct s_141f8a570_0 *v5, *v7;
    void *v10;
    v256_t v11, v13, v15;
    uint64_t v12, v14;
    uint128_t v16, v17;

    v1 = (struct s_143a779b0_32 *)a1->f0x90_64;
    v2 = a2;
    v3 = v1->f0x40e0_32 - 1;
    if (v3 <= a2) {
        v4 = (uint32_t)v3;
    } else {
        v5 = (void *)v1 + (v2 << 6) + 8416;
        v6 = v2;
        do {
            v7 = (void *)v5 + 64;
            v6 = v6 + 1;
            sub_141f8a570(v5, v7);
            v4 = (int64_t)(int32_t)v1->f0x40e0_32 - 1;
            v5 = v7;
        } while (v6 < v4);
        a4 = __clobbered_xmm3;
        ymm3h = __clobbered_ymm3h;
    }
    v1->f0x40e0_32 = v4;
    v8 = a1->f0x498_32;
    v9 = v8 - 1;
    if (v9 > a2) {
        v10 = (void *)a1 + (v2 << 3) + 160;
        v11 = concat256_128(ymm3h, a4);
        v12 = ~v2 + v8;
        v13 = zext256_64(v12 - 1);
        v14 = 0;
        do {
            v15 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v13, v13, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v11, v11));
            __unknown("unlifted vpmaskmovq mem=read",   v10,   v14,   trunc128_256(v15),   extract128_256(v15, 128),   &v16,   &v17);
            __unknown("unlifted vpmaskmovq mem=rw",   v10,   v14,   trunc128_256(v15),   v17,   extract128_256(v15, 128),   v16);
            v14 = v14 + 4;
        } while (((v12 + 3) & 0xfffffffffffffffc) != v14);
    }
    a1->f0x498_32 = v9;
    return;
}
