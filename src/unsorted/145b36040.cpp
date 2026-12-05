#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b36040.h"
#include "unsorted/140001000.h"
#include "unsorted/1404d8000.h"
#include "unsorted/1404e2710.h"
#include "unsorted/1406893f0.h"
#include "unsorted/14074f120.h"
#include "unsorted/1407632f0.h"
#include "unsorted/140763300.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140b55ef0.h"
#include "unsorted/140b5fcf0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/14156e440.h"
#include "unsorted/141ad8370.h"
#include "unsorted/141d628a0.h"
#include "unsorted/142821fa0.h"
#include "unsorted/1428221c0.h"
#include "unsorted/142822220.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14576b4c0.h"

struct class_1465a7500 *class_1465a7500::ctor()
{
    uint64_t v1, v2;
    void *v3;

    this->f0x8_64 = 0;
    this->vt = ((struct class_1465a7500_vtbl *)((void *)&g_1465a7500));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x14_32 = 0;
    }
    this->f0x38_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    sub_145b36210(((struct s_1404d8630_0 *)(((char *)((void *)this)) + 64)));
    sub_1411f5570(((struct s_1404d84a0_0 *)(((char *)((void *)this)) + 3040)));
    v3 = ((char *)((void *)this)) + 3288;
    this->f0xc30_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3252) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3264) = 0;
    this->f0xcd0_32 = 0xffffffff;
    this->f0xcd4_8 = 0;
    sub_145b36390(((struct s_14576c420_0 *)(v3)));
    this->f0xe30_16 = 256;
    this->f0xe32_8 = 0;
    this->f0xe38_8 = 0;
    this->f0xe3b_32 = 0x10000;
    *(uint64_u *)(((char *)((void *)this)) + 3648) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 3656) = 0xbf800000;
    this->f0xe50_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 3056) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3088) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3124) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3156) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3188) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3220) = v256(0, 0, 0, 0);
    this->sub_145b361d0();
    sub_145b362b0(((struct s_14576c420_0 *)(v3)));
    return this;
}

int8_t class_1465a7500::sub_145b361d0()
{
    uint8_t v1;

    this->f0xe18_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)this)) + 3612) = 0;
    this->f0xe33_64 = 0;
    v1 = (this->f0xe54_8 & 0xfc) | 2;
    this->f0xe54_8 = v1;
    return v1;
}

struct s_145b36260_0 *sub_145b36210(struct s_145b36260_0 *a1)
{
    sub_145b36260(a1, 0);
    sub_145b36260(((struct s_1404d8630_0 *)(((char *)((void *)a1)) + 1464)), 1);
    *(uint128_u *)(((char *)((void *)a1)) + 2928) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2940) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2960) = 0;
    sub_145b36420(((struct s_141ad8370_0 *)(((char *)((void *)a1)) + 2944)));
    return a1;
}

struct s_145b36260_0 *sub_145b36260(struct s_145b36260_0 *a1, uint8_t a2)
{
    a1->f0x0_8 = a2;
    a1->f0x4_32 = 1;
    a1->f0x5a8_64 = 0;
    a1->f0x5b0_32 = 0;
    a1->f0x5b4_8 = 1;
    memset(((char *)((void *)a1)) + 8, 0, 1440);
    return a1;
}

void sub_145b362b0(struct s_145b36300_0 *a1)
{
    sub_145b36300(a1);
    sub_145b36570(((struct s_145b36570_0 *)(a1)), a1, ((struct s_145b36570_2 *)(((char *)((void *)a1)) + 56)), *(uint32_u *)&g_14ab77b5c, 0);
    sub_145b36570(((struct s_145b36570_0 *)(a1)), ((struct s_14576c420_0 *)(((char *)((void *)a1)) + 112)), ((struct s_145b36570_2 *)(((char *)((void *)a1)) + 168)), *(uint32_u *)&g_14ab77b5c, 1);
    return;
}

int32_t sub_145b36300(struct s_145b36300_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    void *v3, *v6;

    a1->f0x118_64 = 0;
    v1 = a1->f0x3c_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(((char *)((void *)a1)) + v2 + 64);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 + 8;
        } while ((uint64_t)v1 << 3 != v2);
    }
    v4 = a1->f0xac_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)((void *)a1)) + v5 + 176);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
            }
            v5 = v5 + 8;
        } while ((uint64_t)v4 << 3 != v5);
    }
    a1->f0x3c_32 = 0;
    a1->f0x4_32 = 0;
    a1->f0xac_32 = 0;
    a1->f0x74_32 = 0;
    return 0;
}

struct s_145b36390_0 *sub_145b36390(struct s_145b36390_0 *a1)
{
    a1->f0x0_64 = 6;
    a1->f0x38_64 = 6;
    a1->f0x70_64 = 6;
    a1->f0xa8_64 = 6;
    *(uint64_u *)(((char *)((void *)a1)) + 224) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 232) = 0xffffffff00000000;
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 240)), 0.0f, 0.0f, 0.0f);
    *(v256_u *)(((char *)((void *)a1)) + 264) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 274) = v256(0, 0, 0, 0);
    a1->f0x132_8 = 1;
    a1->f0x133_32 = 0;
    a1->f0x137_16 = 0;
    return a1;
}

int32_t sub_145b36420(struct s_145b36420_0 *a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v17;
    uint64_t v2, v3, v5, v8;
    v256_t v4, v6, v7, v11, v12, v13, v15, v16;
    uint128_t v9, v10, v14;

    v1 = a1->f0x0_32;
    v2 = a1->f0x10_64;
    if (v1 <= 31) {
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v3 = a1->f0x18_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v2 = sub_144f97130(128);
        a1->f0x10_64 = v2;
        a1->f0x18_64 = sub_144f97130(192);
        a1->f0x0_32 = 32;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v4 = concat256_128(ymm5h, xmm5);
    v5 = v1 > 32 ? v1 : 32;
    v6 = zext256_64(v5 - 1);
    v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v8 = 0;
    v9 = u128(0x300000002, 0x100000000);
    v10 = u128(0x700000006, 0x500000004);
    do {
        v11 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
        v12 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
        v13 = xor256(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v_eq32x8(v4, v4));
        v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
        v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v14, v14, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v8,   v2,   v9,   trunc128_256(v15),   v10,   extract128_256(v15, 128));
        v8 = v8 + 8;
        v16 = v_add32x8(concat256_128(v10, v9), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v9 = trunc128_256(v16);
        v10 = extract128_256(v16, 128);
    } while (((v5 + 7) & 0xfffffffffffffff8) != v8);
    a1->f0x4_32 = 0;
    v17 = a1->f0x8_32;
    a1->f0x8_32 = 0;
    return v17;
}

void sub_145b36570(struct s_145b36570_0 *a1, struct s_145b36570_1 *a2, struct s_145b36570_2 *a3, uint32_t a4, uint8_t a5)
{
    struct s_145b36570_42 *v1;
    uint64_t v2, v5, v6, v7, v8, v10, v11, v13, v20, v26, v29, v31, v36, v42;
    uint8_t v3;
    uint32_t v4, v9, v12, v19, v21, v25, v28, v30, v35, v41;
    struct class_1462f9be0 *v14;
    struct class_1462f9a60 *v15;
    struct class_1462f9c20 *v16;
    struct class_1462f9aa0 *v17;
    struct class_1462f9ba0 *v18;
    struct class_1462f9b20 *v22;
    struct class_1462f9aa0 *v23;
    struct class_1462f9a60 *v24;
    struct class_1462f9b60 *v27;
    struct class_1462f9a60 *v32;
    struct class_1462f9aa0 *v33;
    struct class_1462f9ae0 *v34;
    struct class_1462f9a60 *v37;
    struct class_1462f9aa0 *v38;
    struct class_1462f9ae0 *v39;
    struct class_1462f9ba0 *v40;
    uint8_t local_78[32];
    uint8_t local_58[40];

    if (*(int32_u *)&g_1478b23d0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b23d0);
        if (*(uint32_u *)&g_1478b23d0 == -1) {
            *(uint64_u *)&g_1478b23c8 = sub_141d628a0(0x462490d4);
            sub_1455db934(&g_1478b23d0);
        }
    }
    if (*(int32_u *)&g_1478b23e0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b23e0);
        if (*(uint32_u *)&g_1478b23e0 == -1) {
            *(uint64_u *)&g_1478b23d8 = sub_141d628a0(0x5861b9c7);
            sub_1455db934(&g_1478b23e0);
        }
    }
    if (*(int32_u *)&g_1478b23f0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b23f0);
        if (*(uint32_u *)&g_1478b23f0 == -1) {
            *(uint64_u *)&g_1478b23e8 = sub_141d628a0(0xb0bbcc0);
            sub_1455db934(&g_1478b23f0);
        }
    }
    if (*(int32_u *)&g_1478b2400 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b2400);
        if (*(uint32_u *)&g_1478b2400 == -1) {
            *(uint64_u *)&g_1478b23f8 = sub_141d628a0(0xf54baf6f);
            sub_1455db934(&g_1478b2400);
        }
    }
    if (*(int32_u *)&g_1478b2410 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b2410);
        if (*(uint32_u *)&g_1478b2410 == -1) {
            *(uint64_u *)&g_1478b2408 = sub_141d628a0(0xbcef90a3);
            sub_1455db934(&g_1478b2410);
        }
    }
    if (*(int32_u *)&g_1478b2420 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b2420);
        if (*(uint32_u *)&g_1478b2420 == -1) {
            *(uint64_u *)&g_1478b2418 = sub_141d628a0(0xe5b9d402);
            sub_1455db934(&g_1478b2420);
        }
    }
    if (*(int32_u *)&g_1478b2430 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b2430);
        if (*(uint32_u *)&g_1478b2430 == -1) {
            *(uint64_u *)&g_1478b2428 = sub_141d628a0(0x8ffce93c);
            sub_1455db934(&g_1478b2430);
        }
    }
    if (*(int32_u *)&g_1478b2440 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b2440);
        if (*(uint32_u *)&g_1478b2440 == -1) {
            *(uint64_u *)&g_1478b2438 = sub_141d628a0(0xc38352ce);
            sub_1455db934(&g_1478b2440);
        }
    }
    if (*(int32_u *)&g_1478b2450 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478b2450);
        if (*(uint32_u *)&g_1478b2450 == -1) {
            *(uint64_u *)&g_1478b2448 = sub_141d628a0(0x4751b4e0);
            sub_1455db934(&g_1478b2450);
        }
    }
    v1 = (struct s_145b36570_42 *)a1->f0x110_64;
    if (v1 != NULL) {
        v2 = sub_144ef6280(v1->f0x9c_32);
        if (v2 == 0) {
            v3 = 0;
        } else {
            if ((*(uint8_t *)(v2 + 79) & 2) != 0) goto L_145b36c16;
            v3 = (*(uint8_t *)(v2 + 219) & 2) >> 1;
        }
    } else {
        v3 = 0;
    }
    if (v3 == 0) {
        v4 = *(uint32_u *)&g_1499aaa38;
        if (v4 != 3) {
            if (v4 == 2) {
                *(uint64_u *)local_58 = *(uint64_u *)&g_1478b2438;
                v5 = *(uint64_u *)&g_1478b23e8;
            } else {
                if (((v4 == 1) | a5) == 1) {
                    v6 = *(uint64_u *)&g_1478b23d8;
                    v7 = *(uint64_u *)&g_1478b2448;
                    *(uint64_u *)local_58 = *(uint64_u *)&g_1478b2408;
                    *(uint64_u *)&local_58[8] = v6;
                    v8 = *(uint64_u *)&g_1478b23f8;
                    *(uint64_u *)&local_58[16] = v7;
                    *(uint64_u *)&local_58[24] = v8;
                    if (a2->f0x0_32 < 4) {
                        a2->f0x8_64 = *(uint64_u *)local_58;
                        a2->f0x10_64 = *(uint64_u *)&local_58[8];
                        a2->f0x18_64 = *(uint64_u *)&local_58[16];
                        a2->f0x20_64 = *(uint64_u *)&local_58[24];
                    } else {
                        v9 = a2->f0x4_32;
                        if (v9 > 3) {
                            *(v256_u *)&a2->f0x8_64 = *(v256_u *)local_58;
                        } else {
                            v10 = (uint64_t)v9 << 3;
                            memcpy(((char *)((void *)a2)) + 8, local_58, v10);
                            memcpy(((char *)((void *)a2)) + 8 + v10, local_78 + v10 + 32, 32 - v10);
                        }
                    }
                    a2->f0x4_32 = 4;
                    goto L_b25;
                }
                if (v4 != 0) goto L_b25;
                *(uint64_u *)local_58 = *(uint64_u *)&g_1478b23c8;
                v5 = *(uint64_u *)&g_1478b2428;
            }
            v11 = *(uint64_u *)&g_1478b23f8;
            *(uint64_u *)&local_58[8] = v5;
            *(uint64_u *)&local_58[16] = v11;
            if (a2->f0x0_32 < 3) {
                a2->f0x18_64 = *(uint64_u *)&local_58[16];
                a2->f0x8_64 = *(uint64_u *)local_58;
                a2->f0x10_64 = *(uint64_u *)&local_58[8];
                a2->f0x4_32 = 3;
            } else {
                v12 = a2->f0x4_32;
                if (v12 > 2) {
                    a2->f0x18_64 = *(uint64_u *)&local_58[16];
                    *(uint128_u *)&a2->f0x8_64 = *(uint128_u *)local_58;
                    a2->f0x4_32 = 3;
                } else {
                    v13 = (uint64_t)v12 << 3;
                    memcpy(((char *)((void *)a2)) + 8, local_58, v13);
                    memcpy(((char *)((void *)a2)) + 8 + v13, local_78 + v13 + 32, 24 - v13);
                    a2->f0x4_32 = 3;
                }
            }
        L_b25:
            if (a4 != 1) {
                if ((a4 & 0xfffffffd) != 0) {
                    return;
                }
                v14 = (struct class_1462f9be0 *)sub_144f97130(48);
                if (v14 != NULL) {
                    v14->f0x8_8 = 4;
                    v14->vt = ((struct class_1462f9be0_vtbl *)((void *)&g_1462f9be0));
                    *(uint64_u *)(((char *)((void *)v14)) + 16) = 0xffffffff00000000;
                    *(uint64_u *)(((char *)((void *)v14)) + 24) = 0xffffffff00000000;
                    v14->f0x20_64 = 0xffffffff00000000;
                    v14->f0x28_32 = 0xc000000;
                }
                *(ptr_u *)local_58 = v14;
                v15 = (struct class_1462f9a60 *)sub_144f97130(64);
                if (v15 != NULL) {
                    v15->f0x8_8 = 5;
                    *(uint64_u *)(((char *)((void *)v15)) + 16) = 0xffffffff00000000;
                    *(uint64_u *)(((char *)((void *)v15)) + 24) = 0xffffffff00000000;
                    v15->f0x20_64 = 0xffffffff00000000;
                    v15->f0x28_32 = 0x28040000;
                    v15->vt = ((struct class_1462f9a60_vtbl *)((void *)&g_1462f9a60));
                    *(uint64_u *)(((char *)((void *)v15)) + 48) = 0xffffffff00000000;
                    *(uint64_u *)(((char *)((void *)v15)) + 56) = 0xffffffff00000000;
                }
                *(ptr_u *)&local_58[8] = v15;
                v16 = (struct class_1462f9c20 *)sub_144f97130(48);
                if (v16 != NULL) {
                    v16->f0x8_8 = 5;
                    *(uint64_u *)(((char *)((void *)v16)) + 16) = 0xffffffff00000000;
                    *(uint64_u *)(((char *)((void *)v16)) + 24) = 0xffffffff00000000;
                    v16->f0x20_64 = 0xffffffff00000000;
                    v16->f0x28_32 = 0;
                    v16->vt = ((struct class_1462f9c20_vtbl *)((void *)&g_1462f9c20));
                }
                *(ptr_u *)&local_58[16] = v16;
                v17 = (struct class_1462f9aa0 *)sub_144f97130(24);
                if (v17 != NULL) {
                    v17->f0x8_8 = 5;
                    v17->vt = ((struct class_1462f9aa0_vtbl *)((void *)&g_1462f9aa0));
                    v17->f0x10_32 = 0;
                }
                *(ptr_u *)&local_58[24] = v17;
                v18 = (struct class_1462f9ba0 *)sub_144f97130(56);
                if (v18 != NULL) {
                    v18->f0x8_8 = 1;
                    *(uint64_u *)(((char *)((void *)v18)) + 16) = 0xffffffff00000000;
                    *(uint64_u *)(((char *)((void *)v18)) + 24) = 0xffffffff00000000;
                    v18->f0x20_64 = 0xffffffff00000000;
                    v18->f0x28_32 = 0x9000000;
                    v18->vt = ((struct class_1462f9ba0_vtbl *)((void *)&g_1462f9ba0));
                    v18->f0x30_64 = 0xffffffff00000000;
                }
                *(ptr_u *)&local_58[32] = v18;
                if (a3->f0x0_32 < 5) {
                    a3->f0x28_64 = *(uint64_u *)&local_58[32];
                    *(v256_u *)&a3->f0x8_64 = *(v256_u *)local_58;
                } else {
                    v19 = a3->f0x4_32;
                    if (v19 > 4) {
                        a3->f0x28_64 = *(uint64_u *)&local_58[32];
                        *(v256_u *)&a3->f0x8_64 = *(v256_u *)local_58;
                    } else {
                        v20 = (uint64_t)v19 << 3;
                        memcpy(((char *)((void *)a3)) + 8, local_58, v20);
                        memcpy(((char *)((void *)a3)) + 8 + v20, local_78 + v20 + 32, 40 - v20);
                    }
                }
                a3->f0x4_32 = 5;
                return;
            }
            v21 = *(uint32_u *)&g_1499aaa34;
            if (v21 == 0) {
                v22 = (struct class_1462f9b20 *)sub_144f97130(48);
                if (v22 != NULL) {
                    v22->f0x8_8 = 4;
                    *(uint64_u *)(((char *)((void *)v22)) + 16) = 0xffffffff00000000;
                    *(uint64_u *)(((char *)((void *)v22)) + 24) = 0xffffffff00000000;
                    v22->f0x20_64 = 0xffffffff00000000;
                    v22->f0x28_32 = 0;
                    v22->vt = ((struct class_1462f9b20_vtbl *)((void *)&g_1462f9b20));
                }
                *(ptr_u *)local_58 = v22;
                v23 = (struct class_1462f9aa0 *)sub_144f97130(24);
                if (v23 == NULL) goto L_b102;
                v23->f0x8_8 = 4;
            } else {
                if (v21 != 1) goto L_b105;
                v24 = (struct class_1462f9a60 *)sub_144f97130(64);
                if (v24 != NULL) {
                    v24->f0x8_8 = 4;
                    *(uint64_u *)(((char *)((void *)v24)) + 16) = 0xffffffff00000000;
                    *(uint64_u *)(((char *)((void *)v24)) + 24) = 0xffffffff00000000;
                    v24->f0x20_64 = 0xffffffff00000000;
                    v24->f0x28_32 = 0x4000000;
                    v24->vt = ((struct class_1462f9a60_vtbl *)((void *)&g_1462f9a60));
                    *(uint64_u *)(((char *)((void *)v24)) + 48) = 0xffffffff00000000;
                    *(uint64_u *)(((char *)((void *)v24)) + 56) = 0xffffffff00000000;
                }
                *(ptr_u *)local_58 = v24;
                v23 = (struct class_1462f9aa0 *)sub_144f97130(24);
                if (v23 == NULL) goto L_b102;
                v23->f0x8_8 = 5;
            }
            v23->vt = ((struct class_1462f9aa0_vtbl *)((void *)&g_1462f9aa0));
            v23->f0x10_32 = 0;
        L_b102:
            *(ptr_u *)&local_58[8] = v23;
            if (a3->f0x0_32 > 1) {
                v25 = a3->f0x4_32;
                if (v25 > 1) {
                    *(uint128_u *)&a3->f0x8_64 = *(uint128_u *)local_58;
                    a3->f0x4_32 = 2;
                } else {
                    v26 = (uint64_t)v25 << 3;
                    memcpy(((char *)((void *)a3)) + 8, local_58, v26);
                    memcpy(((char *)((void *)a3)) + 8 + v26, local_78 + v26 + 32, 16 - v26);
                    a3->f0x4_32 = 2;
                }
            } else {
                a3->f0x8_64 = *(uint64_u *)local_58;
                a3->f0x10_64 = *(uint64_u *)&local_58[8];
                a3->f0x4_32 = 2;
            }
        L_b105:
            v27 = (struct class_1462f9b60 *)sub_144f97130(72);
            if (v27 != NULL) {
                v27->f0x8_8 = 5;
                v27->vt = ((struct class_1462f9b60_vtbl *)((void *)&g_1462f9b60));
                sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)v27)) + 16)), 0.0f, 0.0f, 0.0f);
                *(uint64_u *)(((char *)((void *)v27)) + 40) = 0;
                *(uint64_u *)(((char *)((void *)v27)) + 48) = 0x4cbebc20;
                v27->f0x38_64 = 0;
                v27->f0x40_32 = 2;
                v27->f0x44_8 = 0;
            }
            v28 = a3->f0x4_32;
            a3->f0x4_32 = v28 + 1;
            *(ptr_u *)(((char *)((void *)a3)) + ((uint64_t)v28 << 3) + 8) = v27;
            return;
        }
    }
L_145b36c16:
    v29 = *(uint64_u *)&g_1478b23f8;
    *(uint64_u *)local_58 = *(uint64_u *)&g_1478b2418;
    *(uint64_u *)&local_58[8] = v29;
    if (a2->f0x0_32 > 1) {
        v30 = a2->f0x4_32;
        if (v30 > 1) {
            *(uint128_u *)&a2->f0x8_64 = *(uint128_u *)local_58;
        } else {
            v31 = (uint64_t)v30 << 3;
            memcpy(((char *)((void *)a2)) + 8, local_58, v31);
            memcpy(((char *)((void *)a2)) + 8 + v31, local_78 + v31 + 32, 16 - v31);
        }
    } else {
        a2->f0x8_64 = *(uint64_u *)local_58;
        a2->f0x10_64 = *(uint64_u *)&local_58[8];
    }
    a2->f0x4_32 = 2;
    if (a4 == 1) {
        v32 = (struct class_1462f9a60 *)sub_144f97130(64);
        if (v32 != NULL) {
            v32->f0x8_8 = 5;
            *(uint64_u *)(((char *)((void *)v32)) + 16) = 0xffffffff00000000;
            *(uint64_u *)(((char *)((void *)v32)) + 24) = 0xffffffff00000000;
            v32->f0x20_64 = 0xffffffff00000000;
            v32->f0x28_32 = 0xa000000;
            v32->vt = ((struct class_1462f9a60_vtbl *)((void *)&g_1462f9a60));
            *(uint64_u *)(((char *)((void *)v32)) + 48) = 0xffffffff00000000;
            *(uint64_u *)(((char *)((void *)v32)) + 56) = 0xffffffff00000000;
        }
        *(ptr_u *)local_58 = v32;
        v33 = (struct class_1462f9aa0 *)sub_144f97130(24);
        if (v33 != NULL) {
            v33->f0x8_8 = 5;
            v33->vt = ((struct class_1462f9aa0_vtbl *)((void *)&g_1462f9aa0));
            v33->f0x10_32 = 0;
        }
        *(ptr_u *)&local_58[8] = v33;
        v34 = (struct class_1462f9ae0 *)sub_144f97130(56);
        if (v34 != NULL) {
            v34->f0x8_8 = 4;
            *(uint64_u *)(((char *)((void *)v34)) + 16) = 0xffffffff00000000;
            *(uint64_u *)(((char *)((void *)v34)) + 24) = 0xffffffff00000000;
            v34->f0x20_64 = 0xffffffff00000000;
            v34->f0x28_32 = 0xa000000;
            v34->vt = ((struct class_1462f9ae0_vtbl *)((void *)&g_1462f9ae0));
            v34->f0x30_64 = 0xffffffff00000000;
        }
        *(ptr_u *)&local_58[16] = v34;
        if (a3->f0x0_32 > 2) {
            v35 = a3->f0x4_32;
            if (v35 > 2) {
                a3->f0x18_64 = *(uint64_u *)&local_58[16];
                *(uint128_u *)&a3->f0x8_64 = *(uint128_u *)local_58;
            } else {
                v36 = (uint64_t)v35 << 3;
                memcpy(((char *)((void *)a3)) + 8, local_58, v36);
                memcpy(((char *)((void *)a3)) + 8 + v36, local_78 + v36 + 32, 24 - v36);
            }
        } else {
            a3->f0x18_64 = *(uint64_u *)&local_58[16];
            *(uint128_u *)&a3->f0x8_64 = *(uint128_u *)local_58;
        }
        a3->f0x4_32 = 3;
        return;
    }
    if ((a4 & 0xfffffffd) != 0) {
        return;
    }
    v37 = (struct class_1462f9a60 *)sub_144f97130(64);
    if (v37 != NULL) {
        v37->f0x8_8 = 5;
        *(uint64_u *)(((char *)((void *)v37)) + 16) = 0xffffffff00000000;
        *(uint64_u *)(((char *)((void *)v37)) + 24) = 0xffffffff00000000;
        v37->f0x20_64 = 0xffffffff00000000;
        v37->f0x28_32 = 0xa000000;
        v37->vt = ((struct class_1462f9a60_vtbl *)((void *)&g_1462f9a60));
        *(uint64_u *)(((char *)((void *)v37)) + 48) = 0xffffffff00000000;
        *(uint64_u *)(((char *)((void *)v37)) + 56) = 0xffffffff00000000;
    }
    *(ptr_u *)local_58 = v37;
    v38 = (struct class_1462f9aa0 *)sub_144f97130(24);
    if (v38 != NULL) {
        v38->f0x8_8 = 5;
        v38->vt = ((struct class_1462f9aa0_vtbl *)((void *)&g_1462f9aa0));
        v38->f0x10_32 = 0;
    }
    *(ptr_u *)&local_58[8] = v38;
    v39 = (struct class_1462f9ae0 *)sub_144f97130(56);
    if (v39 != NULL) {
        v39->f0x8_8 = 4;
        *(uint64_u *)(((char *)((void *)v39)) + 16) = 0xffffffff00000000;
        *(uint64_u *)(((char *)((void *)v39)) + 24) = 0xffffffff00000000;
        v39->f0x20_64 = 0xffffffff00000000;
        v39->f0x28_32 = 0xa000000;
        v39->vt = ((struct class_1462f9ae0_vtbl *)((void *)&g_1462f9ae0));
        v39->f0x30_64 = 0xffffffff00000000;
    }
    *(ptr_u *)&local_58[16] = v39;
    v40 = (struct class_1462f9ba0 *)sub_144f97130(56);
    if (v40 != NULL) {
        v40->f0x8_8 = 1;
        *(uint64_u *)(((char *)((void *)v40)) + 16) = 0xffffffff00000000;
        *(uint64_u *)(((char *)((void *)v40)) + 24) = 0xffffffff00000000;
        v40->f0x20_64 = 0xffffffff00000000;
        v40->f0x28_32 = 0x9000000;
        v40->vt = ((struct class_1462f9ba0_vtbl *)((void *)&g_1462f9ba0));
        v40->f0x30_64 = 0xffffffff00000000;
    }
    *(ptr_u *)&local_58[24] = v40;
    if (a3->f0x0_32 > 3) {
        v41 = a3->f0x4_32;
        if (v41 > 3) {
            *(v256_u *)&a3->f0x8_64 = *(v256_u *)local_58;
        } else {
            v42 = (uint64_t)v41 << 3;
            memcpy(((char *)((void *)a3)) + 8, local_58, v42);
            memcpy(((char *)((void *)a3)) + 8 + v42, local_78 + v42 + 32, 32 - v42);
        }
    } else {
        *(uint128_u *)&a3->f0x8_64 = *(uint128_u *)local_58;
        a3->f0x18_64 = *(uint64_u *)&local_58[16];
        a3->f0x20_64 = *(uint64_u *)&local_58[24];
    }
    a3->f0x4_32 = 4;
    return;
}
