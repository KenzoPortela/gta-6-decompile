#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ba180.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14005b720.h"
#include "unsorted/1400f2130.h"
#include "unsorted/140114b70.h"
#include "unsorted/14012c2f0.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/1401ea900.h"
#include "unsorted/140217050.h"
#include "unsorted/14031ff90.h"
#include "unsorted/140432f60.h"
#include "unsorted/140626740.h"
#include "unsorted/1413c6c40.h"
#include "unsorted/1418b6310.h"
#include "unsorted/1420c03d0.h"
#include "unsorted/1420c0440.h"
#include "unsorted/1424aeb50.h"
#include "unsorted/14365b390.h"
#include "unsorted/14365de60.h"
#include "unsorted/143673e90.h"
#include "unsorted/1442ba030.h"
#include "unsorted/1442ba6f0.h"
#include "unsorted/1449909c0.h"
#include "unsorted/144d94bf0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f39a00.h"

uint64_t sub_1442ba180(struct s_1442ba180_0 *a1, struct s_1442ba180_1 *a2, struct s_1442ba180_2 *a3)
{
    struct s_1442ba180_32 *v1, *v4;
    uint16_t v2;
    void *v3, *v7, *v10, *v11;
    uint64_t v5, v6, v9, v15;
    uint32_t v8;
    uint8_t v12;
    struct s_1401ea9a0_0 *v13;
    struct s_1442ba180_33 *v14;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_174[76];
    uint8_t local_128[258];

    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    ((void (*)(FD_ANYARGS))sub_144ed0120)(local_128, 0, a2,   &v1);
    if (a1->f0x68_64 == 0) {
        v1 = *(ptr_u *)&g_14a952388;
        v2 = v1->f0x88_16;
        if (v2 == 0) {
            v3 = NULL;
            a1->f0x68_64 = (uint64_t)v3;
        } else {
            v4 = (struct s_1442ba180_32 *)v1->f0x80_64;
            v5 = v2;
            v1 = v4;
            do {
                v6 = v5 >> 1;
                v7 = (void *)v1 + (v6 << 4);
                v8 = *(uint32_u *)v7;
                v5 = v8 > 0x563e2094 ? v6 : ~v6 + v5;
                v1 = (struct s_1442ba180_32 *)(v8 < 0x563e2095 ? (uint64_t)v7 + 16 : (uint64_t)v1);
            } while ((int64_t)v5 > 0);
            if ((uint64_t)v1 == (uint64_t)v4 + ((uint32_t)v2 << 4)) {
                v9 = 0;
            } else if (v1->f0x0_32 != 0x563e2095) {
                v9 = 0;
            } else {
                v10 = (void *)v1->f0x8_64;
                v1 = (struct s_1442ba180_32 *)VCALL(v10, 5)(v10, 0xff84c429, v5, v6);
                v9 = (uint8_t)(uint64_t)v1 != 0 ? (uint64_t)v10 : 0;
            }
            a1->f0x68_64 = v9;
        }
    }
    sub_1413c6c40(a3);
    sub_144d94bf0(a3);
    v11 = (void *)a1->f0x68_64;
    v12 = (v11 != NULL) & a3->f0x48c_8;
    if (v12 != 1) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v12;
    }
    *(uint64_u *)local_174 = 0x1100000011;
    *(v256_u *)&local_174[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_174[40] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_174[72] = 0;
    sub_14365be40(v11 + 80, local_128, local_174);
    v13 = (struct s_1401ea9a0_0 *)sub_144f3a1d0(a2->f0x9c_32);
    if (v13 != NULL) {
        v14 = (struct s_1442ba180_33 *)sub_1401ea9a0(v13);
        if (v14 != NULL) {
            *(uint64_u *)&local_174[8] = v14->f0x8_64;
            *(uint32_u *)&local_174[20] = v14->f0x10_32;
            *(uint32_u *)&local_174[16] = a3->f0xec_32;
            *(uint32_u *)&local_174[24] = v14->f0x14_32;
            *(uint32_u *)&local_174[28] = v14->f0x18_32;
            sub_1449909c0(&local_174[36], a3->f0x330_32, v14->f0x20_32);
            *(uint32_u *)&local_174[40] = v14->f0x24_32;
            *(uint32_u *)&local_174[44] = v14->f0x28_32;
            *(uint32_u *)&local_174[48] = v14->f0x2c_32;
            *(uint32_u *)&local_174[52] = v14->f0x30_32;
            *(uint32_u *)&local_174[56] = v14->f0x34_32;
            *(uint32_u *)&local_174[72] = v14->f0x44_32;
        }
    }
    local_180 = 0;
    local_188 = 0;
    v15 = sub_1442ba610(a1, local_174, &local_180, &local_188);
    sub_14031ff90(a3, local_180);
    sub_1424aeb50(a3, local_188);
    return v15;
}

void sub_1442ba3c0(struct s_1442ba3c0_0 *a1, struct s_1442ba3c0_1 *a2, struct s_1442ba3c0_2 *a3)
{
    struct s_1442ba3c0_32 *v1;
    uint16_t v2;
    void *v3, *v8, *v11, *v12, *v13;
    struct s_1442ba3c0_33 *v4, *v6;
    uint64_t v5, v7, v10, v16;
    uint32_t v9;
    struct s_1401ea9a0_0 *v14;
    struct s_1442ba3c0_34 *v15;
    uint64_t local_130;
    uint8_t local_128[258];

    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_128, 0, a2);
    if (a1->f0x60_64 == 0) {
        v1 = *(ptr_u *)&g_14a952388;
        v2 = v1->f0x88_16;
        if (v2 == 0) {
            v3 = NULL;
            a1->f0x60_64 = (uint64_t)v3;
        } else {
            v4 = (struct s_1442ba3c0_33 *)v1->f0x80_64;
            v5 = v2;
            v6 = v4;
            do {
                v7 = v5 >> 1;
                v8 = (void *)v6 + (v7 << 4);
                v9 = *(uint32_u *)v8;
                v5 = v9 > 0x62ed4770 ? v7 : ~v7 + v5;
                v6 = (struct s_1442ba3c0_33 *)(v9 < 0x62ed4771 ? (uint64_t)v8 + 16 : (uint64_t)v6);
            } while ((int64_t)v5 > 0);
            if ((uint64_t)v6 == (uint64_t)v4 + ((uint32_t)v2 << 4)) {
                v10 = 0;
            } else if (v6->f0x0_32 != 0x62ed4771) {
                v10 = 0;
            } else {
                v11 = (void *)v6->f0x8_64;
                v10 = (uint8_t)VCALL(v11, 5)(v11, 0xf95606c1, v5, v7)   != 0 ? (uint64_t)v11 : 0;
            }
            a1->f0x60_64 = v10;
        }
    }
    sub_140433170(a3);
    sub_140114e20(a3);
    v12 = (void *)a1->f0x60_64;
    if (v12 != NULL) {
        if (a1->f0x28_64 != 0) {
            v13 = (void *)a1 + 112;
            sub_14365e920(v12 + 80, local_128, v13, 0);
            v14 = (struct s_1401ea9a0_0 *)sub_144f3a1d0(a2->f0x9c_32);
            if (v14 != NULL) {
                v15 = (struct s_1442ba3c0_34 *)sub_1401ea9a0(v14);
                if (v15 != NULL) {
                    a1->f0x78_32 = v15->f0x8_32;
                    a1->f0x7c_32 = v15->f0xc_32;
                    a1->f0x80_32 = v15->f0x10_32;
                    a1->f0x90_32 = v15->f0x20_32;
                    a1->f0x94_32 = v15->f0x24_32;
                    a1->f0x98_32 = v15->f0x28_32;
                    a1->f0x9c_32 = v15->f0x2c_32;
                    a1->f0xa0_32 = v15->f0x30_32;
                    a1->f0xa4_32 = v15->f0x34_32;
                    a1->f0xb4_32 = v15->f0x44_32;
                    a1->f0xb8_32 = v15->f0x48_32;
                    a1->f0xbc_32 = v15->f0x4c_32;
                }
            }
            local_130 = 0;
            sub_1442ba030(a1, v13, (void *)a1 + 32, &local_130);
            if (a1->f0x20_64 == 0) {
                a3->f0x104_32 = 0xffffffff;
                v16 = 0;
            } else {
                a3->f0x330_32 = a1->f0x90_32;
                v16 = a1->f0x20_64;
            }
            sub_1400f2130(a3, v16);
            sub_14004d030(a3, local_130);
            return;
        }
    }
    a1->f0x20_64 = 0;
    sub_140433170(a3);
    sub_140114e20(a3);
    a3->f0x104_32 = 0xffffffff;
    return;
}

uint64_t sub_1442ba610(struct s_1442ba610_0 *a1, struct s_143674e10_1 *a2, void *a3, void *a4)
{
    void *v1, *v2, *v4;
    struct s_1442ba610_32 *v3;
    uint8_t local_69[1];
    uint8_t local_68[32];
    uint8_t local_48[32];

    *(uint64_u *)a3 = 0;
    *(uint64_u *)a4 = 0;
    v1 = (void *)a1->f0x68_64;
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    v2 = (void *)sub_143674e10(v1, a2, local_68);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1442ba610_32 *)sub_1420c03d0(v2);
    if (v3 == NULL) {
        v2 = (void *)sub_1420c0440(v2);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        *(uint64_u *)a4 = sub_1418b6310(*(uint32_u *)(v2 + 8), *(uint32_u *)(v2 + 12));
        v4 = (void *)a1->f0x68_64;
        *(ptr_u *)local_48 = local_69;
        *(ptr_u *)&local_48[8] = (void *)sub_1442ba6f0;
        *(ptr_u *)&local_48[16] = (void *)sub_140004380;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        v2 = (void *)sub_143674e10(v4, a2, local_48);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v3 = (struct s_1442ba610_32 *)sub_1420c03d0(v2);
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
    }
    v2 = (void *)sub_14012c2f0(v3->f0x8_32, v3->f0xc_32);
    *(ptr_u *)a3 = v2;
    return (uint64_t)v2;
}
