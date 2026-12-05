#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ad20e0.h"
#include "unsorted/1400fc120.h"
#include "unsorted/1400fc1b0.h"
#include "unsorted/14121e480.h"
#include "unsorted/1414373a0.h"
#include "unsorted/141661c00.h"
#include "unsorted/1419ecd00.h"
#include "unsorted/141a743b0.h"
#include "unsorted/141a744e0.h"
#include "unsorted/141a74500.h"
#include "unsorted/141ad8370.h"
#include "unsorted/141d2e030.h"
#include "unsorted/1443ad620.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_145ad20e0(void)
{
    sub_145ad20f0(); return;
}

void sub_145ad20f0(void)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_29;

    sub_145ad21c0(&g_149ab8170, 4);
    local_29 = 0;
    v1 = 0;
    v2 = 1;
    do {
        *(uint64_u *)(g_149ab8130 + v1) = sub_141662430(0);
        *(uint64_u *)(g_149ab8150 + v1) = sub_1419ecd00();
        sub_141d2e030(&local_29);
        local_29 = v2;
        v1 = v1 + 8;
        v2 = v2 + 1;
    } while (v1 != 32);
    sub_145ad2170(); return;
}

void sub_145ad2170(void)
{
    uint16_t v1;
    struct s_141a74500_0 *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_149ab8100;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149ab80f8;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 5;
        for (;;) {
            sub_141a744e0(v2);
            if (v3 == 40) break;
            v2 = (void *)v2 + 40;
            v3 = v3 - 40;
        }
    }
    *(uint16_u *)&g_149ab8100 = 0;
    return;
}

int32_t sub_145ad21c0(struct s_145ad21c0_0 *a1, uint32_t a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v4, v5, v6, v21;
    uint64_t v3, v7, v9, v12;
    v256_t v8, v10, v11, v15, v16, v17, v19, v20;
    uint128_t v13, v14, v18;

    v1 = a2 - 1;
    v2 = a1->f0x0_32;
    v3 = a1->f0x10_64;
    v4 = (v1 >> 1) | v1;
    v5 = (v4 >> 2) | v4;
    v6 = v5 + 1;
    if (v2 <= v5) {
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v7 = a1->f0x18_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v3 = sub_144f97130((uint64_t)v6 << 2);
        a1->f0x10_64 = v3;
        a1->f0x18_64 = sub_144f97130(v6);
        a1->f0x0_32 = v6;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v8 = concat256_128(ymm5h, xmm5);
    v9 = v2 > v6 ? v2 : v6;
    v10 = zext256_64(v9 - 1);
    v11 = xor256(v_shuffle64x4(v10, v10, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v12 = 0;
    v13 = u128(0x300000002, 0x100000000);
    v14 = u128(0x700000006, 0x500000004);
    do {
        v15 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
        v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
        v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v_eq32x8(v8, v8));
        v18 = ((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17));
        v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v12,   v3,   v13,   trunc128_256(v19),   v14,   extract128_256(v19, 128));
        v12 = v12 + 8;
        v20 = v_add32x8(concat256_128(v14, v13), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v13 = trunc128_256(v20);
        v14 = extract128_256(v20, 128);
    } while (((v9 + 7) & 0xfffffffffffffff8) != v12);
    a1->f0x4_32 = 0;
    v21 = a1->f0x8_32;
    a1->f0x8_32 = 0;
    return v21;
}
