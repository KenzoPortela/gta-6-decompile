#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a69970.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14002cc50.h"
#include "unsorted/14005c700.h"
#include "unsorted/140127220.h"
#include "unsorted/1401cb460.h"
#include "unsorted/140253860.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140835770.h"
#include "unsorted/1408983b0.h"
#include "unsorted/140b5f470.h"
#include "unsorted/140fdaec0.h"
#include "unsorted/1416c45e0.h"
#include "unsorted/141a4cf00.h"
#include "unsorted/141d27200.h"
#include "unsorted/141e07720.h"
#include "unsorted/1423d1e80.h"
#include "unsorted/1427f90a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144f86dc0.h"
#include "unsorted/144f86e10.h"
#include "unsorted/144ffdb10.h"
#include "unsorted/14513f360.h"
#include "unsorted/14571fe80.h"
#include "unsorted/145761eb0.h"
#include "unsorted/145a09f90.h"
#include "unsorted/145a0a2c0.h"

int8_t sub_145a69970(struct s_145a69970_0 *a1, struct class_146627e80 *a2, struct s_145a69970_2 *a3)
{
    uint32_t v1, v3, v4, v7, v13, v20, v22, v23, v26, v28;
    struct s_145a69970_32 *v2, *v18;
    struct s_144dd3550_0 *v5;
    uint64_t v6, v8, v11, v14, v19, v21, v25, v27, v29;
    struct s_145a6a110_2 *v9;
    struct s_145a6a110_0 *v10;
    uint128_t v12, v17;
    struct s_145a6a410_2 *v15;
    struct s_145a6a410_0 *v16;
    void *v24, *v30;
    uint8_t local_4d8[44];
    uint32_t local_4ac;
    uint32_t local_4a8;
    uint32_t local_4a4;
    uint8_t local_4a0[560];
    uint8_t local_270[560];

    v1 = a3->f0x0_32;
    if (v1 == -1) {
        return 0;
    }
    v2 = (struct s_145a69970_32 *)a3->f0x8_64;
    if (v2 == NULL) {
        return 0;
    }
    a1->f0xd8_64 = (uint64_t)v2;
    a1->f0xe0_64 = (uint64_t)a2;
    a1->f0x1a8_32 = v1;
    a1->f0x108_64 = a3->f0x10_64;
    a1->f0xf0_64 = a3->f0x18_64;
    if ((uint64_t)a3 + 32 != (uint64_t)&a1->f0x130_32) {
        a1->f0x134_32 = 0;
        v3 = a3->f0x24_32;
        if (v3 != 0) {
            if (a1->f0x130_32 < v3) {
                a1->f0x130_32 = v3;
            }
            memcpy(((char *)((void *)a1)) + 312, ((char *)((void *)a3)) + 40, (uint64_t)v3 << 3);
            a1->f0x134_32 = v3;
        }
    }
    a1->f0x160_32 = a3->f0x38_32;
    sub_144dd3330(((void *)(v2->f0x8_32)), &local_4a4);
    v4 = local_4a4;
    a1->f0xe8_64 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v4, 128)));
    a1->f0x1b4_32 = a3->f0x3c_32;
    v5 = (struct s_144dd3550_0 *)sub_144ddb100(5);
    sub_144dd3330(((void *)(*(uint32_u *)(a1->f0xd8_64 + 32))), local_4a0);
    v6 = ((uint64_t)(sub_144dd3550(v5, *(uint32_u *)local_4a0, 13)));
    if (v6 != 0) {
        sub_140838910(((struct s_140838910_0 *)(a1)), ((void *)(v6)), ((uint64_t)(&g_14aa368b0)));
    }
    *(uint32_u *)&local_4a0[256] = 0;
    *(uint32_u *)&local_4a0[520] = 0;
    *(uint64_u *)&local_4a0[528] = 0;
    *(uint32_u *)&local_4a0[536] = 0;
    *(uint128_u *)&local_4a0[544] = 0;
    sub_145a69f90(((struct s_14005d3e0_34 *)(a1->f0xd8_64)), ((struct s_145a69f90_1 *)(local_4a0)));
    v7 = *(uint32_u *)&local_4a0[256];
    if (v7 != 0) {
        v8 = 0;
        do {
            v9 = ((struct s_145a6a110_2 *)(*(ptr_u *)(local_4d8 + (v8 << 3) + 56)));
            v10 = (struct s_145a6a110_0 *)sub_145a69d80(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 360)));
            v11 = sub_14513f620(((void *)(a1->f0x28_64)), a1->f0xd0_32);
            ((uint64_t (*)(FD_ANYARGS))class_146627e80__vf43)((struct class_146627e80 *)a1->f0xe0_64,   &v12);
            sub_145a6a110(v10, a1, v9, v12, (uint32_t)v11);
            v8 = v8 + 1;
        } while (v7 != v8);
    }
    v13 = *(uint32_u *)&local_4a0[520];
    if (v13 != 0) {
        v14 = 0;
        for (;;) {
            v15 = ((struct s_1408983b0_33 *)(*(ptr_u *)(local_4d8 + (v14 << 3) + 320)));
            v16 = (struct s_145a6a410_0 *)sub_145a6a370(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 376)));
            ((uint64_t (*)(FD_ANYARGS))class_146627e80__vf43)((struct class_146627e80 *)a1->f0xe0_64,   &v17);
            sub_145a6a410(v16, a1, v15, v17);
            v14 = v14 + 1;
            if (v13 == v14) break;
        }
    }
    v18 = (struct s_145a69970_32 *)a1->f0xd8_64;
    a1->f0xf8_f64 = (double)v18->f0xc_f32;
    a1->f0x1b0_32 = v18->f0x10_32;
    if (v18->f0x14_8 != 0) {
        v19 = 0;
        for (;;) {
            sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v18)) + (v19 << 2) + 24))), &local_4a8);
            v20 = local_4a8;
            v21 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v20, 121)));
            if (v21 != 0) {
                v22 = a1->f0x14c_32;
                a1->f0x14c_32 = v22 + 1;
                *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v22 << 3) + 336) = v21;
            }
            v18 = (struct s_145a69970_32 *)a1->f0xd8_64;
            v19 = v19 + 1;
            if (v19 >= v18->f0x14_8) break;
        }
    }
    *(uint32_u *)&local_270[256] = 0;
    *(uint32_u *)&local_270[520] = 0;
    *(uint64_u *)&local_270[528] = 0;
    *(uint32_u *)&local_270[536] = 0;
    *(uint128_u *)&local_270[544] = 0;
    sub_145a69f90(((struct s_14005d3e0_34 *)(v18)), ((struct s_145a69f90_1 *)(local_270)));
    v23 = *(uint32_u *)&local_270[536];
    if (v23 != 0) {
        v24 = *(ptr_u *)&local_270[528];
        v25 = 0;
        for (;;) {
            sub_144dd3330(((void *)(*(uint32_u *)(((char *)(v24)) + (v25 << 2)))), &local_4ac);
            v26 = local_4ac;
            v27 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v26, 99)));
            if (v27 != 0) {
                v28 = a1->f0x18c_32;
                if (v28 != a1->f0x188_32) {
                    v29 = v28;
                } else {
                    sub_140fdaec0(((struct s_14065f9a0_0 *)(((char *)((void *)a1)) + 392)), (v28 < 2 ? 1 : v28 >> 1) + v28);
                    v29 = a1->f0x18c_32;
                }
                v30 = (void *)a1->f0x190_64;
                a1->f0x18c_32 = v29 + 1;
                *(uint64_u *)(((char *)(v30)) + ((uint64_t)(uint32_t)v29 << 3)) = v27;
            }
            v25 = v25 + 1;
            if (v23 == v25) break;
        }
    }
    a1->f0x100_64 = (uint64_t)sub_145a69e90(a1);
    sub_145a69f00(((struct s_145a69f00_0 *)(a1)), ((char *)((void *)a1)) + 424);
    a1->f0x1ac_32 = 1;
    return 1;
}

struct class_146627cd0 *sub_145a69d80(struct s_145a69d80_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    struct class_146627cd0 *v4;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_145a6a4f0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = ((struct class_146627cd0 *)(((char *)(v3)) + (uint64_t)(uint32_t)v2 * 608));
    if (v3 != NULL) {
        ((struct class_146627cd0 *)(v4))->ctor();
    }
    return v4;
}

struct class_146627cd0 *class_146627cd0::ctor()
{
    ((struct class_146627cb0 *)((struct class_146627cb0 *)this))->ctor();
    this->vt = ((struct class_146627cd0_vtbl *)((void *)&g_146627cd0));
    sub_140b5f6e0(((struct s_140b5f6e0_0 *)(((char *)((void *)this)) + 192)));
    *(uint128_t *)(((char *)((void *)this)) + 576) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 588) = 0;
    this->f0x25c_32 = 0xffffffff;
    return this;
}

struct class_146627cb0 *class_146627cb0::ctor()
{
    this->vt = ((struct class_146627cb0_vtbl *)((void *)&g_146627cb0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0x3f800000;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 32)));
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)this)) + 88)));
    this->f0xb0_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    return this;
}

double sub_145a69e90(struct s_145a69e90_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v4, v7;
    void *v3, *v6;

    v1 = a1->f0x16c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x170_64;
        v2 = 0;
        v4 = 0;
        do {
            v2 = as_u64(f64_max_x86(as_f64(v2), *(double_u *)(((char *)(v3)) + v4 + 152)));
            v4 = v4 + 608;
        } while ((uint64_t)v1 * 608 != v4);
    }
    v5 = a1->f0x17c_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x180_64;
        v7 = 0;
        for (;;) {
            v2 = as_u64(f64_max_x86(as_f64(v2), *(double_u *)(((char *)(v6)) + v7 + 152)));
            v7 = v7 + 352;
            if ((uint64_t)v5 * 352 == v7) break;
        }
    }
    return as_f64(v2);
}

void sub_145a69f00(struct s_145a69f00_0 *a1, void *a2)
{
    uint32_t v1, v2;
    void *v3, *v6;
    uint64_t v4, v5;

    v1 = *(uint32_u *)a2;
    if (v1 == -1) {
        return;
    }
    v2 = a1->f0x19c_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x1a0_64;
        v4 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v3)) + (v4 << 2)) == v1) {
                return;
            }
            v4 = v4 + 1;
            if (v2 == v4) break;
        }
    }
    if (v2 != a1->f0x198_32) {
        v5 = v2;
    } else {
        sub_14571fe80(((struct s_140196e10_32 *)(((char *)((void *)a1)) + 408)), (v2 > 1 ? v2 >> 1 : 1) + v2);
        v5 = a1->f0x19c_32;
    }
    v6 = (void *)a1->f0x1a0_64;
    a1->f0x19c_32 = v5 + 1;
    *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 2)) = *(uint32_u *)a2;
    return;
}

void sub_145a69f90(struct s_145a69f90_0 *a1, struct s_145a69f90_1 *a2)
{
    struct s_145a69f90_32 *v1;
    uint32_t v2, v4, v6, v8;
    int32_t v3, v7;
    struct s_145a69f90_33 *v5;
    uint8_t v9;
    uint64_t v10;
    uint8_t local_68[32];

    a2->f0x220_64 = 36;
    if (a1->f0x24_8 == 0) {
        v1 = (struct s_145a69f90_32 *)((uint64_t)&a1->f0x24_8 | 1);
    } else {
        v1 = ((struct s_1400032a0_0 *)(((char *)((void *)a1)) + 40));
        v2 = 0;
        do {
            v3 = a2->f0x100_32;
            a2->f0x100_32 = v3 + 1;
            *(ptr_u *)(((char *)((void *)a2)) + ((int64_t)v3 << 3)) = v1;
            *(uint128_u *)&local_68[16] = 0;
            sub_145a6a0d0(((struct s_14002cc50_32 *)(v1)), ((struct s_1401cbc20_1 *)(local_68)));
            v4 = v2 + 1;
            v1 = (struct s_145a69f90_32 *)(((uint64_t)v1 + *(uint64_u *)&local_68[24] + 3) & 0xfffffffffffffffc);
            v2 = v4;
        } while (v2 < a1->f0x24_8);
    }
    if (v1->f0x0_8 != 0) {
        v5 = (struct s_145a69f90_33 *)(((uint64_t)v1 + 4) & 0xfffffffffffffffc);
        v6 = 0;
        for (;;) {
            v7 = a2->f0x208_32;
            a2->f0x208_32 = v7 + 1;
            *(ptr_u *)(((char *)((void *)a2)) + ((int64_t)v7 << 3) + 264) = v5;
            *(uint128_u *)&local_68[16] = 0;
            sub_1416c4e80(((struct s_140007340_32 *)(v5)), ((struct s_1401cbc20_1 *)(local_68)));
            v8 = v6 + 1;
            v5 = (struct s_145a69f90_33 *)(((uint64_t)v5 + *(uint64_u *)&local_68[24] + 3) & 0xfffffffffffffffc);
            if (v8 >= v1->f0x0_8) break;
            v6 = v8;
        }
    } else {
        v5 = ((struct s_1400032a0_0 *)(((char *)((void *)v1)) + 1));
    }
    v9 = v5->f0x0_8;
    v10 = ((uint64_t)v5 + 4) & 0xfffffffffffffffc;
    a2->f0x210_64 = v10;
    a2->f0x218_32 = v9;
    a2->f0x228_64 = (v9 == 0 ? (uint64_t)v5 + 1 : v10 + ((uint64_t)v9 << 2)) - (uint64_t)a1;
    return;
}

void sub_145a6a0d0(struct s_145a6a0d0_0 *a1, struct s_145a6a0d0_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 140;
    v1 = a1->f0x8c_8;
    a2->f0x0_64 = (uint64_t)a1 + 144;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 141 : (uint64_t)a1 + ((uint64_t)v1 << 2) + 144) - (uint64_t)a1;
    return;
}

void sub_145a6a110(struct s_145a6a110_0 *a1, void *a2, struct s_145a6a110_2 *a3, double a4, uint32_t a5)
{
    uint128_t v1, v3, v5;
    uint32_t v2, v7;
    uint64_t v4, v9;
    uint8_t v6;
    void *v8;
    struct s_144dd3390_0 *v10;
    uint128_t local_58;
    uint8_t local_40[12];

    v1 = *(uint128_u *)(((char *)((void *)a3)) + 128);
    v2 = a5;
    v3 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v1, (uint128_t)a3->f0x74_32, 0, 4, 2, 3));
    if (!(a4 > 0.0)) {
        v4 = (uint32_t)(v1 >> 64);
    } else {
        v5 = (uint128_t)as_u64(60.0 / a4);
        v3 = v_fmax_x86_64x2(v3, v_fmul64x2(v_shuffle64x2(v5, v5, 0, 0), v_sitof32to64x2((uint64_t)insert128(*(uint128_u *)(((char *)((void *)a3)) + 132), a3->f0x78_32, 32, 32))));
        v4 = a3->f0x88_32;
    }
    v6 = a3->f0x7c_32;
    local_58 = v_shuffle64x2(v3, v3, 1, 2);
    sub_145a6a2d0(((struct s_145a6a2d0_0 *)(a1)), ((uint64_t)(a2)), v6, v4, __unset(stack_28), __unset(stack_30));
    a1->f0x240_64 = (uint64_t)a3;
    a1->f0x258_32 = a3->f0x0_8;
    a1->f0x25c_32 = v2;
    *(uint64_u *)local_40 = 0;
    *(uint32_u *)&local_40[8] = 0;
    sub_145a6a0d0(((struct s_14002cc50_32 *)(a3)), ((struct s_1401cbc20_1 *)(local_40)));
    v7 = *(uint32_u *)&local_40[8];
    if (v7 != 0) {
        v8 = *(ptr_u *)local_40;
        v9 = 0;
        do {
            v10 = (struct s_144dd3390_0 *)sub_144ddb100(2);
            sub_145a6a220(((struct s_141a4d0e0_0 *)(a1)), ((struct s_1427f9520_34 *)(sub_144ffdfb0(v10, *(uint32_u *)(((char *)(v8)) + (v9 << 2))))));
            v9 = v9 + 1;
        } while (v7 != v9);
    }
    return;
}

void sub_145a6a220(struct s_145a6a220_0 *a1, struct s_145a6a220_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v5;
    struct s_144dd3390_0 *v3;
    uint32_t v4;
    void *v6;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x0_8;
    if (v1 != 108) {
        if (v1 != 2) {
            return;
        }
        if (a2->f0x8_32 != 0) {
            v2 = 0;
            do {
                v3 = (struct s_144dd3390_0 *)sub_144ddb100(2);
                sub_145a6a220(a1, ((struct s_1427f9520_34 *)(sub_144ffdfb0(v3, *(uint32_u *)(((char *)((void *)a2)) + (v2 << 2) + 12)))));
                v2 = v2 + 1;
            } while (v2 < a2->f0x8_32);
        }
    } else {
        v4 = a1->f0x24c_32;
        if (v4 != a1->f0x248_32) {
            v5 = v4;
        } else {
            sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)a1)) + 584)), (v4 > 1 ? v4 >> 1 : 1) + v4);
            v5 = a1->f0x24c_32;
        }
        v6 = (void *)a1->f0x250_64;
        a1->f0x24c_32 = v5 + 1;
        *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = a2;
    }
    return;
}

void sub_145a6a2d0(struct s_145a6a2d0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = ((uint128_t)a6 << 64) | a5;
    a1->f0x8_64 = a2;
    sub_144dd3330(((void *)((uint32_t)a3)), &local_3c);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 32)), local_3c);
    sub_144dd3330(((void *)((uint32_t)a4)), &local_40);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 88)), local_40);
    a1->f0x14_64 = 0x3f80000000000000;
    *(uint128_u *)(((char *)((void *)a1)) + 144) = v1;
    a1->f0xb0_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 160) = 0;
    a1->f0x10_32 = 1;
    return;
}

struct class_146627cf0 *sub_145a6a370(struct s_145a6a370_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    struct class_146627cf0 *v4;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_145a6a7a0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = ((struct class_146627cf0 *)(((char *)(v3)) + (uint64_t)(uint32_t)v2 * 352));
    if (v3 != NULL) {
        ((struct class_146627cf0 *)(v4))->ctor();
    }
    return v4;
}

struct class_146627cf0 *class_146627cf0::ctor()
{
    ((struct class_146627cb0 *)((struct class_146627cb0 *)this))->ctor();
    this->vt = ((struct class_146627cf0_vtbl *)((void *)&g_146627cf0));
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xc0_32 = 19;
    return this;
}

void sub_145a6a410(struct s_145a6a410_0 *a1, void *a2, struct s_145a6a410_2 *a3, double a4)
{
    uint128_t v1, v2, v4;
    uint64_t v3, v8, v10;
    uint8_t v5;
    uint32_t v6, v9, v11;
    void *v7;
    uint128_t local_48;
    uint8_t local_38[12];

    v1 = *(uint128_u *)(((char *)((void *)a3)) + 12);
    v2 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v1, (uint128_t)a3->f0x0_32, 0, 4, 2, 3));
    if (!(a4 > 0.0)) {
        v3 = (uint32_t)(v1 >> 64);
    } else {
        v4 = (uint128_t)as_u64(60.0 / a4);
        v2 = v_fmax_x86_64x2(v2, v_fmul64x2(v_shuffle64x2(v4, v4, 0, 0), v_sitof32to64x2((uint64_t)insert128(*(uint128_u *)(((char *)((void *)a3)) + 16), a3->f0x4_32, 32, 32))));
        v3 = a3->f0x14_32;
    }
    v5 = a3->f0x8_32;
    local_48 = v_shuffle64x2(v2, v2, 1, 2);
    sub_145a6a2d0(((struct s_145a6a2d0_0 *)(a1)), ((uint64_t)(a2)), v5, v3, __unset(stack_28), __unset(stack_30));
    a1->f0xb8_64 = (uint64_t)a3;
    *(uint64_u *)local_38 = 0;
    *(uint32_u *)&local_38[8] = 0;
    sub_1416c4e80(((struct s_140007340_32 *)(a3)), ((struct s_1401cbc20_1 *)(local_38)));
    v6 = *(uint32_u *)&local_38[8];
    if (v6 != 0) {
        v7 = *(ptr_u *)local_38;
        v8 = 0;
        v9 = a1->f0xc4_32;
        do {
            v10 = *(uint64_u *)(((char *)(v7)) + v8);
            v11 = v9 + 1;
            v8 = v8 + 16;
            a1->f0xc4_32 = v11;
            *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v9 << 3) + 200) = v10;
            v9 = v11;
        } while ((uint64_t)v6 << 4 != v8);
    }
    return;
}

void sub_145a6a4f0(struct s_145a6a4f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v7, v16, v21, v22, v23;
    uint32_t v2, v14, v19;
    void *v3, *v8, *v15, *v18, *v20;
    struct s_145a6a4f0_32 *v5;
    v256_t v9, v10, v11, v12, v13, v17;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = sub_144d9c140(16, (uint64_t)a2 * 608);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 0xfffffffffffffda0;
        local_60 = v1;
        local_68 = v4;
        v5 = (struct s_145a6a4f0_32 *)(v1 + 496);
        v6 = 496;
        for (;;) {
            if ((uint64_t)v5 == 496) goto continue_b10;
            v7 = (uint64_t)v3 + 8 + v6;
            v8 = ((char *)((void *)v5)) - 496;
            *(ptr_u *)v8 = (void *)&g_146627cb0;
            memcpy(((char *)((void *)v5)) - 488, ((void *)(v7 - 496)), 169);
            *(ptr_u *)v8 = (void *)&g_146627cd0;
            v9 = *(v256_u *)(v7 - 312);
            *(v256_u *)(((char *)((void *)v5)) - 272) = *(v256_u *)(v7 - 280);
            *(v256_u *)(((char *)((void *)v5)) - 304) = v9;
            v10 = *(v256_u *)(v7 - 248);
            *(v256_u *)(((char *)((void *)v5)) - 208) = *(v256_u *)(v7 - 216);
            *(v256_u *)(((char *)((void *)v5)) - 240) = v10;
            v11 = *(v256_u *)(v7 - 184);
            *(v256_u *)(((char *)((void *)v5)) - 144) = *(v256_u *)(v7 - 152);
            *(v256_u *)(((char *)((void *)v5)) - 176) = v11;
            v12 = *(v256_u *)(v7 - 88);
            *(v256_u *)(((char *)((void *)v5)) - 112) = *(v256_u *)(v7 - 120);
            *(v256_u *)(((char *)((void *)v5)) - 80) = v12;
            v13 = *(v256_u *)(v7 - 40);
            *(v256_u *)(((char *)((void *)v5)) - 48) = *(v256_u *)(v7 - 56);
            *(v256_u *)(((char *)((void *)v5)) - 32) = v13;
            *(uint128_u *)v5 = 0;
            v14 = *(uint32_u *)(v7 - 4);
            if (v14 != 0) {
                v15 = *(ptr_u *)v7;
                v16 = (uint64_t)v14 << 4;
                local_70 = v16;
                local_78 = (uint64_t)v15;
                sub_1423d1e80(v5, v14);
                memcpy(((void *)(v5->f0x8_64)), v15, v16);
                v5->f0x4_32 = v14;
            }
            v17 = *(v256_u *)(v7 + 8);
            *(v256_u *)(((char *)((void *)v5)) + 36) = *(v256_u *)(v7 + 28);
            *(v256_u *)(((char *)((void *)v5)) + 16) = v17;
            v5->f0x50_64 = *(uint64_u *)(v7 + 72);
            v18 = ((char *)((void *)v5)) + 88;
            *(uint128_u *)v18 = 0;
            v19 = *(uint32_u *)(v7 + 84);
            if (v19 != 0) {
                v20 = *(ptr_u *)(v7 + 88);
                v21 = (uint64_t)v19 << 3;
                local_70 = v21;
                local_78 = (uint64_t)v20;
                sub_141e07720(((struct s_14082a380_0 *)(v18)), v19);
                memcpy(((void *)(v5->f0x60_64)), v20, v21);
                v5->f0x5c_32 = v19;
            }
            v5->f0x68_64 = *(uint64_u *)(v7 + 96);
        continue_b10:
            if (v4 + v6 != -112) {
                v5 = ((struct s_1423d1e80_0 *)(((char *)((void *)v5)) + 608));
                v6 = v6 + 608;
            } else {
                break;
            }
        }
        v22 = (uint64_t)v2 * 608;
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = ((char *)(v3)) + 608;
            v22 = v22 - 608;
        } while (v22 != 0);
    }
    v23 = a1->f0x8_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_145a6a7a0(struct s_145a6a7a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v11;
    uint32_t v2, v10;
    void *v3, *v5, *v7, *v8, *v9;
    uint64_t local_40;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 352);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 352;
        v5 = ((char *)(v3)) + 200;
        local_40 = (uint64_t)v5;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 == NULL) goto continue_b9;
            *(ptr_u *)v7 = (void *)&g_146627cb0;
            v8 = ((char *)(v5)) + v6;
            memcpy(((char *)(v7)) + 8, ((char *)(v8)) - 192, 169);
            *(ptr_u *)v7 = (void *)&g_146627cf0;
            *(uint64_u *)(((char *)(v7)) + 184) = *(uint64_u *)(((char *)(v8)) - 16);
            v9 = ((char *)(v7)) + 192;
            *(uint64_u *)v9 = 19;
            v10 = *(uint32_u *)(((char *)(v8)) - 4);
            if (v10 == 0) goto continue_b9;
            if (v10 >= 20) {
                *(uint32_u *)v9 = v10;
            }
            memcpy(((char *)(v7)) + 200, v8, (uint64_t)v10 << 3);
            *(uint32_u *)(((char *)(v7)) + 196) = v10;
        continue_b9:
            v6 = v6 + 352;
        } while (v4 != v6);
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = ((char *)(v3)) + 352;
            v4 = v4 - 352;
        } while (v4 != 0);
    }
    v11 = a1->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
