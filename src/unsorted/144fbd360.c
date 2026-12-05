#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fbd360.h"
#include "unsorted/140001000.h"
#include "unsorted/14004c170.h"
#include "unsorted/140058310.h"
#include "unsorted/1400b2080.h"
#include "unsorted/140113370.h"
#include "unsorted/1455db8cc.h"

void sub_144fbd360(struct s_144fbd710_2 *a1)
{
    uint64_t v1, v2, v9, v10;
    struct s_144fbd360_36 *v3;
    float v4;
    uint8_t v5, v8;
    void *v6, *v7;
    uint16_t v11, v12;
    uint32_t v13;
    uint8_t local_24[28];

    v1 = *(uint64_u *)(*(uint64_u *)&g_146b16378 + 216);
    if (v1 != (uint64_t)sub_144fbd710) {
        ((fn_t)v1)(*(uint64_u *)&g_14a924830, local_24, a1);
    } else {
        sub_144fbd710(16, local_24, a1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    v4 = v3->f0x12370_f32;
    if (v4 != 0.0f) {
        v5 = 1;
    } else {
        v5 = 1.0f != v3->f0x12374_f32;
    }
    if (v5 != 0) {
        v3->f0x12370_64 = 0x3f80000000000000;
        v3->f0x12523_8 = v3->f0x12523_8 | 0x40;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v6 = (void *)v3 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v6 = 0x3f8000003f800000;
        *(uint64_u *)(v6 + 8) = 0x3f8000003f800000;
        v3->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v3 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v3->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    *(uint64_u *)&local_24[12] = 0;
    *(uint64_u *)&local_24[20] = 0x3fff00003fff;
    v7 = (void *)v3 + 0x12350;
    if (*(uint128_t *)&local_24[12] != *(uint128_u *)v7) {
        *(uint128_t *)v7 = *(uint128_t *)&local_24[12];
        v3->f0x12520_64 = ((uint32_t)(*(uint128_u *)v7 != *(uint128_u *)((void *)v3 + 0x123d0)) << 28) | (v3->f0x12520_64 & 0xffffffffefffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v8 = *(uint8_t *)&local_24[4];
    if (v3->f0x1236c_8 != v8) {
        v3->f0x1236c_8 = v8;
        v9 = v3->f0x12520_64;
        if (v3->f0x123ec_8 == v8) {
            v10 = v9 & 0xfffffffffff7ffff;
        } else {
            v10 = v9 | 0x80000;
        }
        v3->f0x12520_64 = v10;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v11 = *(uint16_u *)local_24;
    if (v3->f0x12378_16 != v11) {
        v3->f0x12378_16 = v11;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v12 = *(uint16_u *)&local_24[2];
    if (v3->f0x1236e_16 != v12) {
        v3->f0x1236e_16 = v12;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v12) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v13 = *(uint32_u *)&local_24[8];
    if (v3->f0x12368_32 != v13) {
        v3->f0x12368_32 = v13;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != v13) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
    }
    return;
}

struct s_140113370_0 *sub_144fbd710(uint64_t a1, struct s_140113370_0 *a2, struct s_144fbd710_2 *a3)
{
    sub_140113370(a2, a3->f0x370_64, a3->f0x378_16, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2424));
    return a2;
}
