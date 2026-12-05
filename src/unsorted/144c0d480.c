#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c0d480.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140127220.h"
#include "unsorted/1401272f0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/140321c30.h"
#include "unsorted/140350170.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1404386e0.h"
#include "unsorted/14068ade0.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/140e80f50.h"
#include "unsorted/140e81040.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/1415b43c0.h"
#include "unsorted/142068e30.h"
#include "unsorted/1424378e0.h"
#include "unsorted/14282f180.h"
#include "unsorted/142aa4720.h"
#include "unsorted/142aaa9e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e659e0.h"
#include "unsorted/1451dbdb0.h"
#include "unsorted/14526e340.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_144c0d480(struct s_142437ec0_1 *a1, struct s_144c0d480_1 *a2)
{
    uint64_t v1, v14, v15, v17, v18, v28;
    uint32_t v2, v3, v4, v31;
    v256_t v5, v6, v8, v12, v13, v16, v20, v21, v22, v23, v24, v26, v29;
    uint8_t v7;
    int32_t v9;
    uint16_t v10;
    void *v11, *v19, *v27;
    uint128_t v25;
    struct s_140e81040_0 *v30;
    uint64_t local_278;
    uint8_t local_268[196];
    uint8_t local_1a4[92];
    uint128_t local_148;
    uint8_t local_138[160];

    sub_140438820(&local_278);
    v1 = sub_144e66270(a2->f0x60_32);
    if ((uint32_t)v1 != *(uint32_u *)&g_14a9f69d8) {
        v2 = (uint32_t)sub_140e80f50(a1, a2)   - 75;
        if (v2 >= 5) {
            v3 = 0;
            sub_14068ade0(&local_278);
            return v3;
        }
        v4 = v2;
    } else {
        *(uint64_u *)&local_268[64] = a2->f0x40_64;
        v5 = *(v256_u *)a2;
        *(v256_u *)&local_268[32] = *(v256_u *)((void *)a2 + 32);
        *(v256_u *)local_268 = v5;
        *(uint32_u *)&local_268[72] = a2->f0x48_32;
        v6 = *(v256_u *)((void *)a2 + 80);
        *(v256_u *)&local_268[96] = *(v256_u *)&a2->f0x60_32;
        *(v256_u *)&local_268[80] = v6;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint8_t *)&local_268[128] = a2->f0x80_8;
            if (v7 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint8_t *)&local_268[128] = a2->f0x80_8;
        }
        *(uint32_u *)&local_268[132] = a2->f0x84_32;
        v8 = *(v256_u *)((void *)a2 + 164);
        *(v256_u *)&local_268[136] = *(v256_u *)((void *)a2 + 136);
        *(v256_u *)&local_268[164] = v8;
        v9 = a2->f0xd4_32;
        *(uint32_u *)&local_1a4[16] = v9;
        if (v9 != 0) {
            memcpy(local_1a4, (void *)a2 + 196, (int64_t)v9 << 2);
        }
        *(uint64_u *)&local_1a4[20] = 0;
        *(uint32_u *)&local_1a4[28] = 0;
        v10 = a2->f0xe0_16;
        if (v10 != 0) {
            *(uint16_u *)&local_1a4[28] = v10;
            *(uint16_u *)&local_1a4[30] = v10;
            v11 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
            v12 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v13 = v_eq32x8(v12, v12);
            v14 = (uint64_t)v10 + 0x3fffffffffffffff;
            v15 = v14 & 0x3fffffffffffffff;
            v16 = or256(v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v17 = 0;
            v18 = 0;
            do {
                v19 = v11 + v17;
                v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
                v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v19 + 24), (uint128_t)((uint64_t)v19 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v19 + 16), (uint128_t)((uint64_t)v19 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v19 + 8), (uint128_t)((uint64_t)v19 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)((uint64_t)v19 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v13);
                v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
                v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v13);
                v25 = (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22)));
                v26 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v25, v25, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v11,   v18,   0,   trunc128_256(v26),   0,   extract128_256(v26, 128));
                v18 = v18 + 8;
                v17 = v17 + 32;
            } while (v15 - ((uint32_t)v14 & 7) + 8 != v18);
            *(ptr_u *)&local_1a4[20] = v11;
            v27 = (void *)a2->f0xd8_64;
            v28 = 0;
            do {
                *(uint32_u *)(v11 + v28) = *(uint32_u *)(v27 + v28);
                v28 = v28 + 4;
            } while ((uint32_t)v10 << 2 != v28);
        }
        v29 = *(v256_u *)((void *)a2 + 232);
        *(v256_u *)&local_1a4[60] = *(v256_u *)((void *)a2 + 256);
        *(v256_u *)&local_1a4[36] = v29;
        if ((int8_t)a2->f0x12f_8 < 0) {
            local_148 = *(uint128_t *)&a2->f0x120_64;
        } else {
            sub_1401bd1f0(&local_148, a2->f0x120_64, a2->f0x128_16);
        }
        memcpy(local_138, (void *)a2 + 304, 157);
        sub_142437ec0(&local_278, a1, local_268, 0);
        v30 = (struct s_140e81040_0 *)sub_1451dc190(local_278);
        if (v30 == NULL) {
            v3 = 0;
            sub_14068ade0(&local_278);
            return v3;
        }
        v31 = (uint32_t)sub_140e81040(v30) - 75;
        if (v31 > 4) {
            v3 = 0;
            sub_14068ade0(&local_278);
            return v3;
        }
        v4 = v31;
    }
    v3 = *(uint32_u *)(g_1466e58e8 + ((uint64_t)v4 << 2));
    sub_14068ade0(&local_278);
    return v3;
}

int8_t sub_144c0d8c0(void *a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t local_1e8[228];
    uint8_t local_c8[176];

    sub_1407d1e30(local_1e8);
    sub_142aaa9e0(local_1e8, a2 + 8);
    *(uint128_t *)local_1e8 = *(uint128_t *)a1;
    v1 = sub_144c0d480(&g_14a9fbfa0, local_1e8);
    sub_1403c9020(local_c8);
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v2 = *(uint64_u *)&local_1e8[216];
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    return (uint32_t)v1 != 0;
}

int32_t sub_144c0d940(void *a1, void *a2)
{
    uint128_t v1;
    struct s_144c0d940_32 *v2;
    void *v3;
    uint8_t v4;
    struct s_144c0d940_33 *v5;
    uint32_t v6, v7;
    uint64_t v8;
    uint8_t local_1e8[228];
    uint8_t local_c8[176];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return 0;
    }
    *(uint64_u *)local_1e8 = v1;
    *(uint64_u *)&local_1e8[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return 0;
    }
    v2 = (struct s_144c0d940_32 *)sub_140350170(local_1e8);
    if (v2 != NULL) {
        v3 = a2 + 8;
        sub_1407d1e30(local_1e8);
        sub_142aaa9e0(local_1e8, v3);
        v4 = v2->f0x30_8;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
        v6 = (uint32_t)(((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_1e8[52] = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
        v7 = ((uint64_t)local_1e8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144c0d480(&g_14a9fbfa0, local_1e8) != 0);
        sub_1403c9020(local_c8);
        if (*(uint16_u *)&local_1e8[226] == 0) {
            return v7;
        }
        v8 = *(uint64_u *)&local_1e8[216];
        if (v8 == 0) {
            return v7;
        }
        sub_144d9c130(v8);
        return v7;
    }
    return 0;
}

void sub_144c0da60(void *a1, uint32_t a2, float a3, uint8_t a4)
{
    uint128_t v1;
    struct s_14282f180_0 *v2;
    struct s_144c0da60_32 *v3;
    struct s_1452e2b10_0 *v4;
    uint8_t local_70[46];

    if (a2 > 13) {
        return;
    }
    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_70 = v1;
    *(uint64_u *)&local_70[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_14282f180_0 *)sub_14526e340(local_70);
    if (v2 != NULL) {
        v3 = (struct s_144c0da60_32 *)sub_14282f180(v2);
        if (v3 != NULL) {
            sub_142aa7000(local_70);
            *(uint8_t *)&local_70[41] = 1;
            *(uint32_u *)&local_70[24] = a2;
            *(float_u *)&local_70[16] = a3;
            *(uint8_t *)&local_70[45] = a4;
            sub_142068e30(v3->f0x8_64, v3->f0x60_64, local_70);
            v4 = *(ptr_u *)&local_70[8];
            if (v4 != NULL) {
                sub_1452e2b10(v4, *(uint16_u *)local_70);
            }
        }
    }
    return;
}

int32_t sub_144c0db40(void *a1, uint32_t a2)
{
    uint64_t v1, v16, v17, v19, v20, v30, v34;
    uint32_t v2, v6;
    v256_t v3, v4, v5, v7, v9, v10, v14, v15, v18, v22, v23, v24, v25, v26, v28, v31;
    uint8_t v8;
    int32_t v11;
    uint16_t v12;
    void *v13, *v21, *v29;
    uint128_t v27;
    int8_t v32;
    struct s_140e81040_0 *v33;
    uint64_t local_448;
    uint8_t local_438[196];
    uint8_t local_374[92];
    uint8_t local_318[16];
    uint8_t local_308[160];
    uint8_t local_268[196];
    uint8_t local_1a4[92];
    uint128_t local_148;
    uint8_t local_138[160];

    sub_1407d1e30(local_438);
    sub_142aaa9e0(local_438, a1 + 8);
    v1 = sub_144e66270(*(uint32_u *)&local_438[96]);
    if ((uint32_t)v1 != *(uint32_u *)&g_14a9f69d8) {
        v2 = 0;
    } else {
        sub_140438820(&local_448);
        v3 = *(v256_u *)&local_438[32];
        v4 = *(v256_u *)local_438;
        v5 = *(v256_u *)&local_438[80];
        *(uint64_u *)&local_268[64] = *(uint64_u *)&local_438[64];
        v6 = *(uint32_u *)&local_438[72];
        *(v256_u *)&local_268[32] = v3;
        v7 = *(v256_u *)&local_438[96];
        *(v256_u *)local_268 = v4;
        *(uint32_u *)&local_268[72] = v6;
        *(v256_u *)&local_268[80] = v5;
        *(v256_u *)&local_268[96] = v7;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint8_t *)&local_268[128] = *(uint8_t *)&local_438[128];
            if (v8 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint8_t *)&local_268[128] = *(uint8_t *)&local_438[128];
        }
        v9 = *(v256_u *)&local_438[136];
        v10 = *(v256_u *)&local_438[164];
        v11 = *(uint32_u *)&local_374[16];
        *(uint32_u *)&local_268[132] = *(uint32_u *)&local_438[132];
        *(v256_u *)&local_268[136] = v9;
        *(v256_u *)&local_268[164] = v10;
        *(uint32_u *)&local_1a4[16] = v11;
        if (v11 != 0) {
            memcpy(local_1a4, local_374, (int64_t)v11 << 2);
        }
        v12 = *(uint16_u *)&local_374[28];
        *(uint64_u *)&local_1a4[20] = 0;
        *(uint32_u *)&local_1a4[28] = 0;
        if (v12 != 0) {
            *(uint16_u *)&local_1a4[28] = v12;
            *(uint16_u *)&local_1a4[30] = v12;
            v13 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
            v14 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v15 = v_eq32x8(v14, v14);
            v16 = (uint64_t)v12 + 0x3fffffffffffffff;
            v17 = v16 & 0x3fffffffffffffff;
            v18 = or256(v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v19 = 0;
            v20 = 0;
            do {
                v21 = v13 + v19;
                v22 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
                v23 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v21 + 24), (uint128_t)((uint64_t)v21 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v21 + 16), (uint128_t)((uint64_t)v21 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v21 + 8), (uint128_t)((uint64_t)v21 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v21, (uint128_t)((uint64_t)v21 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v15);
                v25 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)));
                v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v15);
                v27 = (((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24)));
                v28 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v27, v27, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v13,   v20,   0,   trunc128_256(v28),   0,   extract128_256(v28, 128));
                v20 = v20 + 8;
                v19 = v19 + 32;
            } while (v17 - ((uint32_t)v16 & 7) + 8 != v20);
            v29 = *(ptr_u *)&local_374[20];
            *(ptr_u *)&local_1a4[20] = v13;
            v30 = 0;
            do {
                *(uint32_u *)(v13 + v30) = *(uint32_u *)(v29 + v30);
                v30 = v30 + 4;
            } while ((uint32_t)v12 << 2 != v30);
        }
        v31 = *(v256_u *)&local_374[36];
        v32 = *(uint8_t *)&local_318[15];
        *(v256_u *)&local_1a4[60] = *(v256_u *)&local_374[60];
        *(v256_u *)&local_1a4[36] = v31;
        if (v32 < 0) {
            local_148 = *(uint128_t *)local_318;
        } else {
            sub_1401bd1f0(&local_148, *(uint64_u *)local_318, *(uint16_u *)&local_318[8]);
        }
        memcpy(local_138, local_308, 157);
        sub_142437ec0(&local_448, &g_14a9f6c28, local_268, (uint8_t)a2);
        v33 = (struct s_140e81040_0 *)sub_1451dc190(local_448);
        if (v33 != NULL) {
            sub_140e81040(v33);
        }
        sub_14068ade0(&local_448);
        v2 = ((uint64_t)&local_448 & 0xffffffffffffff00) | (uint8_t)(v33 != NULL);
    }
    sub_1403c9020(local_318);
    if (*(uint16_u *)&local_374[30] != 0) {
        v34 = *(uint64_u *)&local_374[20];
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
    }
    return v2;
}
