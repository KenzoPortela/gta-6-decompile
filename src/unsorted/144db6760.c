#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144db6760.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140088aa0.h"
#include "unsorted/144e54970.h"

int32_t sub_144db6760(struct s_144db6760_0 *a1, struct s_144db6760_1 *a2, uint32_t a3)
{
    struct s_144db6760_33 *v1;
    uint64_t v2, v3, v4, v5, v11, v12;
    uint128_t v6, v7;
    struct s_144db6760_32 *v8;
    uint32_t v9, v10, v13, v14;
    float v15, v16, v17;
    uint8_t local_48[16];

    a1->f0x50_8 = *(uint8_t *)(a2->f0x50_64 + 27);
    v1 = (struct s_144db6760_33 *)sub_144db6910(a2->f0x60_64, a3);
    v2 = sub_144db6930(v1->f0xc_8 & 0x3f);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    sub_144db6950(local_48, v1);
    a1->f0x8_32 = *(uint32_u *)&local_48[8];
    a1->f0x0_64 = *(uint64_u *)local_48;
    a1->f0xc_32 = *(uint32_u *)&local_48[12];
    v3 = a2->f0x60_64;
    v4 = sub_144db6900(v3, a3);
    v5 = sub_144db68f0(v3, a3);
    v6 = *(uint128_t *)v4;
    a1->f0x10_64 = v6;
    a1->f0x18_32 = (uint32_t)(v6 >> 64);
    v7 = *(uint128_t *)v5;
    a1->f0x40_64 = v7;
    a1->f0x48_32 = (uint32_t)(v7 >> 64);
    *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)(v4 + 16);
    *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)(v5 + 16);
    v8 = (struct s_144db6760_32 *)a2->f0x50_64;
    v9 = v8->f0x20_32;
    v10 = v8->f0x24_32;
    v11 = sub_144db68e0(v9, v10);
    v12 = (uint8_t)v11 + ((uint64_t)(uint8_t)sub_144db68c0(v10) << 1);
    v13 = v12 + ((uint64_t)(uint8_t)sub_144db68d0(v10) << 2);
    v14 = (uint32_t)a1->f0x4e_16 << 16;
    v15 = as_f32((uint32_t)sub_144e552d0(v8->f0x19_8));
    if (v15 > 1.0f) {
        v16 = 1.0f;
    } else {
        v16 = v15;
    }
    if (0.0f > v15) {
        v17 = 0.5f;
    } else {
        v17 = f32_fma(v16, 255.0f, 0.5f);
    }
    a1->f0x4c_32 = (uint16_t)(f32_to_i32_trunc(v17) << 8) | (v13 | v14);
    a1->f0x1c_32 = v9;
    return v2;
}

int32_t sub_144db68c0(uint32_t a1)
{
    return (a1 & 4) >> 2;
}

int32_t sub_144db68d0(uint32_t a1)
{
    return (a1 & 8) >> 3;
}

int8_t sub_144db68e0(uint32_t a1, uint8_t a2)
{
    if (a1 == 0) {
        return 0;
    }
    return a2 & 1;
}

void *sub_144db68f0(void *a1, uint32_t a2)
{
    return a1 + (uint64_t)a2 * 208;
}

void *sub_144db6900(void *a1, uint32_t a2)
{
    return a1 + (uint64_t)a2 * 208 + 32;
}

void *sub_144db6910(void *a1, uint32_t a2)
{
    return a1 + (uint64_t)a2 * 208 + 144;
}

uint64_t sub_144db6930(uint8_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0x178057 >> (a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 21));
}

uint64_t sub_144db6950(struct s_144db6950_0 *a1, struct s_144db6950_1 *a2)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4, v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13;

    v1 = (uint32_t)a2->f0xc_8 & 0x3f;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    if (v1 > 18) {
        return v1;
    }
    v2 = *(int32_u *)(g_146765a00 + ((uint64_t)v1 << 2)) + (uint64_t)g_146765a00;
    switch ((uint64_t)v1) {
    case 0:
        v3 = a2->f0x0_32;
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v3;
        a1->f0x8_32 = 0;
        v4 = (v2 & 0xffffffffffffff00) | 2;
        break;
    case 1:
        v5 = a2->f0x0_64;
        a1->f0x0_32 = v5;
        a1->f0x4_64 = v5;
        v4 = (v2 & 0xffffffffffffff00) | 2;
        break;
    case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 16: case 17:
        return v2;
    case 15:
        v6 = a2->f0x0_32;
        a1->f0x0_32 = v6;
        a1->f0x4_32 = v6;
        a1->f0x8_32 = v6;
        v4 = (v2 & 0xffffffffffffff00) | 16;
        break;
    case 18:
        v7 = a2->f0x4_32;
        __unknown("unlifted vcvtps2ph",   a2->f0x0_32,   &v8);
        __unknown("unlifted vcvtps2ph",   1.0f,   &v9);
        __unknown("unlifted vcvtps2ph",   v7,   &v10);
        __unknown("unlifted vcvtps2ph",   0.0,   &v11);
        v12 = v_shl32x4(v_shuffle32x4(v10, v11, 0, 4, 1, 5), 16);
        a1->f0x0_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v8, v9, 0, 8, 1, 9, 2, 10, 3, 11)), v12, 0, 9, 2, 11, 4, 13, 6, 15);
        __unknown("unlifted vcvtps2ph",   a2->f0x8_32,   &v13);
        a1->f0x8_32 = (uint32_t)(v12 >> 32) | (uint16_t)v13;
        v4 = ((uint64_t)(uint16_t)v13 & 0xffffffffffffff00) | 20;
        break;
    default:
        __unreachable();
    }
    a1->f0xc_8 = (a1->f0xc_8 & 0xc0) | (uint8_t)v4;
    return v4;
}
