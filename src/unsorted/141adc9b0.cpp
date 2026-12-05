#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141adc9b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/140049600.h"
#include "unsorted/14005bce0.h"
#include "unsorted/14006dc20.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140325270.h"
#include "unsorted/140358c00.h"
#include "unsorted/140643cd0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140b59e40.h"
#include "unsorted/140b69420.h"
#include "unsorted/14133a950.h"
#include "unsorted/14133b390.h"
#include "unsorted/1414214f0.h"
#include "unsorted/141cbfa10.h"
#include "unsorted/141d7a1d0.h"
#include "unsorted/142475aa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9efc0.h"
#include "unsorted/144e4cc20.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f66730.h"
#include "unsorted/144f966a0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1451e4010.h"
#include "unsorted/14555eed0.h"
#include "unsorted/14555f190.h"
#include "unsorted/1455ad1d0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14582f780.h"
#include "unsorted/14582f7a0.h"
#include "unsorted/14582f930.h"
#include "unsorted/14582f9c0.h"
#include "unsorted/145af78a0.h"

struct class_14638d738 *class_14638d738::ctor()
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    void *v6, *v7, *v8, *v9, *v10, *v11;
    uint8_t local_a8[40];
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[30];
    uint8_t local_52[26];

    this->vt = ((struct class_14638d738_vtbl *)((void *)&g_14638d738));
    this->f0x3f_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_32 = 0;
    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_70[8] = 0xd4d8d4cad7c3cdd0;
    *(uint64_u *)&local_70[16] = 0xe1d3d1cdd3dd98a2;
    *(uint64_u *)&local_70[21] = 0x74a5e8a0e3e1d3d1;
    *(uint8_t *)&local_70[29] = 1;
    v2 = 0;
    v3 = 160;
    do {
        v4 = (uint64_t)local_a8 + v2;
        *(uint8_t *)(v4 + 86) = *(uint8_t *)(v4 + 64) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, local_52);
    if (*(uint8_t *)&local_70[29] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_a8 + v5 + 107) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    this->f0x8_64 = ((uint64_t)(sub_141adcbd0(((void *)("rope_standard")))));
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    v6 = (void *)sub_144f97130(48);
    if (v6 != NULL) {
        sub_145af7ad0(v6);
    }
    this->f0x10_64 = (uint64_t)v6;
    *(uint64_u *)local_70 = 0x3f8000003f800000;
    sub_14582f780(v6, 0, 0, sub_14582f8a0(250, 12, local_70));
    v7 = (void *)this->f0x10_64;
    local_78 = 0x3f8000003f800000;
    sub_14582f780(v7, 1, 0, sub_14582f7a0(250, 0, &local_78));
    v8 = (void *)this->f0x10_64;
    local_80 = 0x3f8000003f800000;
    sub_14582f780(v8, 2, 0, sub_14582f7a0(250, 1, &local_80));
    v9 = (void *)this->f0x10_64;
    *(uint64_u *)local_70 = 0x3f8000003f800000;
    sub_14582f780(v9, 0, 1, sub_14582f8a0(80, 7, local_70));
    v10 = (void *)this->f0x10_64;
    local_78 = 0x3f8000003f800000;
    sub_14582f780(v10, 1, 1, sub_14582f7a0(80, 0, &local_78));
    v11 = (void *)this->f0x10_64;
    local_80 = 0x3f8000003f800000;
    sub_14582f780(v11, 2, 1, sub_14582f7a0(80, 1, &local_80));
    this->sub_141add630();
    return this;
}

void *sub_141adcbd0(void *a1)
{
    struct s_141adce60_1 *v1;
    struct s_141adcd90_0 *v2;

    v1 = (struct s_141adce60_1 *)sub_141adcc20(a1, 0);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_141adcd90_0 *)sub_144f97130(64);
        sub_141adcd90(v2);
        sub_141adce60(v2, v1, 0);
    }
    return (void *)v2;
}

void *sub_141adcc20(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v10, v12;
    uint64_t v3, v7, v13;
    void *v11;
    uint32_t local_12c;
    uint8_t local_128[16];

    sub_144ec6720();
    v1 = (uint32_t)sub_144fc21d0(a1, 0);
    local_12c = v1;
    if (v1 != 0) {
        v2 = *(uint32_u *)&g_148420aa0;
        if (v2 != 0) {
            v3 = *(uint64_u *)&g_148420aa8;
            v4 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = v2 - 1;
            v7 = ((v5 >> 16) ^ v5) & v6;
            v8 = *(uint32_u *)(v3 + (v7 << 3));
            if (((v8 == v1) | (v8 == 0)) == 0) {
                do {
                    v7 = (uint32_t)((v3 + 8 + (v7 << 3) - v3) >> 3) & v6;
                    v9 = *(uint32_u *)(v3 + (v7 << 3));
                } while (((v9 != 0) & (v9 != v1)) != 0);
                if (v9 == 0) goto L_b13;
            } else if (v8 == 0) goto L_b13;
            v10 = v7;
            for (;;) {
                if (v2 == v10) break;
                v11 = (void *)(v3 + ((uint64_t)v10 << 3));
                if (*(uint32_u *)v11 == 0) goto continue_141adccf9;
                if (v10 == v2) break;
                v12 = *(uint32_u *)(((char *)(v11)) + 4);
                v13 = v12 == 0 ? (uint64_t)v12 : *(uint64_u *)&g_14ab83ec0 + v12;
                sub_144ec6670();
                return (void *)v13;
            continue_141adccf9:
                v10 = v10 + 1;
            }
        }
    }
L_b13:
    if (*(uint8_t *)&g_14760afe0 != 1) {
        v13 = sub_14247b530(a1, a2);
        sub_141d7a1d0(((struct s_1400155c0_1 *)(local_128)), &local_12c);
        *(uint32_u *)(*(uint64_u *)local_128 + ((uint64_t)*(uint32_u *)&local_128[12] << 3) + 4) = v13 != 0 ? (uint32_t)v13 - *(uint32_u *)&g_14ab83ec0 : 0;
        sub_144ec6670();
        return (void *)v13;
    }
    sub_144e4cc20(local_128, ((void *)("You must register '%s'")), a1);
    __trap("bp");
}

struct s_141adcd90_0 *sub_141adcd90(struct s_141adcd90_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x30_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x3a_16 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1451e4540(a1);
    }
    return a1;
}

uint64_t sub_141adce60(struct s_141adce60_0 *a1, struct s_141adce60_1 *a2, uint32_t a3)
{
    struct s_141adce60_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v8;
    struct s_141adce60_1 *v6;
    uint8_t v9, v10;
    uint32_t v11;

    a1->f0x0_64 = (uint64_t)a2;
    v1 = (struct s_141adce60_32 *)a2->f0x0_64;
    v2 = v1->f0x6_16;
    v3 = (void *)sub_144f97130(v2);
    memset(v3, 0, v2);
    sub_1455ad1d0(a1, v3);
    if (v1->f0x0_8 != 0) {
        v4 = 0;
        do {
            v5 = v4 << 3;
            sub_14555eed0(((void *)(*(uint64_u *)(a1->f0x8_64 + v5))), ((struct s_141af3c50_33 *)(*(uint64_u *)(v1->f0x20_64 + v5))));
            v4 = v4 + 1;
        } while (v4 < v1->f0x0_8);
    }
    v6 = (struct s_141adce60_1 *)a1->f0x0_64;
    v7 = (void *)(v6->f0xc98_64 + 8);
    v8 = sub_144f42210(((struct s_144f42240_0 *)(v7)), 0x1eaef6f0, 0);
    v9 = (uint8_t)sub_144f42210(((struct s_144f42240_0 *)(v7)), 0x885a8cf6, (uint32_t)v8);
    v10 = v9 & 0x7f;
    a1->f0x39_8 = (a1->f0x39_8 & 0x80) | v10;
    a1->f0x39_8 = (((uint32_t)sub_144f42210(((struct s_144f42240_0 *)(v7)), 0xa89b6d79, 0) != 0) << 7) | v10;
    v11 = (uint32_t)sub_144f42210(((struct s_144f42240_0 *)(v7)), 0xbeed9cc2, (uint32_t)(uint8_t)((uint32_t)1 << (v9 & 0x1f)) | 0xff00) & 0x7fff;
    a1->f0x3c_32 = v11;
    a1->f0x38_8 = 0;
    a1->f0x3a_16 = v2;
    a1->f0x3c_32 = ((uint32_t)(uint8_t)sub_14555f190(v6, ((void *)(a1->f0x8_64))) << 15) | v11;
    if ((uint8_t)a3 == 0) {
        sub_144f966a0(a1);
    }
    return sub_144f66730(a1);
}

void sub_141adcfb0(struct s_141adcfb0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9;
    uint32_t v4, v5;
    void *v10;

    v1 = sub_141add160(5);
    v2 = sub_144d9f3c0((uint8_t)v1);
    v3 = a2 + (uint64_t)a1 + 288;
    v4 = ((uint32_t)v2 >> 3) - ((uint32_t)sub_144d9f3c0(*(uint8_t *)v3) >> 3);
    v5 = a1->f0x138_32;
    v6 = (uint64_t)(a2 + 29) + 1;
    a1->f0x138_32 = (v5 & 0xfffffc03) | ((uint32_t)(v5 + ((uint64_t)v4 << 2)) & 0x3fc);
    *(uint8_t *)v3 = v1;
    v7 = v6;
    for (;;) {
        v8 = (uint64_t)a1 + (v6 << 2) - 4;
        *(uint32_u *)v8 = *(uint32_u *)v8 + v4;
        v7 = v7 + 1;
        if ((uint32_t)v6 != 52) {
            v6 = v7;
        } else {
            break;
        }
    }
    v9 = 0xffffffffffffffcc;
    do {
        v10 = ((char *)((void *)a1)) + v9;
        if (*(uint8_t *)(((char *)(v10)) + 312) != 0) {
            *(uint8_t *)(((char *)(v10)) + 260) = (uint8_t)(a1->f0x138_32 >> 2);
        }
        v9 = v9 + 1;
    } while (v9 != 0);
    return;
}

void sub_141add060(struct s_141add060_0 *a1, uint32_t a2)
{
    uint64_t v1, v12;
    uint32_t v2, v3, v4;
    v256_t v5;
    void *v6, *v7, *v8, *v9, *v10, *v11, *v13;

    v1 = sub_141add160(a2);
    v2 = (uint32_t)sub_144d9f3c0((uint8_t)v1) >> 3;
    v3 = v2 - ((uint32_t)sub_144d9f3c0(a1->f0x104_8) >> 3);
    v4 = a1->f0x138_32;
    v5 = v_shuffle32x8(zext256_32(v3), zext256_32(v3), 0, 0, 0, 0, 0, 0, 0, 0);
    a1->f0x138_32 = (v4 & 0xfffffc03) | ((uint32_t)(v4 + ((uint64_t)v3 << 2)) & 0x3fc);
    a1->f0x104_8 = v1;
    v6 = ((char *)((void *)a1)) + 4;
    *(v256_u *)v6 = v_add32x8(v5, *(v256_u *)v6);
    v7 = ((char *)((void *)a1)) + 36;
    *(v256_u *)v7 = v_add32x8(v5, *(v256_u *)v7);
    v8 = ((char *)((void *)a1)) + 68;
    *(v256_u *)v8 = v_add32x8(v5, *(v256_u *)v8);
    v9 = ((char *)((void *)a1)) + 100;
    *(v256_u *)v9 = v_add32x8(v5, *(v256_u *)v9);
    v10 = ((char *)((void *)a1)) + 132;
    *(v256_u *)v10 = v_add32x8(v5, *(v256_u *)v10);
    v11 = ((char *)((void *)a1)) + 164;
    *(v256_u *)v11 = v_add32x8(v5, *(v256_u *)v11);
    a1->f0xc4_64 = v_add32x4((uint128_t)a1->f0xc4_64, trunc128_256(v5));
    a1->f0xcc_32 = a1->f0xcc_32 + v3;
    v12 = 0xffffffffffffffcc;
    do {
        v13 = ((char *)((void *)a1)) + v12;
        if (*(uint8_t *)(((char *)(v13)) + 312) != 0) {
            *(uint8_t *)(((char *)(v13)) + 260) = (uint8_t)(a1->f0x138_32 >> 2);
        }
        v12 = v12 + 1;
    } while (v12 != 0);
    return;
}

int8_t sub_141add160(uint32_t a1)
{
    return *(uint8_t *)(g_1465f44b8 + a1);
}

void sub_141add170(struct s_141add170_0 *a1, uint32_t a2)
{
    uint64_t v1, v12;
    uint32_t v2, v3, v4;
    v256_t v5;
    void *v6, *v7, *v8, *v9, *v10, *v11, *v13;

    v1 = sub_141add160(a2);
    v2 = (uint32_t)sub_144d9f3c0((uint8_t)v1) >> 3;
    v3 = v2 - ((uint32_t)sub_144d9f3c0(a1->f0x108_8) >> 3);
    v4 = a1->f0x138_32;
    v5 = v_shuffle32x8(zext256_32(v3), zext256_32(v3), 0, 0, 0, 0, 0, 0, 0, 0);
    a1->f0x138_32 = (v4 & 0xfffffc03) | ((uint32_t)(v4 + ((uint64_t)v3 << 2)) & 0x3fc);
    a1->f0x108_8 = v1;
    v6 = ((char *)((void *)a1)) + 20;
    *(v256_u *)v6 = v_add32x8(v5, *(v256_u *)v6);
    v7 = ((char *)((void *)a1)) + 52;
    *(v256_u *)v7 = v_add32x8(v5, *(v256_u *)v7);
    v8 = ((char *)((void *)a1)) + 84;
    *(v256_u *)v8 = v_add32x8(v5, *(v256_u *)v8);
    v9 = ((char *)((void *)a1)) + 116;
    *(v256_u *)v9 = v_add32x8(v5, *(v256_u *)v9);
    v10 = ((char *)((void *)a1)) + 148;
    *(v256_u *)v10 = v_add32x8(v5, *(v256_u *)v10);
    v11 = ((char *)((void *)a1)) + 180;
    *(uint128_u *)v11 = v_add32x4(trunc128_256(v5), *(uint128_u *)v11);
    a1->f0xc4_64 = v_add32x4((uint128_t)a1->f0xc4_64, trunc128_256(v5));
    a1->f0xcc_32 = a1->f0xcc_32 + v3;
    v12 = 0xffffffffffffffcc;
    do {
        v13 = ((char *)((void *)a1)) + v12;
        if (*(uint8_t *)(((char *)(v13)) + 312) != 0) {
            *(uint8_t *)(((char *)(v13)) + 260) = (uint8_t)(a1->f0x138_32 >> 2);
        }
        v12 = v12 + 1;
    } while (v12 != 0);
    return;
}

void sub_141add270(struct s_141add270_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6, v10, v11;
    uint32_t v3, v7;
    int32_t v4, v9, v12, v13;
    void *v5, *v8;

    v1 = a2;
    v2 = v1 << 2;
    v3 = v2 + 4;
    v4 = a2 + 1;
    v5 = (void *)sub_14582f890(16, v3);
    v6 = 0;
    v7 = v4;
    do {
        v8 = ((char *)(v5)) + (v6 << 1);
        *(uint16_u *)v8 = v6;
        *(uint16_u *)(((char *)(v8)) + 2) = v6 + 1;
        v6 = v6 + 2;
        v7 = v7 - 1;
    } while (v7 != 0);
    v9 = v4 << 1;
    v10 = (uint32_t)((v1 << 1) + 3);
    v11 = (uint32_t)(v2 + 3);
    v12 = v9;
    while (v12 > v4) {
        v13 = v12 - 1;
        *(uint16_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)(v10 - 1) << 1)) = v11 - 1;
        *(uint16_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v10 << 1)) = v11;
        v10 = (uint32_t)v10 + 2;
        v11 = (uint32_t)v11 - 2;
        v12 = v13;
    }
    a1->f0x10_64 = sub_14582f930(v3, v5);
    sub_144d9c130(((uint64_t)(v5))); return;
}

void sub_141add310(struct s_141add310_0 *a1)
{
    uint64_t v1, v6, v15;
    uint32_t v2, v3, v4;
    void *v5, *v16;
    v256_t v7, v8, v9, v11, v14;
    uint128_t v10, v12, v13;

    v1 = sub_141add160(10);
    v2 = (uint32_t)sub_144d9f3c0((uint8_t)v1) >> 3;
    v3 = v2 - ((uint32_t)sub_144d9f3c0(a1->f0x10c_8) >> 3);
    v4 = a1->f0x138_32;
    a1->f0x138_32 = (v4 & 0xfffffc03) | ((uint32_t)(v4 + ((uint64_t)v3 << 2)) & 0x3fc);
    v5 = ((char *)((void *)a1)) + 36;
    a1->f0x10c_8 = v1;
    v6 = 0;
    do {
        v7 = v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0);
        v8 = concat256_128(v_truncsats32to16x8(v_slt64x4(xor256(or256(v7, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x800000000000002b, 0x800000000000002b, 0x800000000000002b, 0x800000000000002b))), v_truncsats32to16x8(v_slt64x4(xor256(or256(v7, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x800000000000002b, 0x800000000000002b, 0x800000000000002b, 0x800000000000002b))));
        v9 = v_shuffle64x4(v8, v8, 0, 2, 1, 3);
        v10 = ((uint128_t)v_truncsats32to16x4(extract128_256(v9, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v9));
        v11 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v10, v10, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=read",   v5,   v6,   trunc128_256(v11),   extract128_256(v11, 128),   &v12,   &v13);
        v14 = v_add32x8(concat256_128(v12, v13), v_shuffle32x8(zext256_32(v3), zext256_32(v3), 0, 0, 0, 0, 0, 0, 0, 0));
        __unknown("unlifted vpmaskmovd mem=rw",   v5,   v6,   trunc128_256(v11),   trunc128_256(v14),   extract128_256(v11, 128),   extract128_256(v14, 128));
        v6 = v6 + 8;
    } while (v6 != 48);
    v15 = 0xffffffffffffffcc;
    do {
        v16 = ((char *)((void *)a1)) + v15;
        if (*(uint8_t *)(((char *)(v16)) + 312) != 0) {
            *(uint8_t *)(((char *)(v16)) + 260) = (uint8_t)(a1->f0x138_32 >> 2);
        }
        v15 = v15 + 1;
    } while (v15 != 0);
    return;
}

void sub_141add440(struct s_141add440_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v6, v8, v13, v22, v23;
    void *v4, *v7, *v20, *v24, *v27, *v29;
    uint64_t v5, v10, v11, v12, v14, v15, v16, v17, v21, v25, v26;
    int32_t v9, v18;
    uint16_t v19;
    bool v28;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_50 = (uint64_t)a1;
    v1 = a3 + 1;
    v2 = (uint32_t)(((uint64_t)a3 << 1) + 6) * a2;
    v3 = v2 - 2;
    local_58 = v2;
    local_60 = v3;
    v4 = (void *)sub_14582f890(16, v3);
    v5 = (uint16_t)v1;
    v6 = a2 - 2;
    local_48 = a2;
    local_68 = v6;
    local_64 = v1;
    v7 = ((char *)(v4)) + 2;
    v8 = 0;
    v9 = 0;
    v10 = v5;
    v11 = 0;
    do {
        v12 = v9;
        v13 = v8 + 1;
        v14 = v12;
        v15 = 0;
        for (;;) {
            v16 = (uint64_t)v7 + (v12 << 1) + (v15 << 2);
            *(uint16_u *)(v16 - 2) = v10 + v15;
            *(uint16_u *)v16 = v11 + v15;
            v17 = v14 + 2;
            v15 = v15 + 1;
            if (v1 != (uint32_t)v15) {
                v14 = v17;
            } else {
                break;
            }
        }
        v18 = v14 + 4;
        v19 = v13 * v1;
        v20 = ((char *)(v4)) + ((int64_t)(int32_t)v17 << 1);
        *(uint16_u *)v20 = v19;
        *(uint16_u *)(((char *)(v20)) + 2) = v8 * v1;
        if (v8 == v6) {
            v9 = v18;
        } else {
            *(uint16_u *)(((char *)(v4)) + ((int64_t)v18 << 1)) = v19;
            *(uint16_u *)(((char *)(v20)) + 6) = v19;
            v9 = (uint32_t)v14 + 6;
        }
        v8 = v13;
        v10 = v10 + v5;
        v11 = v11 + v5;
    } while (v8 != a2);
    v21 = sub_14582f930(v3, v4);
    v22 = v2 - 4;
    a1->f0x10_64 = v21;
    a1->f0x18_64 = 0;
    v23 = v22 * 3;
    v24 = (void *)sub_144f97130((uint64_t)v23 << 1);
    v25 = 0;
    v26 = 0;
    do {
        v27 = ((char *)(v7)) + 2;
        v28 = ((uint8_t)v25 & 1) == 0;
        v29 = ((char *)(v24)) + v26;
        *(uint16_u *)v29 = *(uint16_u *)(((char *)(v7)) - 2);
        *(uint16_u *)(((char *)(v29)) + 2) = *(uint16_u *)(v28 ? (uint64_t)v7 : (uint64_t)v27);
        *(uint16_u *)(((char *)(v29)) + 4) = *(uint16_u *)(((char *)(v7)) + ((uint64_t)v28 << 1));
        v26 = v26 + 6;
        v7 = v27;
        v25 = v25 + 1;
    } while (((uint64_t)v22 << 1) + ((uint64_t)v22 << 2) != v26);
    a1->f0x18_64 = sub_14582f930(v23, v24);
    sub_144d9c130(((uint64_t)(v24)));
    sub_144d9c130(((uint64_t)(v4))); return;
}

int32_t sub_141add5f0(struct s_140b69420_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    return sub_140b69420(a1, a2, 2, (uint8_t)a3, a4, (uint32_t)(((uint64_t)((uint8_t)a3 != 3) << 3) + 2), a5);
}

void class_14638d738::sub_141add630()
{
    void *v1, *v4, *v6, *v7;
    uint32_t v2, v5, v9, v10;
    uint64_t v3, v12;
    struct s_141add630_32 *v8;
    struct s_141add630_33 *v11;
    uint32_t local_3c;
    uint64_t local_38;

    v1 = (void *)this->f0x20_64;
    v2 = this->f0x1c_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x20_64 = 0;
    this->f0x18_32 = 0;
    sub_141cbfc20(((struct s_140bf5280_0 *)(((char *)((void *)this)) + 40)));
    sub_14582f9c0(((char *)((void *)this)) + 24);
    v5 = this->f0x1c_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)this->f0x20_64;
    v7 = v6;
    do {
        v8 = ((struct s_140014c20_0 *)(*(ptr_u *)v7));
        local_38 = (uint64_t)v8;
        v9 = v8->f0x8_32;
        if (v9 == 0) goto continue_b11;
        v10 = this->f0x30_32;
        if (v10 != 0) {
            v11 = ((struct s_141add630_33 *)(*(ptr_u *)(this->f0x28_64 + ((uint64_t)(v9 % v10) << 3))));
            for (; v11 != NULL; v11 = ((struct s_141add630_33 *)(v11->f0x10_64))) {
                if (v11->f0x0_32 == v9) goto continue_b11;
            }
        }
        local_3c = v9;
        sub_14133add0(((struct s_140bf5280_0 *)(((char *)((void *)this)) + 40)), &local_3c, &local_38);
    continue_b11:
        v7 = ((char *)(v7)) + 8;
    } while ((uint64_t)v7 != (uint64_t)v6 + ((uint64_t)v5 << 3));
    v12 = ((uint64_t)(sub_14133b390(((void *)(this->f0x28_64)), this->f0x30_32, 0x35db353d)));
    local_38 = v12;
    if (v12 == 0) {
        local_38 = *(uint64_u *)this->f0x20_64;
    }
    local_3c = 0;
    sub_14133add0(((struct s_140bf5280_0 *)(((char *)((void *)this)) + 40)), &local_3c, &local_38);
    return;
}
