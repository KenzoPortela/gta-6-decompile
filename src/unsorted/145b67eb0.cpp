#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b67eb0.h"
#include "unsorted/140007980.h"
#include "unsorted/140007d70.h"
#include "unsorted/14003afa0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14006bd80.h"
#include "unsorted/14007a980.h"
#include "unsorted/1405db320.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/1409d15c0.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/140c89d20.h"
#include "unsorted/140d44340.h"
#include "unsorted/140e12db0.h"
#include "unsorted/140f31ae0.h"
#include "unsorted/141326ec0.h"
#include "unsorted/1416cbe00.h"
#include "unsorted/141895e90.h"
#include "unsorted/141bb53b0.h"
#include "unsorted/141d0b7a0.h"
#include "unsorted/141d83250.h"
#include "unsorted/141d83340.h"
#include "unsorted/141d8f5a0.h"
#include "unsorted/141e6a030.h"
#include "unsorted/1443b0230.h"
#include "unsorted/14451d270.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1450cc300.h"
#include "unsorted/1452713f0.h"
#include "unsorted/14527b410.h"
#include "unsorted/1453758b0.h"
#include "unsorted/1454aaa40.h"
#include "unsorted/145534890.h"
#include "unsorted/1457f9bc0.h"
#include "unsorted/14582ac50.h"

void class_146627820::vf2()
{
    struct s_14582af10_1 *v1;
    struct s_14582af10_0 *v2;
    struct s_140f325d0_0 *v3;
    uint8_t local_b8[64];
    uint8_t local_78[64];

    this->f0x3180_8 = 0;
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->vf2();
    sub_141d8f5a0(((struct class_1466829e8 *)(((char *)((void *)this)) + 9744)), 0);
    sub_145534890(local_78, ((void *)("MUSIC_SESSION_%02d")), 1);
    this->f0x2758_64 = ((uint64_t)(sub_141d83250(local_78)));
    this->f0x3058_64 = ((uint64_t)(sub_140c8a070(0x9205c7a1)));
    v1 = (struct s_14582af10_1 *)sub_140c8a070(0xd3594a47);
    this->f0x3060_64 = (uint64_t)v1;
    v2 = (struct s_14582af10_0 *)sub_140c8a070(0x4aa37aa8);
    this->f0x3068_64 = (uint64_t)v2;
    if (v2 != NULL) {
        sub_14582af10(v2, v1);
    }
    this->f0x3181_16 = 256;
    v3 = ((struct s_140f325d0_0 *)(*(ptr_u *)&g_149e585c0));
    if (v3 == NULL) {
        __trap("bp");
    }
    this->f0x3078_64 = ((uint64_t)(sub_140f325d0(v3, 0x7f35e4f5)));
    this->f0x3080_64 = ((uint64_t)(sub_140f325d0(((struct s_140f325d0_0 *)(*(uint64_u *)&g_149e585c0)), 0x20230050)));
    this->f0x3088_64 = ((uint64_t)(sub_140f325d0(((struct s_140f325d0_0 *)(*(uint64_u *)&g_149e585c0)), 0x7f35e4f5)));
    this->f0x3090_64 = ((uint64_t)(sub_140f325d0(((struct s_140f325d0_0 *)(*(uint64_u *)&g_149e585c0)), 0x20230050)));
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC_%.1d")), 1);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC_%.1d")), 2);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC_%.1d")), 3);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC_%.1d")), 4);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC_%.1d")), 5);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC_%.1d")), 6);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC_%.1d")), 7);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC_%.1d")), 8);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC_%.1d")), 9);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC%d")), 10);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC%d")), 11);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC%d")), 12);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC%d")), 13);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC%d")), 14);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC%d")), 15);
    sub_145534890(local_b8, ((void *)("INTERACTIVE_MUSIC%d")), 16);
    sub_145b68310(((struct s_140bf5280_0 *)(((char *)((void *)this)) + 304)));
    sub_141d83340(((struct s_140bee830_0 *)(((char *)((void *)this)) + 352)));
    *(uint128_u *)(((char *)((void *)this)) + 0x30fc) = 0;
    this->f0x310c_64 = 0x400000000;
    this->f0x31b7_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x3114) = 0;
    this->f0x3128_64 = 0;
    this->f0x312e_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x3138) = 0;
    this->f0x31a4_64 = 0;
    this->f0x31ac_16 = 0;
    this->f0x31b5_8 = 0;
    this->f0x31b1_32 = 0;
    sub_140bf2390(this, 0);
    sub_140bf2390(this, 1);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 0x3148)), 0.00025f, 1);
    sub_145b68330(((struct s_14006bd80_33 *)(((char *)((void *)this)) + 232)));
    this->f0x3183_16 = 0;
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25bd8)), 0x7dc8fbec, 10.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25bb8)), 0xee42c1c0, 2.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25ba8)), 0x8e70a13b, 2.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25bc8)), 0xd22df9a6, 2.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25b78)), 0x9513bd99, 50.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25b88)), 0x65746ce5, 5.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25b98)), 0x943f8bc6, 10.0f);
    *(uint64_u *)&g_149e25bf8 = 0xbf800000bf800000;
    *(uint64_u *)&g_149e25be8 = 0;
    *(uint64_u *)(((char *)((void *)&g_149e25be8)) + 8) = 0xbf800000bf800000;
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25c00)), 0xbd7bbdb9, 10.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25c10)), 0xe100c693, 100.0f);
    sub_145b68590();
    sub_145b68360();
    sub_145b683a0();
    sub_145b682f0();
    return;
}

void sub_145b682f0(void)
{
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25c58)), 0xf6b01cd, 0.15f); return;
}

void sub_145b68310(struct s_145b68310_0 *a1)
{
    sub_145b68510();
    sub_145b68490();
    a1->f0x28_32 = 0;
    return;
}

void sub_145b68330(struct s_145b68440_0 *a1)
{
    *(uint8_t *)&g_149e25c30 = 1;
    *(uint64_u *)&g_149e25c20 = 0x21d1305774670091;
    *(uint64_u *)(((char *)((void *)&g_149e25c20)) + 8) = 0xb1435db924672fd4;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_145b68440(a1); return;
}

void sub_145b68360(void)
{
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e25cc8)), 0x81841dec);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e25d00)), 0xeb62241e);
    *(uint32_u *)&g_149e25d38 = 0x3fb4ce08;
    return;
}

void sub_145b683a0(void)
{
    sub_145b683f0();
    sub_1454aaa40(((struct s_140c66920_0 *)(&g_149e25d40)), 0x199e93a6, 0, 0);
    sub_14132ad80(((struct s_14132ad80_0 *)(&g_149e25d80)), 0xd66a6d69);
    sub_1457f9bc0(&g_149e25d40, 0xc94649cc, 0); return;
}

void sub_145b683f0(void)
{
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25da0)), 0x85970825, 0.001f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25db0)), 0x44d53e73, 0.001f); return;
}

void sub_145b68440(struct s_145b68440_0 *a1)
{
    struct s_145b686e0_1 *v1;

    v1 = (struct s_145b686e0_1 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(4))), 0xfa78b63f, 1);
    if (v1 == NULL) {
        return;
    }
    a1->f0x3c_32 = 0xfa78b63f;
    sub_145b686e0(((struct s_145b686e0_0 *)(a1)), v1, 0); return;
}

void sub_145b68490(void)
{
    struct s_145b68490_32 *v1;
    struct s_145b68490_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145b68490_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xd31fcabc, 96);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 64);
    }
    v4 = local_10;
    *(ptr_u *)&g_149e258c8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b68510(void)
{
    struct s_145b68510_32 *v1;
    uint64_t v2, v4;
    struct s_145b68510_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xef995abc, 1);
    sub_144fd9dd0(&local_18, ((uint64_t)(sub_144fc99c0(0, 5))));
    v3 = (struct s_145b68510_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 88);
    }
    v4 = local_18;
    *(ptr_u *)&g_149e258d0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145b68590(void)
{
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25808)), 0x4e5d339, 50.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25818)), 0xf7ab6895, 30.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25828)), 0xb5b0f33b, 100.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25838)), 0x2e00f5d9, 50.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25848)), 0x59670e36, 0.25f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25858)), 0x1ef4d603, 1.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25868)), 0xbf4e3aa9, 2.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25878)), 0x80322e24, 4.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25898)), 0x8bfe0d4d, 5.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e258b8)), 0xce60d135, 0.707f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e258a8)), 0x55bd979d, 30.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e25888)), 0x477087a3, 1.0f); return;
}

void sub_145b686e0(struct s_145b686e0_0 *a1, struct s_145b686e0_1 *a2, uint32_t a3)
{
    uint8_t v1, v8;
    float v2, v3, v4, v6, v13, v14, v15, v16;
    void *v5, *v7, *v17;
    uint64_t v9;
    uint32_t v10, v11;
    uint128_t v12;

    a1->f0x34_32 = (uint32_t)sub_140bee360();
    a1->f0x38_32 = a3;
    a1->f0x40_32 = 1;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = *(uint128_u *)a1;
    v1 = a2->f0x5_8;
    if (v1 == 0) {
        return;
    }
    v2 = *(float_u *)&g_149e25c48;
    v3 = *(float_u *)&g_149e25c4c;
    v4 = *(float_u *)&g_149e25c38;
    v5 = ((char *)((void *)a1)) + 32;
    v6 = *(float_u *)&g_149e25c3c - v4;
    v7 = ((char *)((void *)a2)) + 10;
    v8 = v1;
    v9 = 0;
    do {
        v10 = *(uint32_u *)(((char *)(v7)) - 4);
        v11 = (uint32_t)sub_145b688d0(v10);
        if (v11 == -1) {
            if ((uint8_t)sub_145b68910(v10) != 0 && v10 == 0x10f3d95c) {
                v12 = *(uint32_u *)v7;
                sub_145b688c0(((struct s_14003d350_38 *)(a1)), (uint8_t)(v_fcmp_olt32x4(0x3f7ff972, v12) & v_fcmp_olt32x4(v12, 0x3f800347)) & 1);
                v8 = a2->f0x5_8;
            }
        } else {
            if (v11 == 0) {
                v13 = *(float_u *)v7;
                v14 = 1.0f / as_f32((uint32_t)((uint128_t)as_u32(v3 - v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 < v2), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(v3, v13)))) - v2);
                v15 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v14)), 0, 32)));
                v16 = f32_fma(as_f32(as_u32(v6) & 0x7fffffff), v15, v4);
                v17 = v5;
            } else {
                v16 = *(float_u *)v7;
                v17 = ((char *)(v5)) + ((uint64_t)v11 << 2);
            }
            *(float_u *)v17 = v16;
        }
        v9 = v9 + 1;
        v7 = ((char *)(v7)) + 12;
    } while (v9 < v8);
    return;
}

void sub_145b688c0(struct s_145b688c0_0 *a1, uint8_t a2)
{
    a1->f0x30_8 = a2;
    return;
}

int32_t sub_145b688d0(uint32_t a1)
{
    if (*(uint32_u *)&g_149e25c20 == a1) {
        return 0;
    }
    if (*(uint32_u *)&g_149e25c24 == a1) {
        return 1;
    }
    if (*(uint32_u *)&g_149e25c28 == a1) {
        return 2;
    }
    return ((uint64_t)(*(uint32_u *)&g_149e25c2c == a1) << 2) - 1;
}

int8_t sub_145b68910(uint32_t a1)
{
    return (*(uint8_t *)&g_149e25c30 == 0 ? (uint32_t)0 : 0x10f3d95c) == a1;
}
