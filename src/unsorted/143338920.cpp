#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143338920.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140067900.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14006be10.h"
#include "unsorted/140070340.h"
#include "unsorted/140080df0.h"
#include "unsorted/140094900.h"
#include "unsorted/140101200.h"
#include "unsorted/140113f50.h"
#include "unsorted/1401291e0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14021ec30.h"
#include "unsorted/140260530.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403ac810.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/1404be590.h"
#include "unsorted/14050f7f0.h"
#include "unsorted/1405e2810.h"
#include "unsorted/140643cd0.h"
#include "unsorted/1406b9830.h"
#include "unsorted/14087add0.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140a28500.h"
#include "unsorted/140b1ed80.h"
#include "unsorted/140d11850.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/140fc20b0.h"
#include "unsorted/1410f2c50.h"
#include "unsorted/14128b5a0.h"
#include "unsorted/14130caa0.h"
#include "unsorted/1414209d0.h"
#include "unsorted/14156e830.h"
#include "unsorted/1416265c0.h"
#include "unsorted/1416670a0.h"
#include "unsorted/141868ff0.h"
#include "unsorted/141b7b540.h"
#include "unsorted/141b7b580.h"
#include "unsorted/141bb63e0.h"
#include "unsorted/141bde460.h"
#include "unsorted/141d0a9f0.h"
#include "unsorted/141d54ce0.h"
#include "unsorted/141d5cdf0.h"
#include "unsorted/141e05db0.h"
#include "unsorted/1423ff8e0.h"
#include "unsorted/142b24ce0.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/1433368b0.h"
#include "unsorted/143336a30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1452d3cd0.h"
#include "unsorted/1452d3d60.h"
#include "unsorted/1453c8340.h"
#include "unsorted/1456dd4b0.h"
#include "unsorted/145878350.h"
#include "unsorted/1458a5df0.h"
#include "unsorted/14595fbc0.h"
#include "unsorted/1459a9cc0.h"
#include "unsorted/145a84ca0.h"
#include "unsorted/145b6a5e0.h"
#include "unsorted/145d52be0.h"
#include "unsorted/145eda840.h"
#include "unsorted/145eda890.h"

void sub_143338920(void)
{
    *(uint64_u *)&g_14abb9af8 = 4;
    sub_143338930(); return;
}

void sub_143338930(void)
{
    uint64_t v1, v4, v5, v6, v7;
    void *v2;
    uint32_t v3;

    sub_143338ab0();
    *(uint32_u *)&g_14abb9aec = 0;
    v1 = *(uint64_u *)&g_14abb9af0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14abb9ae8 = 0;
    *(uint64_u *)&g_14abb9af0 = 0;
    v2 = *(ptr_u *)&g_14abb9ae0;
    v3 = *(uint32_u *)&g_14abb9adc;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v2)) + v4 + 552);
            if (v5 != 0) {
                ((fn_t)v5)(((uint64_t)v2 + 23 + v4) & 0xfffffffffffffff0);
            }
            v4 = v4 + 560;
        } while ((uint64_t)v3 * 560 != v4);
        v2 = *(ptr_u *)&g_14abb9ae0;
    }
    *(uint32_u *)&g_14abb9adc = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint32_u *)&g_14abb9ad8 = 0;
    *(uint64_u *)&g_14abb9ae0 = 0;
    if (*(uint16_u *)&g_14abb9ad2 != 0) {
        v6 = *(uint64_u *)&g_14abb9ac8;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (*(uint16_u *)&g_14abb9ac2 != 0) {
        v7 = *(uint64_u *)&g_14abb9ab8;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    *(ptr_u *)&g_14abb8e58 = (void *)&g_1463f8700;
    sub_145d52be0(((struct s_145d52be0_0 *)(&g_14abb8e58)));
    *(ptr_u *)&g_14abb8e58 = (void *)&g_1463f8580;
    *(ptr_u *)&g_14abb8200 = (void *)&g_1463f8680;
    sub_145d52be0(((struct s_145d52be0_0 *)(&g_14abb8200)));
    *(ptr_u *)&g_14abb8200 = (void *)&g_1463f8580;
    *(ptr_u *)&g_14abb75a8 = (void *)&g_1463f8600;
    sub_145d52be0(((struct s_145d52be0_0 *)(&g_14abb75a8)));
    *(ptr_u *)&g_14abb75a8 = (void *)&g_1463f8580;
    *(ptr_u *)&g_14abb6950 = (void *)&g_1463f8540;
    sub_145d52be0(((struct s_145d52be0_0 *)(&g_14abb6950)));
    *(ptr_u *)&g_14abb6950 = (void *)&g_1463f8580;
    return;
}

void sub_143338ab0(void)
{
    void *v1, *v8;
    uint32_t v2, v5, v9;
    uint64_t v3, v6, v7, v10;
    struct s_1406b9940_0 *v4;
    struct s_1406b9940_0 *v11;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14abb6930)));
    *(uint32_u *)&g_14abb6928 = 0;
    *(uint32_u *)&g_14abb6924 = 0;
    sub_145d52be0(((struct s_145d52be0_0 *)(&g_14abb6950)));
    sub_145d52be0(((struct s_145d52be0_0 *)(&g_14abb75a8)));
    sub_145d52be0(((struct s_145d52be0_0 *)(&g_14abb8200)));
    sub_145d52be0(((struct s_145d52be0_0 *)(&g_14abb8e58)));
    *(uint64_u *)&g_14abb9ab0 = 0;
    v1 = *(ptr_u *)&g_14abb9ae0;
    v2 = *(uint32_u *)&g_14abb9adc;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(v1)) + v3)));
            if (v4 != NULL) {
                sub_1406b9940(v4);
                sub_144fefc30(v4);
                sub_144d9c130(((uint64_t)(v4)));
            }
            v3 = v3 + 560;
        } while ((uint64_t)v2 * 560 != v3);
        v1 = *(ptr_u *)&g_14abb9ae0;
        v5 = *(uint32_u *)&g_14abb9adc;
        if (v5 != 0) {
            v6 = 0;
            do {
                v7 = *(uint64_u *)(((char *)(v1)) + v6 + 552);
                if (v7 != 0) {
                    ((fn_t)v7)(((uint64_t)v1 + 23 + v6) & 0xfffffffffffffff0);
                }
                v6 = v6 + 560;
            } while ((uint64_t)v5 * 560 != v6);
            v1 = *(ptr_u *)&g_14abb9ae0;
        }
    }
    *(uint32_u *)&g_14abb9adc = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_14abb9ae0 = 0;
    *(uint32_u *)&g_14abb9ad8 = 0;
    v8 = *(ptr_u *)&g_14abb9af0;
    v9 = *(uint32_u *)&g_14abb9aec;
    if (v9 != 0) {
        v10 = 0;
        do {
            v11 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(v8)) + v10)));
            if (v11 != NULL) {
                sub_1406b9940(v11);
                sub_144fefc30(v11);
                sub_144d9c130(((uint64_t)(v11)));
            }
            v10 = v10 + 8;
        } while ((uint64_t)v9 << 3 != v10);
        v8 = *(ptr_u *)&g_14abb9af0;
    }
    *(uint32_u *)&g_14abb9aec = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    *(uint64_u *)&g_14abb9af0 = 0;
    *(uint32_u *)&g_14abb9ae8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abb6930))); return;
}

int8_t sub_143338c70(struct s_143338c70_0 *a1)
{
    return a1->f0xc50_64 != 0;
}

uint64_t sub_143338c80(struct s_143338c80_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    if ((uint8_t)sub_145eda840(a1->f0x38_32) != 0) {
        v1 = 0xffffeeee;
    } else if ((uint8_t)VCALL(a1, 1)(a1)   == 0) {
        v1 = 0x120c0000;
    } else if ((uint8_t)sub_1452d3d60(((struct s_141bde460_1 *)(((char *)((void *)a1)) + 48))) == 0) {
        v1 = 0x120f0000;
    } else {
        v2 = a1->f0xc_32;
        v1 = v2 != -4370 ? v2 : 0;
    }
    return v1;
}

int32_t sub_143338ce0(struct s_143338ce0_0 *a1, struct s_143338ce0_1 *a2)
{
    uint64_t rsi;
    uint16_t v1;
    uint32_t v2;
    bool v3;

    if (a1->f0x8_32 == a2->f0x8_32) {
        v1 = a1->f0x812_16;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (v1 != a2->f0x812_16) {
            return v2;
        }
        v3 = v1 == 0;
        if ((uint32_t)strcmp(((void *)(v3 ? (uint64_t)&g_14678d1bb : (uint64_t)a1 + 2068)), ((void *)(v3 ? (uint64_t)&g_14678d1bb : (uint64_t)a2 + 2068))) != 0) {
            return v2;
        }
    }
    return 0;
}

void *sub_143338d40(uint32_t a1)
{
    struct s_143338d40_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = ((struct s_14130cb40_39 *)(*(ptr_u *)&g_14abb75a0));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0xb8_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0xb0_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + (v6 << 5));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 32 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + ((uint32_t)v2 << 5) && *(uint32_u *)v5 == a1) {
        return (void *)(v5 + 8);
    }
    return NULL;
}

void *sub_143338db0(uint32_t a1)
{
    struct s_143338db0_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = ((struct s_1402c4480_34 *)(*(ptr_u *)&g_14abb75a0));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0xa0_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x98_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + (v6 << 5));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 32 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + ((uint32_t)v2 << 5) && *(uint32_u *)v5 == a1) {
        return (void *)(v5 + 8);
    }
    return NULL;
}

int32_t sub_143338e20(struct s_143338e20_0 *a1, struct s_143338e20_1 *a2)
{
    uint32_t v1, v2;
    struct s_1433368b0_0 *v3, *v6;
    uint64_t v4, v7, v8;
    struct s_143338f00_0 *v5;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        sub_142401230(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (struct s_1433368b0_0 *)a2->f0x8_64;
            v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
            v5 = (struct s_143338f00_0 *)a1->f0x8_64;
            v6 = v3;
            v7 = v4;
            do {
                if (v5 != NULL) {
                    sub_143338f00(v5, v6);
                }
                v5 = ((struct s_143338f00_0 *)(((char *)((void *)v5)) + 48));
                v6 = ((struct s_1433368b0_0 *)(((char *)((void *)v6)) + 48));
                v7 = v7 - 48;
            } while (v7 != 0);
            do {
                sub_1433368b0(v3);
                v3 = ((struct s_1433368b0_0 *)(((char *)((void *)v3)) + 48));
                v4 = v4 - 48;
            } while (v4 != 0);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}

struct s_143338f00_0 *sub_143338f00(struct s_143338f00_0 *a1, struct s_143338f00_1 *a2)
{
    uint64_t v1, v4, v8;
    struct s_143336a30_0 *v2;
    uint32_t v3, v6, v7;
    void *v5;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_8 = a2->f0x8_8;
    a1->f0xa_16 = a2->f0xa_16;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    if (a2->f0x24_32 == 0) {
        return a1;
    }
    v1 = 0;
    do {
        v2 = (struct s_143336a30_0 *)sub_144f97130(48);
        sub_143336a30(v2);
        sub_143339010(v2, ((struct s_142ed0dc0_0 *)(*(uint64_u *)(a2->f0x28_64 + (v1 << 3)))));
        v3 = a1->f0x24_32;
        if (v3 != a1->f0x20_32) {
            v4 = v3;
            v5 = (void *)a1->f0x28_64;
        } else {
            v6 = (v3 < 2 ? 1 : v3 >> 1) + v3;
            v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
            v7 = a1->f0x24_32;
            if (v7 != 0) {
                memcpy(v5, ((void *)(a1->f0x28_64)), (uint64_t)v7 << 3);
            }
            v8 = a1->f0x28_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a1->f0x28_64 = (uint64_t)v5;
            a1->f0x20_32 = v6;
            v4 = a1->f0x24_32;
        }
        v1 = v1 + 1;
        a1->f0x24_32 = v4 + 1;
        *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = v2;
    } while (v1 < a2->f0x24_32);
    return a1;
}

struct s_143339010_0 *sub_143339010(struct s_143339010_0 *a1, struct s_143339010_1 *a2)
{
    uint64_t v1, v4, v8;
    struct s_143336a30_0 *v2;
    uint32_t v3, v6, v7;
    void *v5;

    sub_143339110(a1);
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_8 = a2->f0x8_8;
    a1->f0xa_16 = a2->f0xa_16;
    if (a2->f0x24_32 == 0) {
        return a1;
    }
    v1 = 0;
    do {
        v2 = (struct s_143336a30_0 *)sub_144f97130(48);
        sub_143336a30(v2);
        sub_143339010(v2, ((struct s_142ed0dc0_0 *)(*(uint64_u *)(a2->f0x28_64 + (v1 << 3)))));
        v3 = a1->f0x24_32;
        if (v3 != a1->f0x20_32) {
            v4 = v3;
            v5 = (void *)a1->f0x28_64;
        } else {
            v6 = (v3 < 2 ? 1 : v3 >> 1) + v3;
            v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
            v7 = a1->f0x24_32;
            if (v7 != 0) {
                memcpy(v5, ((void *)(a1->f0x28_64)), (uint64_t)v7 << 3);
            }
            v8 = a1->f0x28_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a1->f0x28_64 = (uint64_t)v5;
            a1->f0x20_32 = v6;
            v4 = a1->f0x24_32;
        }
        v1 = v1 + 1;
        a1->f0x24_32 = v4 + 1;
        *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = v2;
    } while (v1 < a2->f0x24_32);
    return a1;
}

void sub_143339110(struct s_143339110_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1433368b0_0 *v4;

    v1 = a1->f0x24_32;
    if (v1 == 0) {
        a1->f0x24_32 = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = ((struct s_1433368b0_0 *)(*(ptr_u *)(a1->f0x28_64 + (v2 << 3))));
        if (v4 != NULL) {
            sub_1433368b0(v4);
            sub_144d9c130(((uint64_t)(v4)));
            v3 = a1->f0x24_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    a1->f0x24_32 = 0;
    return;
}

struct class_1463f8700 *class_1463f8700::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f8700_vtbl *)((void *)&g_1463f8700));
    sub_145d52be0(((struct s_145d52be0_0 *)(this)));
    this->vt = ((struct class_1463f8700_vtbl *)((void *)&g_1463f8580));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t sub_1433391b0(struct s_1458a5df0_0 *a1, struct s_1433391b0_1 *a2)
{
    if (a2->f0x0_64 != 0) {
        return sub_1458a5df0(a1, a2);
    }
    return 0;
}

int32_t sub_1433391c0(struct s_143338c80_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_143338c80(a1);
    return v1 == 0 ? 0xffffeeee : v1;
}

struct class_1463f8680 *class_1463f8680::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f8680_vtbl *)((void *)&g_1463f8680));
    sub_145d52be0(((struct s_145d52be0_0 *)(this)));
    this->vt = ((struct class_1463f8680_vtbl *)((void *)&g_1463f8580));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1463f8600 *class_1463f8600::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f8600_vtbl *)((void *)&g_1463f8600));
    sub_145d52be0(((struct s_145d52be0_0 *)(this)));
    this->vt = ((struct class_1463f8600_vtbl *)((void *)&g_1463f8580));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t sub_143339260(struct s_1458a5df0_0 *a1, struct s_143339260_1 *a2)
{
    struct s_143339260_32 *v1;

    v1 = (struct s_143339260_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x10_8 != 0) {
        return sub_1458a5df0(a1, a2);
    }
    if (a2->f0xc24_8 == 0) {
        return sub_1458a5df0(a1, a2);
    }
    return 0;
}

struct class_1463f8540 *class_1463f8540::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463f8540_vtbl *)((void *)&g_1463f8540));
    sub_145d52be0(((struct s_145d52be0_0 *)(this)));
    this->vt = ((struct class_1463f8540_vtbl *)((void *)&g_1463f8580));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_1433392d0(struct s_1433392d0_0 *a1, struct s_1433392d0_1 *a2)
{
    uint64_t v1, v2;

    if ((uint64_t)a1 + 16 == (uint64_t)a2) {
        return;
    }
    v1 = a1->f0x70_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 31) & 0xfffffffffffffff0);
    }
    v2 = a2->f0x58_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 31) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    a1->f0x60_64 = a2->f0x50_64;
    a1->f0x68_64 = v2;
    a1->f0x70_64 = a2->f0x60_64;
    return;
}

int32_t sub_143339340(void *a1, struct s_143339340_1 *a2)
{
    struct s_14128ba10_0 *v1;
    uint128_t v2, v3;
    uint64_t v4, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18;
    void *v5;
    uint32_t v6;
    struct s_143339340_32 *v14;
    uint8_t local_728[16];
    uint8_t local_718[16];
    uint8_t local_708[16];
    uint8_t local_6f8[16];
    uint8_t local_6e8[16];
    uint8_t local_6c9[281];
    uint8_t local_5a8[552];
    uint8_t local_378[264];
    uint8_t local_270[15];
    uint8_t local_261[537];

    v1 = (struct s_14128ba10_0 *)sub_140643cd0();
    sub_14128ba10(v1, local_378, 256, a1, ((uint64_t)(&g_14678d1bb)), 0);
    sub_1453c8340(((struct s_140008d40_0 *)(local_5a8)), ((void *)("%s.rpf")), a1);
    v2 = *(uint128_t *)local_5a8;
    *(uint128_t *)local_5a8 = 0;
    *(uint128_t *)local_718 = v2;
    sub_1403c9020(((struct s_140008d40_0 *)(local_5a8)));
    sub_1453c8340(((struct s_140008d40_0 *)(local_5a8)), ((void *)("%s.%s")), a1, "zmt");
    v3 = *(uint128_t *)local_5a8;
    *(uint128_t *)local_5a8 = 0;
    *(uint128_t *)local_728 = v3;
    sub_1403c9020(((struct s_140008d40_0 *)(local_5a8)));
    v4 = *(uint64_u *)local_718;
    sub_140fc20b0(((struct s_140fc20d0_0 *)(local_708)), ((void *)(*(int8_t *)&local_718[15] < 0 ? (uint64_t)local_718 : (v4 == 0 ? (uint64_t)&g_14678d1bb : v4))), 0);
    v5 = *(ptr_u *)&local_708[8];
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = *(uint64_u *)local_728;
        v8 = VCALL(v5, 31)(v5, *(int8_t *)&local_728[15] < 0 ? (uint64_t)local_728 : (v7 != 0 ? v7 : (uint64_t)&g_14678d1bb));
        sub_1456dd4b0(((struct s_140fc20d0_0 *)(local_708)));
        if (v8 == 0) {
            v6 = 0;
        } else {
            if (*(int8_t *)&local_718[15] > -1) {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_6f8)), ((void *)(*(uint64_u *)local_718)), *(uint16_u *)&local_718[8]);
            } else {
                *(uint128_t *)local_6f8 = *(uint128_t *)local_718;
            }
            if (*(int8_t *)&local_728[15] > -1) {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_6e8)), ((void *)(*(uint64_u *)local_728)), *(uint16_u *)&local_728[8]);
            } else {
                *(uint128_u *)local_6e8 = *(uint128_t *)local_728;
            }
            v9 = a2->f0x118_64;
            if (v9 != 0) {
                ((fn_t)v9)((uint64_t)local_6c9 & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
            }
            *(uint64_u *)&local_6c9[257] = a2->f0x110_64;
            *(uint64_u *)&local_6c9[265] = v9;
            v10 = a2->f0x120_64;
            v11 = (uint64_t)&local_5a8[15] & 0xfffffffffffffff0;
            *(uint64_u *)&local_6c9[273] = v10;
            if (v11 != 0) {
                if (*(int8_t *)&local_6f8[15] > -1) {
                    sub_1401bd1f0(((struct s_140008d40_0 *)(v11)), ((void *)(*(uint64_u *)local_6f8)), *(uint16_u *)&local_6f8[8]);
                } else {
                    *(uint128_u *)v11 = *(uint128_t *)local_6f8;
                }
                v12 = v11 + 16;
                if (*(int8_t *)&local_6e8[15] > -1) {
                    sub_1401bd1f0(((struct s_140008d40_0 *)(v12)), ((void *)(*(uint64_u *)local_6e8)), *(uint16_u *)&local_6e8[8]);
                } else {
                    *(uint128_u *)v12 = *(uint128_u *)local_6e8;
                }
                v13 = *(uint64_u *)&local_6c9[265];
                if (v13 != 0) {
                    ((fn_t)v13)(v11 + 32, (uint64_t)local_6c9 & 0xfffffffffffffff0);
                }
                *(uint64_u *)(v11 + 304) = *(uint64_u *)&local_6c9[257];
                *(uint64_u *)(v11 + 312) = v13;
                v10 = *(uint64_u *)&local_6c9[273];
                *(uint64_u *)(v11 + 320) = v10;
            }
            *(ptr_u *)&local_5a8[528] = (void *)sub_1433396f0;
            *(ptr_u *)&local_5a8[536] = (void *)sub_141b7b580;
            *(ptr_u *)&local_5a8[544] = (void *)sub_141b7b540;
            if (v10 != 0) {
                ((fn_t)v10)((uint64_t)local_6c9 & 0xfffffffffffffff0, sub_141b7b540, sub_141b7b580);
            }
            sub_1403c9020(((struct s_140008d40_0 *)(local_6e8)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_6f8)));
            v14 = (struct s_143339340_32 *)sub_144f97130(8);
            v14->f0x0_64 = 0xfffffff;
            sub_141420e90(((struct s_140001550_33 *)(v14)), v8, 1, (__clobbered_r9 & 0xffffffffffff0000) | 42, 0);
            v15 = *(uint64_u *)&local_5a8[536];
            if (v15 != 0) {
                ((fn_t)v15)((uint64_t)local_261 & 0xfffffffffffffff0, v11);
            }
            v16 = *(uint64_u *)&local_5a8[544];
            *(uint64_u *)&local_261[513] = *(uint64_u *)&local_5a8[528];
            *(uint64_u *)&local_261[521] = v15;
            *(uint64_u *)&local_261[529] = v16;
            sub_145878350(v14, ((struct s_140ec35c0_35 *)(local_270)));
            v17 = *(uint64_u *)&local_5a8[544];
            if (v17 != 0) {
                ((fn_t)v17)(v11);
            }
            v6 = (v11 & 0xffffffffffffff00) | 1;
        }
    }
    sub_1410f2cb0(((struct s_140fc20d0_0 *)(local_708)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_728)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_718)));
    v18 = a2->f0x120_64;
    if (v18 != 0) {
        ((fn_t)v18)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return v6;
}

void sub_1433396f0(struct s_1433396f0_0 *a1, void *a2)
{
    struct s_1433396f0_0 *v1;
    struct class_1462fd890 *v2;
    uint64_t v3, v4, v5, v6;
    struct class_1462fd890 *v7;
    void *v8;
    uint8_t local_30[16];

    v1 = (struct s_1433396f0_0 *)a1->f0x0_64;
    sub_140fc20b0(((struct s_140fc20d0_0 *)(local_30)), ((void *)((int8_t)a1->f0xf_8 < 0 ? (uint64_t)a1 : (v1 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v1))), 0);
    v2 = ((struct class_1462fd890 *)(*(ptr_u *)&local_30[8]));
    if (v2 != NULL) {
        v3 = a1->f0x10_64;
        v4 = v2->vt->vf4(v2, (int8_t)a1->f0x1f_8 < 0 ? (uint64_t)&a1->f0x10_64 : (v3 != 0 ? v3 : (uint64_t)&g_14678d1bb), 1);
        if (v4 != -1) {
            v5 = sub_140f83c30(a2);
            v6 = sub_1459a9de0(a2);
            v7 = ((struct class_1462fd890 *)(*(ptr_u *)&local_30[8]));
            v7->vt->vf10(v7, v4, v5, (uint32_t)v6);
            v8 = *(ptr_u *)&local_30[8];
            VCALL(v8, 17)(v8, v4);
        }
        sub_1456dd4b0(((struct s_140fc20d0_0 *)(local_30)));
    }
    ((fn_t)a1->f0x130_64)(((uint64_t)a1 + 47) & 0xfffffffffffffff0, a2);
    sub_1410f2cb0(((struct s_140fc20d0_0 *)(local_30)));
    return;
}

int8_t sub_1433397d0(uint32_t a1)
{
    uint8_t v1;

    v1 = 1;
    if (a1 != 0x86c4f67d && a1 != 0x6210773 && a1 != 0x38586be1) {
        v1 = 0;
    }
    return v1;
}

void *sub_1433397f0(struct s_1433397f0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 6));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = v7 < a2 ? (uint64_t)v6 + 64 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + ((uint32_t)v1 << 6) && *(uint32_u *)v4 == a2) {
        return (void *)(v4 + 8);
    }
    return NULL;
}

uint64_t sub_143339860(uint32_t a1, uint32_t a2)
{
    struct s_143339860_32 *v1;
    uint16_t v2, v9;
    struct s_143339860_33 *v3, *v5, *v10;
    uint64_t v4, v6, v11, v12;
    void *v7, *v13;
    uint32_t v8, v14;

    v1 = ((struct s_143339860_32 *)(*(ptr_u *)&g_14abb9aa8));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x38_16;
    if (v2 != 0) {
        v3 = (struct s_143339860_33 *)v1->f0x30_64;
        v4 = v2;
        v5 = v3;
        do {
            v6 = v4 >> 1;
            v7 = ((char *)((void *)v5)) + v6 * 40;
            v8 = *(uint32_u *)v7;
            v4 = v8 >= a1 ? v6 : ~v6 + v4;
            v5 = (struct s_143339860_33 *)(v8 < a1 ? (uint64_t)v7 + 40 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 != (uint64_t)v3 + (uint64_t)v2 * 40 && v5->f0x0_32 == a1) {
            return ((uint64_t)(sub_143339930(((void *)(v5->f0x18_64)), v5->f0x20_16, a2)));
        }
    }
    v9 = v1->f0x50_16;
    if (v9 == 0) {
        return 0;
    }
    v10 = (struct s_143339860_33 *)v1->f0x48_64;
    v11 = v9;
    v5 = v10;
    do {
        v12 = v11 >> 1;
        v13 = ((char *)((void *)v5)) + v12 * 40;
        v14 = *(uint32_u *)v13;
        v11 = v14 >= a1 ? v12 : ~v12 + v11;
        v5 = (struct s_143339860_33 *)(v14 < a1 ? (uint64_t)v13 + 40 : (uint64_t)v5);
    } while ((int64_t)v11 > 0);
    if ((uint64_t)v5 != (uint64_t)v10 + (uint64_t)v9 * 40 && v5->f0x0_32 == a1) {
        return ((uint64_t)(sub_143339930(((void *)(v5->f0x18_64)), v5->f0x20_16, a2)));
    }
    return 0;
}

void *sub_143339930(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = a2;
        do {
            if (*(uint32_u *)a1 == a3) {
                return a1;
            }
            a1 = ((char *)(a1)) + 48;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a1 = NULL;
    return a1;
}

void *sub_143339950(struct s_143339950_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 5));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = v7 < a2 ? (uint64_t)v6 + 32 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + ((uint32_t)v1 << 5) && *(uint32_u *)v4 == a2) {
        return (void *)(v4 + 8);
    }
    return NULL;
}

void *sub_1433399c0(uint32_t a1)
{
    struct s_1433399c0_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = ((struct s_140d159c0_34 *)(*(ptr_u *)&g_14abb81f8));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x50_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x48_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 24 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + (uint64_t)v2 * 24 && *(uint32_u *)v5 == a1) {
        return (void *)(v5 + 8);
    }
    return NULL;
}

void *sub_143339a30(uint32_t a1)
{
    struct s_143339a30_32 *v1;

    v1 = ((struct s_140150f90_33 *)(*(ptr_u *)&g_14abb75a0));
    if (v1 == NULL) {
        return NULL;
    }
    return (void *)(v1->f0x70_64 + ((uint64_t)a1 << 5) + 8);
}

void *sub_143339a50(uint32_t a1)
{
    struct s_143339a50_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = ((struct s_141667570_34 *)(*(ptr_u *)&g_14abb9aa8));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0xb0_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0xa8_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + (v6 << 5));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 32 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + ((uint32_t)v2 << 5) && *(uint32_u *)v5 == a1) {
        return (void *)(v5 + 8);
    }
    return NULL;
}

uint64_t sub_143339ac0(uint32_t a1)
{
    struct s_143339ac0_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = ((struct s_1403ac9f0_33 *)(*(ptr_u *)&g_14abb9aa8));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xc8_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0xc0_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + (v6 << 5));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 32 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + ((uint32_t)v2 << 5) && *(uint32_u *)v5 == a1) {
        return v5 + 8;
    }
    return 0;
}

void *sub_143339b30(uint32_t a1)
{
    struct s_143339b30_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = ((struct s_1405e4a60_38 *)(*(ptr_u *)&g_14abb9aa8));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0xf8_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0xf0_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 24 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + (uint64_t)v2 * 24 && *(uint32_u *)v5 == a1) {
        return (void *)(v5 + 8);
    }
    return NULL;
}

void *sub_143339ba0(struct s_143339ba0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0xd0_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0xc8_64;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + ((v5 + (v3 & 0xfffffffffffffffe)) << 2));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = v7 < a2 ? (uint64_t)v6 + 12 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 12 && *(uint32_u *)v4 == a2) {
        return (void *)(v4 + 4);
    }
    return NULL;
}

void *sub_143339c10(struct s_143339c10_0 *a1)
{
    struct s_143339c10_32 *v1;
    void *v2;

    v1 = ((struct s_140261fe0_0 *)(*(ptr_u *)&g_14abb9aa8));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)(v1->f0x20_16 != 0 ? (uint64_t)v1 + 16 : 0);
    }
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_32 = 0;
    return v2;
}

int8_t sub_143339c40(struct s_143339c40_0 *a1)
{
    uint128_t xmm6;
    uint64_t v1, v5, v8, v9;
    struct s_143339c40_32 *v2;
    uint32_t v3;
    struct s_143339c40_33 *v4;
    uint16_t v6;
    void *v7, *v10, *v11, *v12, *v15;
    v256_t v13, v14, v16, v17, v19, v20, v21, v23;
    uint128_t v18, v22;
    int32_t v24, v26;
    bool v25;

    v1 = sub_1452d3cd0(((struct s_140500000_0 *)(&g_14abb6920)));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    a1->f0x8_16 = 0;
    v2 = ((struct s_140070340_33 *)(*(ptr_u *)&g_14abb75a0));
    if (v2->f0x60_16 == 0) {
        return v1;
    }
    v3 = 0;
    v4 = ((struct s_1400682f0_33 *)(((char *)((void *)v2)) + 80));
    do {
        v5 = v4->f0x8_64 + (uint64_t)v3 * 104;
        if ((uint8_t)((fn_t)a1->f0x60_64)(((uint64_t)a1 + 31) & 0xfffffffffffffff0, v5 + 8)   == 0) goto continue_b9;
        v6 = a1->f0x8_16;
        v7 = (void *)a1->f0x0_64;
        if (v6 != a1->f0xa_16) {
            v8 = v6;
        } else {
            v9 = (uint64_t)v6 << 2;
            v10 = (void *)sub_144d9c140(4, v9 + 64);
            memcpy(v10, v7, v9);
            v11 = ((char *)(v10)) + v9;
            v12 = ((char *)(v11)) + 28;
            v13 = concat256_128(__clobbered_ymm6h, xmm6);
            v14 = v_eq32x8(v13, v13);
            v15 = ((char *)(v11)) + 60;
            v16 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 24), (uint128_t)(uint64_t)v12, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 16), (uint128_t)((uint64_t)v11 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 8), (uint128_t)((uint64_t)v11 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)((uint64_t)v11 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v14);
            v18 = ((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17));
            v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v12,   trunc128_256(v19),   0,   extract128_256(v19, 128),   0);
            v20 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 56), (uint128_t)(uint64_t)v15, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 48), (uint128_t)((uint64_t)v11 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 40), (uint128_t)((uint64_t)v11 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 32), (uint128_t)((uint64_t)v11 + 36), 0, 2)), v256(0, 0, 0, 0))));
            v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v14);
            v22 = ((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21));
            v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v15,   trunc128_256(v23),   0,   extract128_256(v23, 128),   0);
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            a1->f0xa_16 = v6 + 16;
            a1->f0x0_64 = (uint64_t)v10;
            v8 = a1->f0x8_16;
            v7 = v10;
            xmm6 = trunc128_256(v14);
        }
        a1->f0x8_16 = v8 + 1;
        *(uint32_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v8 << 2)) = *(uint32_u *)(v5 + 16);
    continue_b9:
        v24 = v3 + 1;
        v25 = v24 >= v4->f0x10_16;
        v26 = v25 ? 0 : v24;
        v4 = v25 ? NULL : v4;
        v3 = v26;
    } while (((v4 != NULL) | (v3 != 0)) != 0);
    return v1;
}

uint64_t sub_143339ed0(uint32_t a1, void *a2)
{
    struct s_140b1ed80_0 *v1;
    struct s_143339ed0_32 *v2;
    uint16_t v3;
    void *v4, *v6;
    uint64_t v5;
    uint32_t v7;

    if (a2 == NULL) {
        v1 = ((struct s_140b1ed80_0 *)(*(ptr_u *)&g_14abb75a0));
        a2 = (void *)sub_140b1ed80(v1, a1);
        if (a2 == NULL) {
            return 0;
        }
    }
    v2 = ((struct s_1400682f0_33 *)(*(ptr_u *)a2));
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x10_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x8_64;
    v5 = 0;
    for (;;) {
        v6 = ((char *)(v4)) + (v5 << 3);
        if (*(uint32_u *)v6 == 0xe4df46d5) break;
        v5 = v5 + 1;
        if (v3 == v5) {
            return 0;
        }
    }
    v7 = *(uint32_u *)(((char *)(v6)) + 4);
    if (v7 == 0) {
        return 0;
    }
    return ((uint64_t)(sub_143338d40(v7)));
}

void sub_143339f40(void *a1)
{
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14abb9b20)));
    v1 = *(uint32_u *)&g_14abb9afc;
    if (v1 != *(uint32_u *)&g_14abb9af8) {
        *(uint32_u *)&g_14abb9afc = v1 + 1;
        *(ptr_u *)(g_14abb9b00 + ((uint64_t)v1 << 3)) = a1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abb9b20))); return;
}

void class_146204a50::dtor()
{
    this->vt = ((struct class_146204a50_vtbl *)((void *)&g_146204a50));
    sub_143339fa0(this); return;
}

void sub_143339fa0(void *a1)
{
    uint32_t v1, v3, v5, v6;
    uint64_t v2, v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14abb9b20)));
    v1 = *(uint32_u *)&g_14abb9afc;
    v2 = v1;
    v3 = v1 + 1;
    while ((int32_t)v2 >= 1) {
        v4 = v2 - 1;
        v5 = v3 - 1;
        if (*(uint64_u *)(g_14abb9af8 + (v2 << 3)) == (uint64_t)a1) {
            v6 = v1 - 1;
            if (v1 != v5) {
                *(uint64_u *)(g_14abb9b00 + (v4 << 3)) = *(uint64_u *)(g_14abb9b00 + ((uint64_t)v6 << 3));
            }
            *(uint32_u *)&g_14abb9afc = v6;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abb9b20))); return;
        }
        v2 = v4;
        v3 = v5;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abb9b20))); return;
}

void sub_14333a020(void)
{
    uint64_t v1, v5, v8;
    uint32_t v2, v4, v10, v11;
    struct s_14333a020_32 *v3;
    struct s_14333a020_33 *v6, *v12;
    void *v7;
    struct s_14333a020_34 *v9;
    uint8_t local_c58[128];
    uint8_t local_bd8[64];

    if ((uint8_t)sub_1452d3cd0(((struct s_140500000_0 *)(&g_14abb6920))) != 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)(g_1463f81d0 + (v1 << 2));
        if ((uint8_t)sub_145eda840(v2) == 0) goto continue_b15;
        v3 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_bd8)), 0, 0);
        *(uint64_u *)&local_bd8[29] = 0;
        *(uint64_u *)&local_bd8[24] = 0;
        *(uint32_u *)&local_bd8[37] = 1;
        *(uint8_t *)&local_bd8[41] = 1;
        *(uint64_u *)&local_bd8[44] = 0;
        *(uint64_u *)&local_bd8[56] = 0;
        *(v256_u *)local_c58 = v256(0, 0, 0, 0);
        *(v256_u *)&local_c58[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c58[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c58[96] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_bd8[20] = 0xffffffff;
        *(uint32_u *)&local_bd8[16] = v2;
        v4 = v3->f0x4_32 + 1;
        v5 = 0xffffffffffffff40;
        for (;;) {
            if (v4 == 1) {
                v6 = ((struct s_14041bc50_35 *)(((char *)((void *)v3)) + 96));
                break;
            }
            v7 = (void *)v3->f0x8_64;
            v8 = v5 + 192;
            if (*(uint32_u *)(((char *)(v7)) + v5 + 336) == v2) {
                v6 = ((struct s_14041bc50_35 *)(((char *)(v7)) + v8));
                break;
            }
            v4 = v4 - 1;
            v5 = v8;
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_bd8)));
        for (;;) {
        continue_b9:
            if (v6->f0x94_32 == -1) break;
            sub_145eda890(((struct s_145eda890_0 *)(local_c58)), v2, v6);
            sub_145a84ca0(((struct s_141b79280_1 *)(local_c58)));
            v9 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
            v10 = v9->f0x4_32;
            v11 = v6->f0x94_32 + 1;
            for (;;) {
                if (v11 >= v10) break;
                v12 = (struct s_14333a020_33 *)(v9->f0x8_64 + (uint64_t)v11 * 192);
                if (v12->f0x90_32 == v6->f0x90_32) {
                    v6 = v12;
                    goto continue_b9;
                }
                v11 = v11 + 1;
            }
            v6 = ((struct s_14041bc50_35 *)(((char *)((void *)v9)) + 96));
        }
    continue_b15:
        v1 = v1 + 1;
    } while (v1 != 8);
    return;
}

void sub_14333a1b0(void)
{
    sub_142b25ef0(((struct s_1400262f0_0 *)(*(uint64_u *)&g_14a922f90)));
    if ((uint8_t)sub_1452d3cd0(((struct s_140500000_0 *)(*(uint64_u *)&g_149df78e0))) == 0) {
        sub_14333a1f0();
        sub_14333a020();
        sub_145b6a5e0(); return;
    }
    return;
}

void sub_14333a1f0(void)
{
    sub_14595fbc0();
    sub_143338ab0();
    sub_141d54ce0(((struct s_141d54ce0_0 *)(*(uint64_u *)&g_14a922f90)));
    sub_142ebf630(((struct s_141cc0aa0_0 *)(*(uint64_u *)&g_1498f84b8))); return;
}
