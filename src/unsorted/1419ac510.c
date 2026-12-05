#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419ac510.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1400fb5b0.h"
#include "unsorted/140100f40.h"
#include "unsorted/14011f640.h"
#include "unsorted/140196e10.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140417e10.h"
#include "unsorted/14041bc50.h"
#include "unsorted/14046ac80.h"
#include "unsorted/140609a20.h"
#include "unsorted/14084e5a0.h"
#include "unsorted/140b1b050.h"
#include "unsorted/1414a4a50.h"
#include "unsorted/1416a4c20.h"
#include "unsorted/141cbfa10.h"
#include "unsorted/1436cddd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145520620.h"
#include "unsorted/1457f5ae0.h"
#include "unsorted/1458ee060.h"
#include "unsorted/145abed70.h"
#include "unsorted/145abee30.h"
#include "unsorted/145b26440.h"
#include "unsorted/145b2d940.h"
#include "unsorted/145b2d9c0.h"
#include "unsorted/145ee34d0.h"

uint64_t sub_1419ac510(void *a1)
{
    void *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_1419ac510_32 *v4;
    struct s_1419ac510_33 *v6;
    uint16_t v7, v8;
    int32_t v9, v11;
    bool v10;
    uint8_t v12;
    uint8_t local_50[3];
    uint8_t local_4c[12];

    v1 = a1 + 0x40170;
    v2 = sub_141cbfc20(v1);
    if (*(uint16_u *)&g_14a9b3ec0 == 0) {
        return v2;
    }
    v3 = 0;
    v4 = (struct s_1419ac510_32 *)&g_14a9b3eb0;
    do {
        v5 = (uint64_t)v3 * 336;
        v6 = *(ptr_u *)(v4->f0x8_64 + v5 + 232);
        if (v6 != NULL && v6->f0x8_32 != 0) {
            sub_1458ee060(local_4c);
            sub_140b1b050(&g_14ab77b90, local_50, *(uint32_u *)(v4->f0x8_64 + v5 + 8));
            v7 = *(uint16_u *)local_50;
            *(uint8_t *)&local_4c[10] = *(uint8_t *)&local_50[2];
            *(uint16_u *)&local_4c[8] = v7;
            *(uint8_t *)&local_4c[11] = 0;
            sub_1419ac710(v1, v5 + v4->f0x8_64, local_4c);
        }
        v8 = v4->f0x10_16;
        v9 = v3 + 1;
        v10 = v9 >= v8;
        v11 = v10 ? 0 : v9;
        v4 = v10 ? NULL : v4;
        v12 = v11 != 0;
        v3 = v11;
    } while (((v4 != NULL) | v12) != 0);
    return ((uint64_t)v8 & 0xffffffffffffff00) | v12;
}

void sub_1419ac600(void)
{
    struct s_1419ac600_32 *v1;
    uint32_t v2;
    uint64_t v3, v6;
    struct s_1419ac600_33 *v4;
    void *v5;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000001c5;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 453) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_58);
    if (v4->f0x94_32 != -1) {
        *(uint8_t *)&g_14a9b3f30 = 1;
        sub_145ee34d0(*(uint64_u *)&g_14a9b3f38, *(uint16_u *)&g_14a9b3f42);
        *(uint64_u *)&g_14a9b3f38 = 0;
        *(uint32_u *)&g_14a9b3f40 = 0;
        sub_145b2d940(v4); return;
    }
    return;
}

void sub_1419ac710(struct s_1419ac710_0 *a1, void *a2, struct s_1419ac710_2 *a3)
{
    uint32_t v1, v4, v6, v8, v15, v16;
    int32_t v2;
    uint64_t v3, v9, v11, v18;
    uint8_t v5;
    void *v7, *v10, *v14, *v17;
    struct s_1419ac710_32 *v12, *v13;
    struct s_1419ac710_33 *v19;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
        v5 = 0;
    } else {
        v4 = v1;
        v5 = a1->f0x17_8 == 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = (void *)a1->f0x0_64;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = (void *)a1->f0x0_64;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v10 + (v11 << 3));
                while (v12 != NULL) {
                    v13 = (struct s_1419ac710_32 *)v12->f0x10_64;
                    v14 = v7 + ((uint64_t)(v12->f0x0_32 % v8) << 3);
                    v12->f0x10_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        a1->f0x8_32 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(v10);
            v15 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v7;
        v4 = v15;
    }
    v16 = *(uint32_u *)a2;
    v17 = v7 + ((uint64_t)(v16 % v4) << 3);
    v18 = *(uint64_u *)v17;
    v19 = (struct s_1419ac710_33 *)sub_144f97130(24);
    if (v19 != NULL) {
        v19->f0x0_32 = v16;
        v19->f0x4_64 = a3->f0x0_64;
        v19->f0xc_16 = a3->f0x8_16;
        v19->f0xe_8 = a3->f0xa_8;
        v19->f0xf_8 = 0;
        v19->f0x10_64 = v18;
    }
    *(ptr_u *)v17 = v19;
    return;
}

void sub_1419ac880(void)
{
    struct s_1419ac880_32 *v1;
    uint32_t v2;
    uint64_t v3, v6, v9, v14, v16;
    struct s_1419ac880_33 *v4;
    void *v5, *v8, *v10, *v11, *v13, *v15;
    uint16_t v7, v12;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff000001c3;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 451) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_68);
    if (v4->f0x94_32 == -1) {
        return;
    }
    *(uint8_t *)&g_14a9b3f08 = 1;
    v7 = *(uint16_u *)&g_14a9b3f1a;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_14a9b3f10;
        v9 = 0;
        do {
            v10 = v8 + v9;
            *(ptr_u *)(v10 + 8) = (void *)&g_146510a80;
            v11 = *(ptr_u *)(v10 + 16);
            if (v11 != NULL) {
                VCALL(v11, 0)(v11, 1);
            }
            v9 = v9 + 24;
        } while ((uint64_t)((uint32_t)v7 << 3) * 3 != v9);
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
    }
    *(uint64_u *)&g_14a9b3f10 = 0;
    *(uint32_u *)&g_14a9b3f18 = 0;
    v12 = *(uint16_u *)&g_14a9b3f2a;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_14a9b3f20;
        v14 = 0;
        do {
            v15 = v13 + v14;
            if (*(uint16_u *)(v15 + 18) == 0) goto continue_b19;
            v16 = *(uint64_u *)(v15 + 8);
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
        continue_b19:
            v14 = v14 + 24;
        } while ((uint64_t)((uint32_t)v12 << 3) * 3 != v14);
        if (v13 != NULL) {
            sub_144d9c130(v13);
        }
    }
    *(uint64_u *)&g_14a9b3f20 = 0;
    *(uint32_u *)&g_14a9b3f28 = 0;
    sub_145b2d9c0(v4); return;
}

void sub_1419aca30(struct s_1419aca30_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v17;
    uint64_t v2, v4, v7, v10;
    v256_t v5, v6, v8, v18, v19, v20, v21, v22;
    uint128_t v23, v24;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = (uint64_t)a3 << 3;
    memcpy(v3, v1, v4);
    if (a3 != a2) {
        v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v6 = v_eq32x8(v5, v5);
        v7 = v2 - v4 - 8;
        v8 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), 3), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = v3 + v4;
        v10 = 0;
        do {
            v11 = v9 + 16;
            v12 = v9 + 24;
            v13 = v9 + 8;
            v14 = v9 + 48;
            v15 = v9 + 56;
            v16 = v9 + 32;
            v17 = v9 + 40;
            v18 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v19 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)(uint64_t)v15, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v17, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)(uint64_t)v12, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v9, (uint128_t)(uint64_t)v13, 0, 2)), v256(0, 0, 0, 0))));
            v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v6);
            v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v6);
            v23 = (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20)));
            if (((uint8_t)v23 & 1) != 0) {
                *(uint32_u *)v9 = 0;
            }
            v24 = v_shuffle32x4(v23, v23, 0, 2, 1, 3);
            if (((uint8_t)(v24 >> 16) & 1) != 0) {
                *(uint32_u *)v13 = 0;
            }
            if (((uint8_t)(v24 >> 32) & 1) != 0) {
                *(uint32_u *)v11 = 0;
            }
            if (((uint8_t)(v24 >> 48) & 1) != 0) {
                *(uint32_u *)v12 = 0;
            }
            if (((uint8_t)(v24 >> 64) & 1) != 0) {
                *(uint32_u *)v16 = 0;
            }
            if (((uint8_t)(v24 >> 80) & 1) != 0) {
                *(uint32_u *)v17 = 0;
            }
            if (((uint8_t)(v24 >> 96) & 1) != 0) {
                *(uint32_u *)v14 = 0;
            }
            if (((uint8_t)(v24 >> 112) & 1) != 0) {
                *(uint32_u *)v15 = 0;
            }
            v10 = v10 + 8;
            v9 = v9 + 64;
        } while ((((v7 >> 3) + 8) & 0xfffffffffffffff8) != v10);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

void sub_1419acca0(struct s_1419acca0_0 *a1)
{
    struct s_1419acca0_32 *v1;
    uint32_t v2, v14, v15;
    uint64_t v3, v6, v11, v13, v17, v18, v24;
    struct s_1419acca0_33 *v4;
    void *v5, *v7, *v8, *v10, *v16, *v23;
    uint16_t v9, v12, v19, v22;
    struct s_1419acca0_34 *v20, *v21;
    uint8_t local_e8[96];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff000001c4;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 452) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_68);
    if (v4->f0x94_32 != -1) {
        v7 = (void *)a1->f0x48_64;
        if (v7 != NULL) {
            VCALL(v7, 3)(v7, 1);
        }
        a1->f0x48_64 = 0;
        v8 = (void *)a1->f0x60_64;
        if (v8 != NULL) {
            VCALL(v8, 3)(v8, 1);
        }
        a1->f0x60_64 = 0;
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
        sub_1457f5bb0(local_e8);
        a1->f0x20_8 = *(uint8_t *)local_e8;
        v9 = a1->f0x32_16;
        if (v9 != 0) {
            v10 = (void *)a1->f0x28_64;
            v11 = 0;
            do {
                sub_145abee30(*(uint64_u *)(v10 + v11 + 24));
                v11 = v11 + 32;
            } while ((uint32_t)v9 << 5 != v11);
            if (v10 != NULL) {
                sub_144d9c130(v10);
            }
        }
        a1->f0x28_64 = *(uint64_u *)&local_e8[8];
        a1->f0x30_32 = *(uint32_u *)&local_e8[16];
        *(uint64_u *)&local_e8[8] = 0;
        *(uint32_u *)&local_e8[16] = 0;
        *(uint8_t *)local_e8 = 1;
        a1->f0x48_64 = *(uint64_u *)&local_e8[40];
        *(uint128_u *)((void *)a1 + 56) = *(uint128_u *)&local_e8[24];
        a1->f0x60_64 = *(uint64_u *)&local_e8[64];
        *(uint128_u *)((void *)a1 + 80) = *(uint128_t *)&local_e8[48];
        a1->f0x70_32 = *(uint32_u *)&local_e8[80];
        a1->f0x68_64 = *(uint64_u *)&local_e8[72];
        a1->f0x74_64 = *(uint64_u *)&local_e8[84];
        sub_1436d2360((void *)a1 + 128, local_88);
        sub_1436d2360((void *)a1 + 144, &local_88[16]);
        v12 = a1->f0xaa_16;
        if (v12 != 0) {
            sub_1414a5010(a1->f0xa0_64, v12);
        }
        a1->f0xa0_64 = *(uint64_u *)local_68;
        a1->f0xa8_32 = *(uint32_u *)&local_68[8];
        *(uint64_u *)local_68 = 0;
        *(uint32_u *)&local_68[8] = 0;
        if ((void *)&local_68[16] != &a1->f0xb0_32) {
            a1->f0xb4_32 = 0;
            v13 = a1->f0xb8_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v14 = *(uint32_u *)&local_68[20];
            v15 = *(uint32_u *)&local_68[16];
            if (((v15 != 0) | (v14 == 0)) != 1) {
                a1->f0xb8_64 = 0;
                a1->f0xb0_32 = 0;
                v16 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
                a1->f0xb8_64 = (uint64_t)v16;
                if (v16 == NULL) {
                    __trap("bp");
                }
                a1->f0xb0_32 = v14;
                memcpy(v16, *(uint64_u *)&local_68[24], (uint64_t)*(uint32_u *)&local_68[20] << 3);
                v17 = a1->f0xb8_64;
                v18 = *(uint64_u *)&local_68[16];
                *(uint32_u *)&local_68[16] = 0;
                a1->f0xb0_64 = v18;
                *(uint32_u *)&local_68[20] = 0;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
            } else {
                a1->f0xb0_32 = v15;
                a1->f0xb4_32 = v14;
                *(uint32_u *)&local_68[20] = 0;
            }
            a1->f0xb8_64 = *(uint64_u *)&local_68[24];
            *(uint64_u *)&local_68[24] = 0;
            *(uint32_u *)&local_68[16] = 0;
        }
        sub_145abed70(local_e8);
        sub_145b26440(v4, (void *)a1 + 32);
    }
    v19 = a1->f0xa8_16;
    if (v19 == 0) {
        return;
    }
    v20 = (struct s_1419acca0_34 *)a1->f0xa0_64;
    v21 = v20;
    do {
        sub_1414a4e20(v21->f0x0_32);
        v22 = v21->f0x10_16;
        if (v22 == 0) goto continue_b11;
        v23 = (void *)v21->f0x8_64;
        v24 = 0;
        do {
            sub_1414a4b50(v21->f0x0_32, *(uint64_u *)(v23 + v24));
            v24 = v24 + 8;
        } while ((uint32_t)v22 << 3 != v24);
    continue_b11:
        v21 = (void *)v21 + 24;
    } while ((uint64_t)v21 != (uint64_t)v20 + (uint64_t)v19 * 24);
    return;
}

uint64_t sub_1419ad070(struct s_1419ad070_0 *a1)
{
    uint64_t v1, v2, v3, v9, v10, v16, v17, v24, v27, v46, v47, v52, v53, v59, v61, v68, v70, v73, v76,
        v77;
    void *v4, *v5, *v7, *v8, *v11, *v12, *v14, *v15, *v18, *v40, *v44, *v45, *v48, *v57, *v60, *v64, *v67,
        *v71, *v72, *v74, *v75;
    uint16_t v6, v13, v43;
    uint32_t v19, v21, v22, v41, v42, v50, v54, v56, v58, v65, v66;
    bool v20;
    v256_t v23, v25, v26, v30, v31, v32, v33, v34, v36, v39;
    uint128_t v28, v29, v35, v37, v38;
    struct s_1419ad070_32 *v49;
    int32_t v51;
    uint8_t v55;
    struct s_1419ad070_33 *v62, *v63;
    struct s_1419ad070_36 *v69;
    uint32_t local_9c;
    uint64_t local_98;
    uint8_t local_90;
    uint8_t local_88[64];

    local_98 = (uint64_t)a1;
    v1 = sub_1419ad5d0((void *)a1 + 32);
    if (*(uint16_u *)&g_14a9b3e88 == 0) {
        return v1;
    }
    local_9c = *(uint16_u *)&g_14a9b3ec0;
    *(v256_u *)&local_88[32] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v2 = 0;
    do {
        v3 = *(uint64_u *)&g_14a9b3e80;
        local_90 = 0;
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        v4 = (void *)(v3 + v2 * 40);
        if ((*(uint8_t *)(v4 + 4) & 1) == 0) {
            v5 = v4 + 16;
            if (*(uint16_u *)v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_145520620)(local_88, local_9c,   &v3);
                v6 = *(uint16_u *)v5;
                if (v6 != 0) {
                    v7 = *(ptr_u *)(v4 + 8);
                    v8 = *(ptr_u *)local_88;
                    v9 = 0;
                    do {
                        v3 = sub_1419ad510(*(uint32_u *)(v7 + (v9 << 2)));
                        if ((uint32_t)v3 != -1) {
                            v10 = (uint32_t)v3 >> 5;
                            v11 = v8 + (v10 << 2);
                            *(uint32_u *)v11 = *(uint32_u *)v11 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
                            v3 = v10;
                        }
                        v9 = v9 + 1;
                    } while (v6 != v9);
                }
            }
            v12 = v4 + 32;
            if (*(uint16_u *)v12 != 0) {
                ((void (*)(FD_ANYARGS))sub_145520620)(&local_88[16], local_9c,   &v3);
                v13 = *(uint16_u *)v12;
                if (v13 != 0) {
                    v14 = *(ptr_u *)(v4 + 24);
                    v15 = *(ptr_u *)&local_88[16];
                    v16 = 0;
                    do {
                        v3 = sub_1419ad510(*(uint32_u *)(v14 + (v16 << 2)));
                        if ((uint32_t)v3 != -1) {
                            v17 = (uint32_t)v3 >> 5;
                            v18 = v15 + (v17 << 2);
                            *(uint32_u *)v18 = *(uint32_u *)v18 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
                            v3 = v17;
                        }
                        v16 = v16 + 1;
                    } while (v13 != v16);
                }
                v19 = *(uint32_u *)&local_88[24];
                if (v19 != 0) {
                    v3 = *(uint64_u *)&local_88[16];
                    v20 = v19 == 1;
                    if (v20) {
                        v21 = 0;
                    } else {
                        v22 = v19 - 1;
                        v23 = *(v256_u *)&local_88[32];
                        v24 = v22 + v20;
                        v25 = zext256_64(v24 - 1);
                        v26 = xor256(v_shuffle64x4(v25, v25, 0, 0, 0, 0), v23);
                        v27 = 0;
                        v28 = __clobbered_xmm4;
                        v29 = __clobbered_ymm4h;
                        do {
                            v30 = concat256_128(v29, v28);
                            v31 = v_eq32x8(v30, v30);
                            v32 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
                            v33 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v32, *(v256_u *)&g_145f437a0), v23), v26)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v32, *(v256_u *)&g_145f43780), v23), v26)));
                            v34 = xor256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), v31);
                            v35 = ((uint128_t)v_truncsats32to16x4(extract128_256(v34, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v34));
                            v36 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v35, v35, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   v3,   v27,   trunc128_256(v36),   extract128_256(v36, 128),   &v37,   &v38);
                            v39 = xor256(concat256_128(v37, v38), v31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v3,   v27,   trunc128_256(v36),   trunc128_256(v39),   extract128_256(v36, 128),   extract128_256(v39, 128));
                            v27 = v27 + 8;
                            v28 = trunc128_256(v31);
                            v29 = extract128_256(v31, 128);
                        } while (((v24 + 7) & 0xfffffffffffffff8) != v27);
                        v21 = v22;
                    }
                    v40 = (void *)(v3 + ((uint64_t)v21 << 2));
                    v41 = *(uint32_u *)&local_88[28] & 0x1f;
                    *(uint32_u *)v40 = ~*(uint32_u *)v40 & (-(int32_t)(v41 == 0) | ~shl32(0xffffffff, (uint8_t)v41));
                }
            }
        } else {
            v42 = local_9c;
            local_90 = 1;
            ((void (*)(FD_ANYARGS))sub_145520620)(local_88, v42,   &v3);
            v43 = *(uint16_u *)(v4 + 16);
            if (v43 != 0) {
                v44 = *(ptr_u *)(v4 + 8);
                v45 = *(ptr_u *)local_88;
                v46 = 0;
                do {
                    v3 = sub_1419ad510(*(uint32_u *)(v44 + (v46 << 2)));
                    if ((uint32_t)v3 != -1) {
                        v47 = (uint32_t)v3 >> 5;
                        v48 = v45 + (v47 << 2);
                        *(uint32_u *)v48 = *(uint32_u *)v48 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
                        v3 = v47;
                    }
                    v46 = v46 + 1;
                } while (v43 != v46);
            }
        }
        v49 = (struct s_1419ad070_32 *)local_98;
        v50 = v49->f0x28_32;
        if (v50 == 0) {
            v51 = (uint32_t)sub_1400f6200(10);
            *(uint32_u *)(local_98 + 40) = v51;
            v52 = sub_144f97130(v51 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v51 << 3);
            v49 = (struct s_1419ad070_32 *)local_98;
            v49->f0x20_64 = v52;
            if (v51 != 0) {
                v53 = 0;
                do {
                    *(uint64_u *)(a1->f0x20_64 + (v53 << 3)) = 0;
                    v53 = v53 + 1;
                } while ((uint32_t)v51 != v53);
            }
            v49->f0x37_8 = 1;
            v54 = v51;
            v55 = 0;
        } else {
            v54 = v50;
            v55 = v49->f0x37_8 == 0;
        }
        v56 = v49->f0x30_32 + 1;
        v49->f0x30_32 = v56;
        if (v56 != v54 || v55 != 0) {
            v57 = (void *)a1->f0x20_64;
        } else {
            v58 = (uint32_t)sub_1400f6200(v54);
            v59 = (uint64_t)v58 << 3;
            v57 = (void *)sub_144f97130((int32_t)v58 < 0 ? 0xffffffffffffffff : v59);
            memset(v57, 0, v59);
            v60 = (void *)a1->f0x20_64;
            if (v54 != 0) {
                v61 = 0;
                do {
                    v62 = *(ptr_u *)(v60 + (v61 << 3));
                    while (v62 != NULL) {
                        v63 = (struct s_1419ad070_33 *)v62->f0x30_64;
                        v64 = v57 + ((uint64_t)(v62->f0x0_32 % v58) << 3);
                        v62->f0x30_64 = *(uint64_u *)v64;
                        *(ptr_u *)v64 = v62;
                        v62 = v63;
                    }
                    v61 = v61 + 1;
                } while (v61 != v54);
            }
            *(uint32_u *)(local_98 + 40) = v58;
            if (v60 == NULL) {
                v65 = v58;
            } else {
                sub_144d9c130(v60);
                v65 = *(uint32_u *)(local_98 + 40);
            }
            a1->f0x20_64 = (uint64_t)v57;
            v54 = v65;
        }
        v66 = *(uint32_u *)v4;
        v67 = v57 + ((uint64_t)(v66 % v54) << 3);
        v68 = *(uint64_u *)v67;
        v69 = (struct s_1419ad070_36 *)sub_144f97130(56);
        if (v69 != NULL) {
            v69->f0x0_32 = v66;
            v70 = *(uint64_u *)&local_88[8];
            v69->f0x8_8 = local_90;
            v69->f0x18_64 = v70;
            if ((uint32_t)v70 == 0) {
                v69->f0x10_64 = 0;
            } else {
                v71 = (void *)sub_144f97130((uint64_t)(uint32_t)v70 << 2);
                v72 = *(ptr_u *)local_88;
                v69->f0x10_64 = (uint64_t)v71;
                memcpy(v71, v72, (uint32_t)v70 << 2);
            }
            v73 = *(uint64_u *)&local_88[24];
            v69->f0x28_64 = v73;
            if ((uint32_t)v73 == 0) {
                v69->f0x20_64 = 0;
            } else {
                v74 = (void *)sub_144f97130((uint64_t)(uint32_t)v73 << 2);
                v75 = *(ptr_u *)&local_88[16];
                v69->f0x20_64 = (uint64_t)v74;
                memcpy(v74, v75, (uint32_t)v73 << 2);
            }
            v69->f0x30_64 = v68;
        }
        *(ptr_u *)v67 = v69;
        v76 = *(uint64_u *)&local_88[16];
        if (v76 != 0) {
            sub_144d9c130(v76);
        }
        v77 = *(uint64_u *)local_88;
        if (v77 != 0) {
            sub_144d9c130(v77);
        }
        v1 = *(uint16_u *)&g_14a9b3e88;
        v2 = v2 + 1;
    } while (v2 < v1);
    return v1;
}

void *sub_1419ad510(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6, v7, v9;
    int64_t v8;

    v1 = *(uint16_u *)&g_14a9b3ec0;
    if (*(uint8_t *)&g_14a9b3eb0 == 0) {
        if (v1 == 0) {
            return (void *)0xffffffff;
        }
        v2 = *(ptr_u *)&g_14a9b3eb8;
        v3 = 0;
        while (*(uint32_u *)v2 != a1) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return (void *)0xffffffff;
            }
            v2 = v2 + 336;
        }
        v4 = (uint32_t)v3;
    } else {
        if (v1 == 0) {
            return (void *)0xffffffff;
        }
        v5 = *(ptr_u *)&g_14a9b3eb8;
        v6 = v1;
        v7 = (uint64_t)v5;
        v8 = v1;
        do {
            v6 = v6 >> 1;
            v9 = v6 * 336;
            if (*(uint32_u *)(v7 + v9) < a1) {
                v6 = ~v6 + v8;
                v7 = v7 + 336 + v9;
            }
            v8 = v6;
        } while (v8 > 0);
        if (v7 == (uint64_t)v1 * 336 + (uint64_t)v5 || *(uint32_u *)v7 != a1) {
            v4 = 0xffffffff;
        } else {
            v4 = mulhi_u64((v7 - (uint64_t)v5) >> 4, 0xc30c30c30c30c31);
        }
    }
    return (void *)v4;
}

uint64_t sub_1419ad5d0(struct s_1419ad5d0_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v2, v6;
    uint8_t v3;
    void *v4;
    uint64_t v5, v7, v9, v11;
    struct s_1419ad5d0_32 *v8, *v10;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    v3 = v1 != 0;
    if (((v2 != 0) & v3) != 1) {
        v4 = (void *)((rax & 0xffffffffffffff00) | v3);
        a1->f0x10_32 = 0;
        return (uint64_t)v4;
    }
    v5 = 0;
    v6 = v2;
    do {
        v4 = (void *)a1->f0x0_64;
        v7 = v5 << 3;
        v8 = *(ptr_u *)(v4 + v7);
        if (v8 == NULL) goto continue_b9;
        do {
            v9 = v8->f0x20_64;
            v10 = (struct s_1419ad5d0_32 *)v8->f0x30_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint128_u *)&v8->f0x20_64 = 0;
            v11 = v8->f0x10_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            sub_144d9c130(v8);
            v6 = v6 - 1;
            v8 = v10;
        } while (v8 != NULL);
        v4 = (void *)a1->f0x0_64;
    continue_b9:
        *(uint64_u *)(v4 + v7) = 0;
        v5 = v5 + 1;
    } while (v5 < v1 && v6 != 0);
    a1->f0x10_32 = 0;
    return (uint64_t)v4;
}
