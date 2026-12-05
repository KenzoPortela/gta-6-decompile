#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145026bd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002d460.h"
#include "unsorted/140034d40.h"
#include "unsorted/140037f30.h"
#include "unsorted/140037fc0.h"
#include "unsorted/14003a7d0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/14004c030.h"
#include "unsorted/140051f40.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400542f0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1400c4170.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ea7f0.h"
#include "unsorted/1400f1480.h"
#include "unsorted/14010a790.h"
#include "unsorted/140137a60.h"
#include "unsorted/140137a80.h"
#include "unsorted/14016be90.h"
#include "unsorted/14016c040.h"
#include "unsorted/14016c3e0.h"
#include "unsorted/14016c440.h"
#include "unsorted/14016cf00.h"
#include "unsorted/14016cf40.h"
#include "unsorted/14016cf50.h"
#include "unsorted/14016d020.h"
#include "unsorted/140174d20.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140317110.h"
#include "unsorted/14044bc90.h"
#include "unsorted/14044bcb0.h"
#include "unsorted/14044bcd0.h"
#include "unsorted/14044bcf0.h"
#include "unsorted/14044bd10.h"
#include "unsorted/1407a4e40.h"
#include "unsorted/140acba60.h"
#include "unsorted/140cb1870.h"
#include "unsorted/140ddc690.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/141734500.h"
#include "unsorted/1421591b3.h"
#include "unsorted/143400120.h"
#include "unsorted/1440aa8b0.h"
#include "unsorted/144348e90.h"
#include "unsorted/14437eb80.h"
#include "unsorted/144cd5f10.h"
#include "unsorted/144cd7cb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144dd5810.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144deb740.h"
#include "unsorted/144dec2a0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e4a420.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ee2e60.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f389f0.h"
#include "unsorted/144f38a80.h"
#include "unsorted/144f38b80.h"
#include "unsorted/144f64ca0.h"
#include "unsorted/144f82240.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f9e980.h"
#include "unsorted/144f9ec60.h"
#include "unsorted/144fc23a0.h"
#include "unsorted/144ff9810.h"
#include "unsorted/145088850.h"
#include "unsorted/145247300.h"
#include "unsorted/1452f8e50.h"
#include "unsorted/1453aea30.h"
#include "unsorted/14546d4f0.h"
#include "unsorted/1456aa260.h"

int8_t class_1466781c0::vf2(struct s_140006c10_32 *a2)
{
    int32_t v1, v5, v8, v12;
    uint16_t v2, v3, v16, v17;
    struct s_145026bd0_32 *v4;
    uint64_t v6, v7, v9, v10, v14, v18;
    void *v11, *v15;
    uint32_t v13;

    v1 = this->f0x18_32;
    v2 = this->f0x8_16;
    if ((*(uint8_t *)(*(uint64_u *)(v1 > -1 ? (uint64_t)&g_149fe5f78 : (uint64_t)&g_149fe64f0) + ((uint32_t)v1 & 0x7fffffff) + 8) & 8) != 0) {
        v3 = (uint32_t)v2 | 8;
    } else {
        v3 = (uint32_t)v2 & 0xfff7;
    }
    this->f0x8_16 = v3;
    v4 = (struct s_145026bd0_32 *)sub_145026d20(this);
    if (v4 == NULL) {
        v5 = this->f0x18_32;
        v6 = *(uint64_u *)&g_149fe5f78;
        v7 = *(uint64_u *)&g_149fe64f0;
        v8 = *(uint32_u *)((v5 < 0 ? v7 : v6) + ((uint64_t)(uint32_t)v5 & 0x7fffffff) + 28);
        v9 = (uint64_t)(uint32_t)v8 & 0x7fffffff;
        if (v9 != 0) {
            v10 = (v8 < 0 ? v7 : v6) + v9;
            v11 = (void *)(v10 + 8);
            *(uint8_t *)v11 = *(uint8_t *)v11 | 0x20;
            v12 = *(uint32_u *)(v10 + 28);
            for (;;) {
                v13 = (uint32_t)v12 & 0x7fffffff;
                if (v13 == 0) break;
                v14 = (v12 < 0 ? v7 : v6) + v13;
                v15 = (void *)(v14 + 8);
                *(uint8_t *)v15 = *(uint8_t *)v15 | 0x20;
                v12 = *(uint32_u *)(v14 + 28);
            }
        }
        v16 = this->f0x8_16;
        if (((uint8_t)v16 & 8) != 0) {
            v17 = (uint32_t)v16 & 0xffef;
        } else {
            v17 = (uint32_t)v16 | 0x10;
        }
        this->f0x8_16 = v17;
    } else {
        v18 = *(uint64_u *)(v4->f0x0_64 + 16);
        if (v18 != (uint64_t)class_146727850__vf2) {
            if (v18 != (uint64_t)class_146721410__vf2) {
                if (v18 != (uint64_t)sub_140004380) {
                    ((fn_t)v18)(v4);
                }
            } else {
                class_146721410__vf2((struct class_146721410 *)v4);
            }
        } else {
            class_146727850__vf2((struct class_146727850 *)v4);
        }
    }
    this->f0x48_32 = a2->f0xc_32;
    return 1;
}

void class_146727850__vf2(struct class_146727850 *self)
{
    sub_145026d80(self); return;
}

struct s_145026d60_2 *sub_145026d20(struct s_145026d20_0 *a1)
{
    void *v1;
    struct s_145026d60_2 *v2;
    uint64_t v3;

    if (a1->f0x4d_8 == 0) {
        return (struct s_145026d60_2 *)a1->f0x40_64;
    }
    v1 = *(ptr_u *)&g_149fe6508;
    v2 = (struct s_145026d60_2 *)a1->f0x40_64;
    v3 = *(uint64_u *)(*(uint64_u *)v1 + 32);
    if (v3 == (uint64_t)class_146402000__vf4) {
        return ((struct s_145026d60_2 *)(class_146402000__vf4(((uint64_t)((struct class_146402000 *)__noarg)), __noarg, v2)));
    }
    return ((struct s_145026d60_2 *)(((fn_t)v3)(v1, (uint32_t)(int8_t)a1->f0x4c_8, v2)));
}

uint64_t class_146402000__vf4(uint64_t a1, uint64_t a2, struct s_145026d60_2 *a3)
{
    if (a3 == NULL) {
        return 0;
    }
    if ((a3->f0x4a_8 & 1) != 0) {
        a3 = (struct s_145026d60_2 *)a3->f0x50_64;
    }
    return (uint64_t)a3;
}

void sub_145026d80(struct class_146727850 *a1)
{
    struct s_145026d80_32 *v1;
    uint64_t v2, v4, v5, v6;
    void *v3;

    ((struct class_146727850 *)(a1))->sub_145026e60();
    if ((a1->f0xa9d_8 & 0x20) == 0) {
        v1 = (struct s_145026d80_32 *)a1->f0x6c8_64;
        v2 = sub_14016c3e0(v1->f0x16_16, ((struct s_14016c3e0_1 *)(v1->f0x30_64)));
        a1->f0xa9d_8 = (a1->f0xa9d_8 & 0x7f) | ((uint8_t)v2 << 7);
    }
    if (a1->f0x380_32 != 4 || (a1->f0x5fa_8 & 2) == 0) {
        sub_145026ee0(a1, 0);
    }
    v3 = (void *)a1->f0x40_64;
    if ((uint8_t)sub_144ee2e60(v3, 14) != 0) {
        return;
    }
    if (*(uint8_t *)(a1->f0x6c8_64 + 76) == 28) {
        if ((uint8_t)sub_144fc2800(((uint64_t)v3 & 0xffffffffffffff00) | a1->f0x5fa_8) != 0) {
            v4 = a1->f0x6e0_64;
            v5 = ((uint64_t)(sub_1450278b0(a1)));
            sub_145026e70(((struct s_14016c040_0 *)(((char *)((void *)a1)) + 80)), ((struct class_1467236a0 *)(a1->f0x30_64)), v5, v4);
        }
        v6 = ((struct class_146727850 *)(a1))->sub_14016c440();
        a1->f0xa9e_8 = (a1->f0xa9e_8 & 0xfe) | (uint8_t)v6;
    }
    return;
}

void class_146727850::sub_145026e60()
{
    this->f0xa9e_8 = this->f0xa9e_8 & 0xfc;
    return;
}

void sub_145026e70(struct s_145026e70_0 *a1, struct s_144cd7cb0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;

    v1 = sub_145026ec0(a1->f0x58c_8, a1->f0x58d_8);
    sub_14016be90(((struct s_14016be90_0 *)(a1)), a2, (uint32_t)v1, a3, a4);
    return;
}

int32_t sub_145026ec0(uint8_t a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1 != 9 ? (uint32_t)a1 : 7;
    return (uint8_t)v1 != 7 ? v1 : (uint32_t)a2;
}

void sub_145026ee0(struct s_145026ee0_0 *a1, uint64_t a2)
{
    struct s_145026ee0_32 *v1;
    uint128_t v2;
    uint64_t v3;
    void *v4;
    uint32_t v5;
    uint32_t local_3c;

    v1 = (struct s_145026ee0_32 *)a1->f0x40_64;
    if ((v1->f0x64c_8 & 1) != 0) {
        v2 = 0x447a0000;
    } else {
        v2 = sub_145027180(v1);
    }
    local_3c = a1->f0x7d8_32;
    v3 = ((uint64_t)(sub_1450278b0(a1)));
    v4 = ((char *)((void *)a1)) + 80;
    sub_14016c040(((struct s_14016c040_0 *)(v4)), v2, &local_3c, a1->f0x6b0_64, (a1->f0xa9d_8 & 0x20) == 0, a1->f0x30_64, a2, v3);
    if (a1->f0x380_32 != 4) {
        sub_145027190(a1, local_3c);
        if (a1->f0x380_32 == 0) {
            return;
        }
    }
    sub_145027bd0(v4, ((struct s_1407a4fd0_1 *)(((char *)((void *)a1)) + 1796)));
    sub_145027770(v4, ((struct s_1400542f0_0 *)(((char *)((void *)a1)) + 1880)));
    sub_145027650(((struct s_14016c040_0 *)(v4)), ((struct s_1400542f0_0 *)(((char *)((void *)a1)) + 1912)));
    sub_145027350(((struct s_14016c040_0 *)(v4)), ((struct s_140005030_32 *)(((char *)((void *)a1)) + 1940)));
    sub_145027330(((struct s_145027330_0 *)(v4)), ((struct s_140317be0_1 *)(((char *)((void *)a1)) + 2668)));
    sub_1450276b0(((struct s_1450276b0_0 *)(v4)), ((struct s_1450276b0_1 *)(((char *)((void *)a1)) + 2692)));
    sub_145027240(((struct s_14016c040_0 *)(v4)), ((struct s_140143bb0_42 *)(((char *)((void *)a1)) + 2703)));
    v5 = a1->f0x548_32;
    a1->f0x79c_32 = a1->f0x540_32;
    a1->f0x7a4_32 = v5;
    sub_145027370(v4, ((char *)((void *)a1)) + 2682);
    sub_1450271e0(v4, ((char *)((void *)a1)) + 2686);
    sub_145027200(v4, ((char *)((void *)a1)) + 2690);
    sub_145027260(((struct s_14016c040_0 *)(v4)), ((struct s_140143bb0_42 *)(((char *)((void *)a1)) + 2706)));
    a1->f0x7a8_32 = (uint32_t)sub_1450275c0(((struct s_14016c040_0 *)(v4)));
    a1->f0x7ac_32 = (uint32_t)sub_1450273a0(((struct s_14016c040_0 *)(v4)), 0);
    a1->f0x7b0_32 = (uint32_t)sub_1450273a0(((struct s_14016c040_0 *)(v4)), 1);
    a1->f0x7b4_32 = (uint32_t)sub_145027530(((struct s_14016c040_0 *)(v4)));
    a1->f0x7b8_32 = (uint32_t)sub_145027570(((struct s_14016c040_0 *)(v4)));
    a1->f0x7bc_32 = (uint32_t)sub_145027440(((struct s_14016c040_0 *)(v4)), 0);
    a1->f0x7c0_32 = (uint32_t)sub_145027440(((struct s_14016c040_0 *)(v4)), 1);
    a1->f0x7a0_32 = a1->f0x544_32;
    sub_145027220(v4, ((char *)((void *)a1)) + 2688);
    a1->f0x7c8_32 = (uint32_t)sub_1450271a0(v4, 0);
    a1->f0x7cc_32 = (uint32_t)sub_1450271a0(v4, 1);
    a1->f0x7d0_32 = (uint32_t)sub_1450271a0(v4, 2);
    a1->f0x7d4_32 = (uint32_t)sub_1450271a0(v4, 3);
    sub_145027a70(a1, (a1->f0xa9d_8 & 0x20) == 0); return;
}

float sub_145027180(struct s_145027180_0 *a1)
{
    if (a1 == NULL) {
        return 0.0f;
    }
    return as_f32(a1->f0x68_32);
}

void sub_145027190(struct s_145027190_0 *a1, float a2)
{
    a1->f0x7d8_32 = as_u32(a2);
    return;
}

float sub_1450271a0(void *a1, uint32_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_145027280(a1, a2);
    v2 = as_f32((uint32_t)sub_145027d60(a1, *(uint32_u *)(g_1467237c0 + ((uint64_t)a2 << 2)))) * as_f32((uint32_t)v1);
    return v2;
}

int8_t sub_1450271e0(void *a1, void *a2)
{
    uint8_t v1;

    *(uint8_t *)a2 = *(uint8_t *)(((char *)(a1)) + 1440);
    v1 = *(uint8_t *)(((char *)(a1)) + 1441);
    *(uint8_t *)(((char *)(a2)) + 1) = v1;
    return v1;
}

int8_t sub_145027200(void *a1, void *a2)
{
    uint8_t v1;

    *(uint8_t *)a2 = *(uint8_t *)(((char *)(a1)) + 1444);
    v1 = *(uint8_t *)(((char *)(a1)) + 1445);
    *(uint8_t *)(((char *)(a2)) + 1) = v1;
    return v1;
}

int8_t sub_145027220(void *a1, void *a2)
{
    uint8_t v1;

    *(uint8_t *)a2 = *(uint8_t *)(((char *)(a1)) + 1442);
    v1 = *(uint8_t *)(((char *)(a1)) + 1443);
    *(uint8_t *)(((char *)(a2)) + 1) = v1;
    return v1;
}

int16_t sub_145027240(struct s_145027240_0 *a1, struct s_145027240_1 *a2)
{
    uint16_t v1;

    a2->f0x2_8 = a1->f0x30e_8;
    v1 = a1->f0x30c_16;
    a2->f0x0_16 = v1;
    return v1;
}

void sub_145027260(struct s_145027260_0 *a1, struct s_145027260_1 *a2)
{
    a2->f0x2_8 = a1->f0x315_8;
    a2->f0x0_16 = a1->f0x313_16;
    return;
}

float sub_145027280(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    float v3, v5, v6;
    void *v4;

    v1 = a2;
    v2 = v1 << 2;
    v3 = *(float_u *)(((char *)(a1)) + v2 + 1392);
    if (*(uint8_t *)(((char *)(a1)) + *(uint32_u *)(g_1467237c0 + v2) + 736) == 0) {
        v4 = ((char *)(a1)) + (v1 << 3);
        v5 = *(float_u *)(((char *)(v4)) + 1360);
        return f32_fma(v3, *(float_u *)(((char *)(v4)) + 1364) - v5, v5);
    }
    if (v3 > 0.0f) {
        if (1.0f > v3) {
            v6 = as_f32((uint32_t)as_u128(cosf(v3 * 3.1415927f))) * 0.5f;
        } else {
            v6 = -0.5f;
        }
    } else {
        v6 = 0.5f;
    }
    v3 = 0.5f - v6;
    v4 = ((char *)(a1)) + (v1 << 3);
    v5 = *(float_u *)(((char *)(v4)) + 1360);
    return f32_fma(v3, *(float_u *)(((char *)(v4)) + 1364) - v5, v5);
}

void sub_145027330(struct s_145027330_0 *a1, struct s_145027330_1 *a2)
{
    uint64_t v1;

    v1 = a1->f0x58e_64;
    a2->f0x6_64 = a1->f0x594_64;
    a2->f0x0_64 = v1;
    return;
}

float sub_145027350(struct s_145027350_0 *a1, struct s_145027350_1 *a2)
{
    uint32_t v1;

    a2->f0x0_32 = a1->f0x4e8_32;
    v1 = a1->f0x4ec_32;
    a2->f0x4_32 = v1;
    return as_f32(v1);
}

int8_t sub_145027370(void *a1, void *a2)
{
    uint8_t v1;

    *(uint8_t *)a2 = *(uint8_t *)(((char *)(a1)) + 1436);
    *(uint8_t *)(((char *)(a2)) + 1) = *(uint8_t *)(((char *)(a1)) + 1437);
    *(uint8_t *)(((char *)(a2)) + 2) = *(uint8_t *)(((char *)(a1)) + 1438);
    v1 = *(uint8_t *)(((char *)(a1)) + 1439);
    *(uint8_t *)(((char *)(a2)) + 3) = v1;
    return v1;
}

float sub_1450273a0(struct s_1450273a0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    float v2, v4, v5;
    void *v3;

    v1 = a2;
    v2 = *(float_u *)(((char *)((void *)a1)) + (v1 << 2) + 1316);
    if (a1->f0x2e0_8 == 0) {
        v3 = ((char *)((void *)a1)) + (v1 << 3);
        v4 = *(float_u *)(((char *)(v3)) + 1300);
        return f32_fma(v2, *(float_u *)(((char *)(v3)) + 1304) - v4, v4);
    }
    if (!(v2 > 0.0f)) {
        v5 = 0.5f;
        v2 = 0.5f - v5;
        v3 = ((char *)((void *)a1)) + (v1 << 3);
        v4 = *(float_u *)(((char *)(v3)) + 1300);
        return f32_fma(v2, *(float_u *)(((char *)(v3)) + 1304) - v4, v4);
    }
    if (!(1.0f > v2)) {
        v5 = -0.5f;
    } else {
        v5 = as_f32((uint32_t)as_u128(cosf(v2 * 3.1415927f))) * 0.5f;
    }
    v2 = 0.5f - v5;
    v3 = ((char *)((void *)a1)) + (v1 << 3);
    v4 = *(float_u *)(((char *)(v3)) + 1300);
    return f32_fma(v2, *(float_u *)(((char *)(v3)) + 1304) - v4, v4);
}

float sub_145027440(struct s_145027440_0 *a1, uint32_t a2)
{
    float v1, v2;

    if ((a1->f0x5ac_8 & 8) != 0) {
        v1 = as_f32((uint32_t)sub_1452f9400(a1, a2));
    } else {
        v1 = as_f32((uint32_t)sub_1450274a0(a1));
    }
    v2 = as_f32((uint32_t)sub_145027d60(a1, 16 - (uint32_t)(a2 == 0))) * v1;
    return v2;
}

float sub_1450274a0(struct s_1450274a0_0 *a1)
{
    float v1, v2, v3;

    v1 = a1->f0x534_f32;
    if (a1->f0x2e0_8 == 0) {
        v2 = a1->f0x52c_f32;
        return f32_fma(v1, a1->f0x530_f32 - v2, v2);
    }
    if (v1 > 0.0f) {
        if (!(1.0f > v1)) {
            v3 = -0.5f;
        } else {
            v3 = as_f32((uint32_t)as_u128(cosf(v1 * 3.1415927f))) * 0.5f;
        }
    } else {
        v3 = 0.5f;
    }
    v1 = 0.5f - v3;
    v2 = a1->f0x52c_f32;
    return f32_fma(v1, a1->f0x530_f32 - v2, v2);
}

float sub_145027530(struct s_1450274a0_0 *a1)
{
    uint128_t v1;
    float v2;

    v1 = sub_1450274a0(a1);
    v2 = as_f32((uint32_t)sub_145027d60(a1, 0)) * as_f32((uint32_t)v1);
    return v2;
}

float sub_145027570(struct s_145027570_0 *a1)
{
    float v1, v2;

    if ((a1->f0x5ac_8 & 0x10) != 0) {
        v1 = as_f32((uint32_t)sub_1452f94b0(a1));
    } else {
        v1 = 1.0f;
    }
    v2 = as_f32((uint32_t)sub_145027d60(a1, 1)) * v1;
    return v2;
}

float sub_1450275c0(struct s_1450275c0_0 *a1)
{
    float v1, v2, v3;

    v1 = a1->f0x510_f32;
    if (a1->f0x2e0_8 == 0) {
        v2 = a1->f0x508_f32;
        return f32_fma(v1, a1->f0x50c_f32 - v2, v2);
    }
    if (!(v1 > 0.0f)) {
        v3 = 0.5f;
        v1 = 0.5f - v3;
        v2 = a1->f0x508_f32;
        return f32_fma(v1, a1->f0x50c_f32 - v2, v2);
    }
    if (!(1.0f > v1)) {
        v3 = -0.5f;
    } else {
        v3 = as_f32((uint32_t)as_u128(cosf(v1 * 3.1415927f))) * 0.5f;
    }
    v1 = 0.5f - v3;
    v2 = a1->f0x508_f32;
    return f32_fma(v1, a1->f0x50c_f32 - v2, v2);
}

float sub_145027650(struct s_145027650_0 *a1, struct s_145027650_1 *a2)
{
    uint32_t v1;

    a2->f0x0_32 = a1->f0x4cc_32;
    a2->f0x4_32 = a1->f0x4d0_32;
    a2->f0x8_32 = a1->f0x4d4_32;
    a2->f0xc_32 = a1->f0x4d8_32;
    a2->f0x10_32 = a1->f0x4dc_32;
    a2->f0x14_32 = a1->f0x4e0_32;
    v1 = a1->f0x4e4_32;
    a2->f0x18_32 = v1;
    return as_f32(v1);
}

uint64_t sub_1450276b0(struct s_1450276b0_0 *a1, struct s_1450276b0_1 *a2)
{
    uint64_t v1;
    uint8_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    a2->f0x7_32 = a1->f0x308_32;
    v1 = a1->f0x301_64;
    a2->f0x0_64 = v1;
    if ((a1->f0x5aa_8 & 0x40) == 0 || a1->f0x330_32 != 1) {
        return v1;
    }
    v2 = a1->f0x44_8;
    if (v2 < 3) {
        a2->f0x0_8 = v2;
    }
    v3 = a1->f0x5c_8;
    if (v3 < 3) {
        a2->f0x1_8 = v3;
    }
    v4 = a1->f0x8c_8;
    if (v4 < 3) {
        a2->f0x2_8 = v4;
    }
    v5 = a1->f0xbc_8;
    if (v5 < 3) {
        a2->f0x3_8 = v5;
    }
    v6 = a1->f0x2c_8;
    if (v6 < 3) {
        a2->f0x4_8 = v6;
    }
    v7 = a1->f0x14_8;
    if (v7 < 3) {
        a2->f0x5_8 = v7;
    }
    v8 = a1->f0x74_8;
    if (v8 < 3) {
        a2->f0x6_8 = v8;
    }
    v9 = a1->f0xa4_8;
    if (v9 < 3) {
        a2->f0x7_8 = v9;
    }
    v10 = a1->f0x8c_8;
    if (v10 < 3) {
        a2->f0x8_8 = v10;
    }
    v11 = a1->f0xbc_8;
    if (v11 < 3) {
        a2->f0x9_8 = v11;
    }
    v12 = a1->f0xd4_8;
    v1 = (v1 & 0xffffffffffffff00) | v12;
    if (v12 <= 2) {
        a2->f0xa_8 = v12;
    }
    return v1;
}

void sub_145027770(void *a1, struct s_145027770_1 *a2)
{
    a2->f0x0_32 = (uint32_t)sub_145027800(a1, 0);
    a2->f0x4_32 = (uint32_t)sub_145027800(a1, 1);
    a2->f0x8_32 = (uint32_t)sub_145027800(a1, 2);
    a2->f0xc_32 = (uint32_t)sub_145027800(a1, 3);
    a2->f0x10_32 = (uint32_t)sub_145027800(a1, 4);
    a2->f0x14_32 = (uint32_t)sub_145027800(a1, 5);
    a2->f0x18_32 = (uint32_t)sub_145027800(a1, 6);
    return;
}

float sub_145027800(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    float v3, v5, v6;
    void *v4;

    v1 = a2;
    v2 = v1 << 2;
    v3 = *(float_u *)(((char *)(a1)) + v2 + 1200);
    if (*(uint8_t *)(((char *)(a1)) + *(uint32_u *)(g_146723770 + v2) + 736) == 0) {
        v4 = ((char *)(a1)) + (v1 << 3);
        v5 = *(float_u *)(((char *)(v4)) + 1144);
        return f32_fma(v3, *(float_u *)(((char *)(v4)) + 1148) - v5, v5);
    }
    if (v3 > 0.0f) {
        if (!(1.0f > v3)) {
            v6 = -0.5f;
        } else {
            v6 = as_f32((uint32_t)as_u128(cosf(v3 * 3.1415927f))) * 0.5f;
        }
    } else {
        v6 = 0.5f;
    }
    v3 = 0.5f - v6;
    v4 = ((char *)(a1)) + (v1 << 3);
    v5 = *(float_u *)(((char *)(v4)) + 1144);
    return f32_fma(v3, *(float_u *)(((char *)(v4)) + 1148) - v5, v5);
}

void *sub_1450278b0(struct s_1450278b0_0 *a1)
{
    struct s_1450278b0_32 *v1, *v14;
    struct class_1467236c0 *v2, *v10, *v12, *v15;
    struct s_1450278b0_33 *v3;
    uint64_t v4, v5, v6, v8;
    bool v7, v11;
    void *v9, *v13;

    v1 = (struct s_1450278b0_32 *)a1->f0x6d8_64;
    if (v1 != NULL) {
        if (v1->f0x228_8 != 1) {
            return (void *)a1->f0x6d8_64;
        }
        v2 = (struct class_1467236c0 *)a1->f0x6e8_64;
        if (v2 != NULL) {
            return ((char *)((void *)v2)) + 16;
        }
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abc3b10));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 != 0x1fffe) goto continue_14502791b;
        L_145027a2b:
            v2 = (struct class_1467236c0 *)a1->f0x6e8_64;
            if (v2 != NULL) break;
            return (void *)a1->f0x6d8_64;
        continue_14502791b:
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = v3->f0x20_64;
            v7 = v4 == v6;
            v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
            if (v4 == v6) {
                v3->f0x10_32 = v3->f0x10_32 + 1;
                v8 = v3->f0x28_64 + v5;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
                v9 = (void *)v3->f0x0_64;
                v10 = ((struct class_1467236c0 *)(((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4));
                v11 = v9 == NULL;
                if (v11 || v3->f0x18_64 == 0) {
                    if (v11) goto L_145027a2b;
                } else {
                    sub_14004c030(v3, v10);
                }
                ((struct class_1467236c0 *)(v10))->ctor();
                v2 = (struct class_1467236c0 *)a1->f0x6e8_64;
                if (v2 == v10) break;
                v10->vt->vf1(v10);
                v12 = (struct class_1467236c0 *)a1->f0x6e8_64;
                if (v12 != NULL) {
                    v12->vt->vf2_deleting_dtor(v12);
                }
                a1->f0x6e8_64 = (uint64_t)v10;
                v2 = v10;
                break;
            }
            v4 = v7 ? v4 : v6;
        }
        v13 = (void *)sub_144f12500(*(uint32_u *)(a1->f0x6b0_64 + 156));
        if (v13 != NULL) {
            ((struct class_1467236c0 *)(v2))->sub_140174d20(v13);
            v2 = (struct class_1467236c0 *)a1->f0x6e8_64;
        }
        v14 = (struct s_1450278b0_32 *)a1->f0x6d8_64;
        if (v14->f0x229_8 == 1) {
            ((struct class_1467236c0 *)(v2))->sub_144cd5f10(((struct s_1443651b0_1 *)(v14)));
            v2 = (struct class_1467236c0 *)a1->f0x6e8_64;
        }
        return ((char *)((void *)v2)) + 16;
    }
    v15 = (struct class_1467236c0 *)a1->f0x6e8_64;
    if (v15 != NULL) {
        v15->vt->vf2_deleting_dtor(v15);
        a1->f0x6e8_64 = 0;
    }
    return (void *)a1->f0x6d8_64;
}

void sub_145027a70(struct s_145027a70_0 *a1, uint8_t a2)
{
    uint64_t v1;
    float v2, v5, v16, v17, v18, v19;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v15;
    struct s_145027a70_33 *v14;

    v1 = sub_144e63d10(*(uint32_u *)(a1->f0x6b0_64 + 156));
    if (v1 == 0) {
        if (*(uint8_t *)&g_14abbea24 == 0) {
            v2 = 0.0f;
            v3 = rcpps(u128(0x3f0000003f000000, 0x3f0000003f000000));
            v4 = v_fmuladd32x4(v_fneg32x4(v3), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v5 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v4), as_f32((uint32_t)v3), as_f32((uint32_t)v3)) * v2, 0.0f), 1.0f);
            a1->f0x7c4_f32 = v5;
            return;
        }
        v6 = 0;
        v7 = 0;
    } else {
        v8 = *(uint128_t *)(v1 + 1568);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (*(uint8_t *)&g_14abbea24 != 1) {
            v2 = as_f32((uint32_t)v6);
            v3 = rcpps(u128(0x3f0000003f000000, 0x3f0000003f000000));
            v4 = v_fmuladd32x4(v_fneg32x4(v3), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v5 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v4), as_f32((uint32_t)v3), as_f32((uint32_t)v3)) * v2, 0.0f), 1.0f);
            a1->f0x7c4_f32 = v5;
            return;
        }
        v11 = *(uint128_t *)(v1 + 1584);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    }
    v14 = (struct s_145027a70_33 *)a1->f0x40_64;
    if ((v14->f0x64c_8 & 1) != 0 || a2 != 0) {
        v15 = 0x447a0000;
    } else {
        v15 = sub_145027180(v14);
    }
    v16 = *(float_u *)&g_14abbea1c;
    v17 = *(float_u *)&g_14abbea20;
    v18 = *(float_u *)&g_14abbea18;
    if (((uint8_t)((uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v16 * v16), v6) | (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v17 * v17), v7)) & 1) == 0) {
        v18 = as_f32(as_u32(v18) ^ 0x80000000);
    }
    v19 = f32_fma(v18, as_f32((uint32_t)v15), a1->f0x7c4_f32);
    v5 = as_f32((uint32_t)(~insert128(v15, (uint32_t)-(int32_t)(v19 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v19)), 0, 32)));
    a1->f0x7c4_f32 = v5;
    return;
}

float sub_145027bd0(void *a1, struct s_145027bd0_1 *a2)
{
    uint128_t v1;

    a2->f0x0_32 = (uint32_t)sub_145027d60(a1, 0);
    a2->f0x4_32 = (uint32_t)sub_145027d60(a1, 1);
    a2->f0x8_32 = (uint32_t)sub_145027d60(a1, 2);
    a2->f0xc_32 = (uint32_t)sub_145027d60(a1, 3);
    a2->f0x10_32 = (uint32_t)sub_145027d60(a1, 4);
    a2->f0x14_32 = (uint32_t)sub_145027d60(a1, 5);
    a2->f0x18_32 = (uint32_t)sub_145027d60(a1, 6);
    a2->f0x1c_32 = (uint32_t)sub_145027d60(a1, 7);
    a2->f0x20_32 = (uint32_t)sub_145027d60(a1, 8);
    a2->f0x24_32 = (uint32_t)sub_145027d60(a1, 9);
    a2->f0x28_32 = (uint32_t)sub_145027d60(a1, 10);
    a2->f0x2c_32 = (uint32_t)sub_145027d60(a1, 11);
    a2->f0x30_32 = (uint32_t)sub_145027d60(a1, 12);
    a2->f0x34_32 = (uint32_t)sub_145027d60(a1, 13);
    a2->f0x38_32 = (uint32_t)sub_145027d60(a1, 14);
    a2->f0x3c_32 = (uint32_t)sub_145027d60(a1, 15);
    a2->f0x40_32 = (uint32_t)sub_145027d60(a1, 16);
    a2->f0x44_32 = (uint32_t)sub_145027d60(a1, 17);
    a2->f0x48_32 = (uint32_t)sub_145027d60(a1, 18);
    a2->f0x4c_32 = (uint32_t)sub_145027d60(a1, 19);
    v1 = sub_145027d60(a1, 20);
    a2->f0x50_32 = v1;
    return as_f32((uint32_t)v1);
}

float sub_145027d60(void *a1, int32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    float v3, v5, v6;
    void *v4;

    if (a2 > 20) {
        v1 = 0;
    } else {
        v2 = a2;
        v3 = *(float_u *)(((char *)(a1)) + (v2 << 2) + 1060);
        if (*(uint8_t *)(((char *)(a1)) + v2 + 736) == 0) {
            v4 = ((char *)(a1)) + (v2 << 3);
            v5 = *(float_u *)(((char *)(v4)) + 892);
            return f32_fma(v3, *(float_u *)(((char *)(v4)) + 896) - v5, v5);
        }
        if (!(v3 > 0.0f)) {
            v6 = 0.5f;
        } else if (1.0f > v3) {
            v6 = as_f32((uint32_t)as_u128(cosf(v3 * 3.1415927f))) * 0.5f;
        } else {
            v6 = -0.5f;
        }
        v3 = 0.5f - v6;
        v4 = ((char *)(a1)) + (v2 << 3);
        v5 = *(float_u *)(((char *)(v4)) + 892);
        v1 = as_u32(f32_fma(v3, *(float_u *)(((char *)(v4)) + 896) - v5, v5));
    }
    return as_f32(v1);
}

void class_146721410__vf2(struct class_146721410 *self)
{
    struct s_145027e10_32 *v1, *v13;
    void *v2, *v28, *v31, *v34, *v36, *v37;
    uint64_t v3, v8, v11, v12, v14, v23, v25, v29, v32, v35;
    int32_t v4, v9, v10;
    uint8_t v5, v15, v17, v21, v26;
    struct s_145027e10_35 *v6, *v7;
    struct s_14016dc90_0 *v16;
    struct s_145027e10_36 *v18;
    struct s_14016cf40_0 *v19;
    struct s_145027e10_37 *v20;
    struct s_145027e10_38 *v22;
    struct s_144f64ca0_0 *v24;
    uint32_t v27, v30, v33;
    float v38, v39, v40, v41;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[40];

    if ((*(uint8_t *)(self->f0x408_64 + 333) & 1) != 0) {
        return;
    }
    sub_14016d020(self);
    v1 = (struct s_145027e10_32 *)self->f0x408_64;
    if ((uint8_t)sub_14016d080(((struct class_146721a30 *)(v1)), self->f0x482_8) == 0) {
        v1->f0x58_8 = v1->f0x58_8 | 2;
    } else {
        sub_14016d2d0(self);
        sub_14016d0c0(self);
        v2 = *(ptr_u *)(self->f0x40_64 + 8);
        v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3 + 1;
        v4 = 0xff000000;
        do {
            v5 = *(uint8_t *)(((char *)(v2)) + ((v4 >> 24) + v3) + 24);
            v4 = v4 + 16777216;
        } while (v5 == 30);
        sub_14016d040(((struct s_14016d040_0 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)v5 << 3) + 160))), ((struct s_1400095e0_35 *)(local_80)));
        sub_14016f060(self, ((struct s_1400065c0_32 *)(local_80)));
        sub_144e2aa90(local_80);
        v6 = (struct s_145027e10_35 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(*(uint32_u *)(self->f0x410_64 + 156)))));
        v7 = ((struct s_145027e10_35 *)(*(ptr_u *)&g_14abbef18));
        if (v7 != v6) {
            v8 = v6->f0x48_64;
            if (v8 == 0) {
                v9 = v6->f0x88_32;
                v10 = 0;
                for (;;) {
                    if (v10 < v9) {
                        v6 = (struct s_145027e10_35 *)v6->f0x80_64;
                        if (v6 != NULL) {
                            v8 = v6->f0x48_64;
                            if (v8 != 0) break;
                            goto continue_14502820f;
                        }
                    }
                    v11 = v7->f0x48_64;
                    v8 = v11 != 0 ? v11 : (uint64_t)&g_14abbef80;
                    break;
                continue_14502820f:
                    v10 = v10 + 1;
                }
            }
        } else {
            v12 = v6->f0x48_64;
            v8 = v12 != 0 ? v12 : (uint64_t)&g_14abbef80;
        }
        local_88 = v8;
        if ((uint8_t)sub_14016fd00(self, ((void *)(v8))) == 0) {
            return;
        }
        v13 = (struct s_145027e10_32 *)self->f0x408_64;
        if ((uint8_t)sub_1453aea30(((struct s_1400cb560_0 *)(self->f0x40_64)), (uint16_t)v13->f0x14c_32) == 0) {
            return;
        }
        v14 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)self->f0x410_64)));
        if (v14 == 0) {
            return;
        }
        v15 = *(uint8_t *)(v14 + *(uint8_t *)&g_14abc3b50 + 192);
        if (v15 == 255) {
            return;
        }
        v16 = ((struct s_140003ab0_36 *)(*(ptr_u *)(v14 + ((uint64_t)v15 << 3) + 16)));
        if (v16 == NULL) {
            return;
        }
        v17 = *(uint8_t *)(v14 + *(uint8_t *)&g_14abc3ac0 + 192);
        if (v17 == 255) {
            return;
        }
        v18 = ((struct s_1400c82f0_32 *)(*(ptr_u *)(v14 + ((uint64_t)v17 << 3) + 16)));
        if (v18 == NULL) {
            return;
        }
        v19 = ((struct s_140015390_0 *)(*(ptr_u *)(v13->f0x30_64 + 40)));
        sub_14016cf40(v19);
        v20 = ((struct s_141734be0_32 *)(*(ptr_u *)(self->f0x408_64 + 48)));
        v21 = *(uint8_t *)(v14 + *(uint8_t *)&g_14abc3b60 + 192);
        if (v21 == 255) {
            local_90 = 0;
        } else {
            v22 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v14 + ((uint64_t)v21 << 3) + 16)));
            if (v22 == NULL) {
                local_90 = 0;
            } else {
                local_90 = v22->f0x20_64;
            }
        }
        v23 = v20->f0xc_32;
        v24 = (struct s_144f64ca0_0 *)v18->f0x20_64;
        if ((uint8_t)sub_14546d4f0(self) == 0) {
            sub_1401719b0(self, v16, ((struct s_1400189b0_35 *)(local_90)), v24);
            if (self->f0x2b8_f32 > 0.0f) {
                sub_1450283f0(((char *)((void *)self)) + 808, v19, v23);
            }
            sub_140172580(self, v16, ((struct s_1400189b0_35 *)(local_90)), v24);
            if (self->f0x2b4_f32 > 0.0f) {
                sub_1450283f0(((char *)((void *)self)) + 824, v19, v23);
                sub_1450283f0(((char *)((void *)self)) + 832, v19, v23);
            }
            sub_140173b30(self, v16, ((struct s_1400189b0_35 *)(local_90)), v24);
            if (!(self->f0x2b0_f32 > 0.0f)) goto L_b38;
            sub_1450283f0(((char *)((void *)self)) + 848, v19, v23);
            sub_1450283f0(((char *)((void *)self)) + 856, v19, v23);
            if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(self->f0x350_64))) == 0) {
                if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(self->f0x358_64))) == 0) goto L_b38;
            }
        } else {
            v25 = sub_145029a70(self, 0, v16, ((struct s_1400189b0_35 *)(local_90)), ((uint64_t)(v24)));
            v26 = (self->f0x2b0_f32 > 0.0f) & (uint8_t)v25;
            if (v26 != 0) {
                v27 = self->f0x36c_32;
                if (v27 != 0) {
                    v28 = (void *)self->f0x370_64;
                    v29 = (uint64_t)v27 << 3;
                    do {
                        if ((uint8_t)sub_14016cf00(v28, 0x647c1445) == 0) {
                            sub_1450283f0(v28, v19, v23);
                        }
                        v28 = ((char *)(v28)) + 8;
                        v29 = v29 - 8;
                    } while (v29 != 0);
                }
            }
            if ((uint8_t)sub_145029a70(self, 1, v16, ((struct s_1400189b0_35 *)(local_90)), ((uint64_t)(v24))) != 0) {
                if (self->f0x2b4_f32 > 0.0f) {
                    v30 = self->f0x37c_32;
                    if (v30 != 0) {
                        v31 = (void *)self->f0x380_64;
                        v32 = (uint64_t)v30 << 3;
                        do {
                            if ((uint8_t)sub_14016cf00(v31, 0x647c1445) == 0) {
                                sub_1450283f0(v31, v19, v23);
                            }
                            v31 = ((char *)(v31)) + 8;
                            v32 = v32 - 8;
                        } while (v32 != 0);
                    }
                }
            }
            if ((uint8_t)sub_145029a70(self, 2, v16, ((struct s_1400189b0_35 *)(local_90)), ((uint64_t)(v24))) != 0) {
                if (self->f0x2b8_f32 > 0.0f) {
                    v33 = self->f0x38c_32;
                    if (v33 != 0) {
                        v34 = (void *)self->f0x390_64;
                        v35 = (uint64_t)v33 << 3;
                        do {
                            if ((uint8_t)sub_14016cf00(v34, 0x647c1445) == 0) {
                                sub_1450283f0(v34, v19, v23);
                            }
                            v34 = ((char *)(v34)) + 8;
                            v35 = v35 - 8;
                        } while (v35 != 0);
                    }
                }
            }
            if (v26 == 0) goto L_b38;
        }
        sub_140170bf0(self, v16, ((struct s_1400189b0_35 *)(local_90)));
        v36 = (void *)local_88;
        v37 = ((char *)((void *)self)) + 792;
        v38 = *(float_u *)(((char *)(v36)) + ((uint64_t)self->f0x2fe_8 << 2) + 696);
        v39 = f32_fma(*(float_u *)(((char *)(v36)) + ((uint64_t)self->f0x2fc_8 << 2) + 696) - v38, self->f0x2d0_f32, v38);
        if (v39 > 0.0f) {
            sub_140acbf60(v37, v39);
            sub_1450283f0(v37, v19, v23);
        }
        v40 = *(float_u *)(((char *)(v36)) + ((uint64_t)self->f0x2ff_8 << 2) + 696);
        v41 = f32_fma(*(float_u *)(((char *)(v36)) + ((uint64_t)self->f0x2fd_8 << 2) + 696) - v40, self->f0x2d4_f32, v40);
        if (v41 > 0.0f) {
            sub_140acbf60(v37, v41);
            sub_1450283f0(((char *)((void *)self)) + 800, v19, v23);
        }
    L_b38:
        sub_14016d600(self, v16, ((struct s_1400189b0_35 *)(local_90)), v24);
        if ((uint8_t)sub_145029a10(self) != 0) {
            if (self->f0x2bc_f32 > 0.0f) {
                sub_1450283f0(((char *)((void *)self)) + 816, v19, v23);
            }
        }
    }
    return;
}

uint64_t sub_1450283f0(void *a1, struct s_145028570_0 *a2, uint32_t a3)
{
    struct s_1450283f0_32 *v1, *v3;
    uint64_t v2;
    struct s_1450297c0_1 *v4;

    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)a1))) == 0) {
        return 0;
    }
    v1 = ((struct s_14016dc20_32 *)(*(ptr_u *)a1));
    v1->f0x1a8_8 = 1;
    v2 = sub_1450284c0(((struct class_14633c140 *)(v1->f0x188_64)));
    v3 = ((struct s_14016dc20_32 *)(*(ptr_u *)a1));
    v4 = (struct s_1450297c0_1 *)v3->f0x198_64;
    sub_145028570(a2, ((struct s_1400525e0_35 *)(sub_145028480(((void *)(v3->f0x190_64))))), a3, v4, v2);
    return ((uint64_t)(sub_145028480(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 400))))));
}

void *sub_145028480(void *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return ((char *)(a1)) + 56;
}

int8_t sub_145028490(struct s_145028490_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_1450284c0(((struct class_14633c140 *)(a1->f0x188_64)));
        v1 = v2 != 0;
    }
    return v1;
}

uint64_t sub_1450284c0(struct s_1450284c0_0 *a1)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 32);
    if (v1 != (uint64_t)sub_145028510) {
        v2 = ((fn_t)v1)(a1, sub_145028510);
    } else {
        v2 = sub_145028510((struct class_14633c140 *)a1);
    }
    if (v2 != 0) {
        v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b50 + 192);
        if (v3 != 255) {
            return *(uint64_u *)(v2 + ((uint64_t)v3 << 3) + 16);
        }
    }
    return 0;
}

uint64_t sub_145028510(struct class_14633c140 *self)
{
    struct s_145028510_32 *v1;
    uint64_t v2;

    v1 = (struct s_145028510_32 *)sub_144dd0bd0(self->f0x28_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint64_u *)(v1->f0x0_64 + 288);
    if (v2 != (uint64_t)class_1462e6510__vf36) {
        return ((fn_t)v2)(v1);
    }
    return ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v1)));
}

void *class_1462e6510__vf36(struct class_1462e6510 *self)
{
    return (void *)self->f0xd8_64;
}

void sub_145028570(struct s_145028570_0 *a1, struct s_145028570_1 *a2, uint32_t a3, struct s_1450297c0_1 *a4, uint64_t a5)
{
    struct s_145028570_32 *v1;
    struct s_1450297e0_0 *v2;
    uint8_t local_48[32];

    v1 = (struct s_145028570_32 *)a5;
    v2 = (struct s_1450297e0_0 *)v1->f0x80_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_1450297e0(v2, a2, a3) == 0) {
            return;
        }
    }
    sub_145028620(a2, v1->f0x8c_32);
    *(uint32_u *)local_48 = a3;
    *(uint32_u *)&local_48[4] = 0;
    *(uint64_u *)&local_48[8] = 0xbf8000003f800000;
    *(uint32_u *)&local_48[16] = 0x3f800000;
    *(ptr_u *)&local_48[24] = a2;
    sub_145028630(((struct s_140034d40_0 *)(a1->f0x10_64)), a2->f0x40_32, ((struct s_145028650_2 *)(local_48)));
    if (a4 == NULL) {
        return;
    }
    sub_145028640(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, a4); return;
}

void sub_145028620(struct s_1440ab850_0 *a1, uint32_t a2)
{
    sub_145028a10(a1, a2); return;
}

void sub_145028630(struct s_145028650_0 *a1, uint32_t a2, struct s_145028650_2 *a3)
{
    sub_145028650(a1, a2, a3); return;
}

void sub_145028640(struct s_1450292a0_0 *a1, uint32_t a2, struct s_1450297c0_1 *a3)
{
    sub_1450292a0(a1, a2, a3); return;
}

void sub_145028650(struct s_145028650_0 *a1, uint32_t a2, struct s_145028650_2 *a3)
{
    struct s_145028650_32 *v1;
    uint64_t v2;

    if (a1->f0x18_8 != 1) {
        sub_145028dd0(a1, a2, a3->f0x0_32, a3, 0x3f800000);
    } else {
        sub_145028a80(a2, a3);
    }
    v1 = (struct s_145028650_32 *)a3->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_1450286b0()));
    sub_145028740(((struct s_145028740_0 *)(*(uint64_u *)v2)), ((struct s_1450289c0_1 *)(v1->f0x30_64))); return;
}

void *sub_1450286b0(void)
{
    uint64_t v1;
    void *v2;
    struct s_1450286b0_34 *v3;
    uint32_t v4;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4664;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e46398)));
        v3 = (struct s_1450286b0_34 *)sub_144f97130(24);
        if (v3 != NULL) {
            v3->f0x10_64 = 0;
            *(uint128_u *)v3 = 0;
        }
        v4 = *(uint32_u *)&g_149e46294;
        *(ptr_u *)v1 = v3;
        *(uint32_u *)&g_149e46294 = v4 + 1;
        *(uint64_u *)(g_149e46298 + ((uint64_t)v4 << 3)) = v1;
        sub_1456aa260(((struct s_140095400_0 *)(v3)));
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e46398)));
        v2 = *(ptr_u *)v1;
    }
    return v2;
}

uint64_t sub_145028740(struct s_145028740_0 *a1, struct s_1450289c0_1 *a2)
{
    uint64_t v1, v2, v7, v17, v21, v23, v24, v26;
    uint32_t v3, v6, v11, v12, v13, v14, v15, v16, v19, v25;
    struct s_145028740_32 *v4, *v10, *v18, *v20, *v22;
    bool v5;
    void *v8, *v9, *v27;

    v1 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
    v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    for (;;) {
        v3 = a1->f0x0_32;
        v4 = (struct s_145028740_32 *)a1->f0x8_64;
        v5 = v3 == 0;
        if (!v5) {
            v6 = v3 - 1;
            v7 = v6 & ((uint32_t)(v2 >> 33) ^ (uint32_t)v2);
            v8 = ((char *)((void *)v4)) + v7 * 24;
            v9 = *(ptr_u *)v8;
            if (v9 == a2) {
                return v7 * 3;
            }
            for (;;) {
                if (v9 == NULL) break;
                v8 = ((char *)((void *)v4)) + (uint64_t)(((uint32_t)(((uint64_t)v8 - (uint64_t)v4 + 24) >> 3) * 0xaaaaaaab) & v6) * 24;
                v9 = *(ptr_u *)v8;
                if (v9 == a2) {
                    return (uint64_t)v8;
                }
            }
            if (a1->f0x4_32 == v3 * 95 / 100) goto L_b23;
            *(ptr_u *)v8 = a2;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v10 = (struct s_145028740_32 *)a1->f0x8_64;
            v11 = a1->f0x0_32;
            v12 = (uint32_t)(((uint64_t)v8 - (uint64_t)v10) >> 3) * 0xaaaaaaab;
            if (v11 == v12) {
                v13 = v12;
            } else {
                v13 = v12;
                do {
                    if (*(uint64_u *)(((char *)((void *)v10)) + (uint64_t)v13 * 24) != 0) {
                        return ((uint64_t)(sub_1450289c0(((struct s_1450289c0_0 *)(((char *)((void *)v10)) + (uint64_t)v13 * 24 + 8)), a2)));
                    }
                    v14 = v13 + 1;
                    v13 = v14;
                } while (v11 != v13);
                v13 = v11;
            }
            return ((uint64_t)(sub_1450289c0(((struct s_1450289c0_0 *)(((char *)((void *)v10)) + (uint64_t)v13 * 24 + 8)), a2)));
        }
    L_b23:
        v15 = v3 << 1;
        v16 = v15 < 33 ? 32 : v15;
        v17 = ((uint64_t)v16 << 3) + ((uint64_t)v16 << 4);
        v18 = (struct s_145028740_32 *)sub_144dd5cf0(v17, 8);
        a1->f0x8_64 = (uint64_t)v18;
        a1->f0x0_32 = v16;
        v19 = v16;
        do {
            v18->f0x0_64 = 0;
            v18 = ((struct s_144f38b20_32 *)(((char *)((void *)v18)) + 24));
            v19 = v19 - 1;
        } while (v19 != 0);
        if (v5) goto continue_14502899a;
        v20 = v4;
        do {
            v21 = v20->f0x0_64;
            if (v21 == 0) goto continue_b19;
            v22 = (struct s_145028740_32 *)a1->f0x8_64;
            v23 = ((v21 >> 33) ^ v21) * 0xff51afd7ed558ccd;
            v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
            v25 = a1->f0x0_32 - 1;
            v26 = ((uint32_t)(v24 >> 33) ^ (uint32_t)v24) & v25;
            v27 = ((char *)((void *)v22)) + v26 * 24;
            if (*(uint64_u *)v27 != 0) {
                for (;;) {
                    v26 = ((uint32_t)(((uint64_t)v22 + 24 + v26 * 24 - (uint64_t)v22) >> 3) * 0xaaaaaaab) & v25;
                    v27 = ((char *)((void *)v22)) + v26 * 24;
                    if (*(uint64_u *)v27 == 0) break;
                }
            }
            *(uint64_u *)v27 = v21;
            sub_1450289f0(((struct s_14001b020_1 *)(((char *)(v27)) + 8)), ((struct s_14001b020_1 *)(((char *)((void *)v20)) + 8)));
            sub_144f38b80(((struct s_144f38b80_0 *)(v20->f0x8_64)), v20->f0x10_32);
            v20->f0x0_64 = 0;
        continue_b19:
            v20 = ((struct s_144f38b20_32 *)(((char *)((void *)v20)) + 24));
        } while ((uint64_t)v20 != (uint64_t)v4 + (uint64_t)v3 * 24);
    continue_14502899a:
        sub_144dd5ae0(v4);
    }
}

struct s_1450289c0_0 *sub_1450289c0(struct s_1450289c0_0 *a1, struct s_1450289c0_1 *a2)
{
    struct s_1450289c0_32 *v1;
    struct s_1450289c0_33 *v2;

    a1->f0x8_32 = 2;
    a1->f0x0_64 = (uint64_t)a2;
    v1 = (struct s_1450289c0_32 *)a2->f0x10_64;
    if (v1 != NULL) {
        v1->f0x10_32 = v1->f0x10_32 + 1;
        v2 = (struct s_1450289c0_33 *)v1->f0x18_64;
        if (v2 != NULL) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
        }
    }
    return a1;
}

struct s_1450289f0_0 *sub_1450289f0(struct s_1450289f0_0 *a1, struct s_1450289f0_1 *a2)
{
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x8_32 = 0;
    return a1;
}

void sub_145028a10(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_28;
    uint32_t local_24;
    uint8_t local_20[32];

    *(ptr_u *)local_20 = &local_24;
    *(ptr_u *)&local_20[8] = (void *)sub_14437ee00;
    *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
    local_24 = a2;
    local_28 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14016cf50(a1, 0x9aa2352a, ((uint64_t)(&local_28)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_20)), 0xff06455f, 0xff06455f);
    return;
}

void sub_145028a80(uint64_t a1, void *a2)
{
    struct s_145028a80_35 *v1;
    uint32_t v2, v3, v4, v6, v7, v10, v11, v12, v13, v15, v17, v18, v19, v21, v23, v25, v26, v27, v37;
    struct s_145028a80_36 *v5, *v20, *v22, *v24;
    uint64_t v8, v14, v28, v30;
    void *v9, *v16, *v31, *v32, *v33, *v34, *v36, *v38;
    struct s_145028a80_37 *v29;
    uint16_t v35;

    v1 = ((struct s_145028a80_35 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4664) + 8)));
    v2 = (((uint32_t)a1 >> 16) ^ (uint32_t)a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    for (;;) {
        v4 = v1->f0x0_32;
        v5 = (struct s_145028a80_36 *)v1->f0x8_64;
        if (v4 == 0) {
            v6 = 0;
        } else {
            v7 = v4 - 1;
            v8 = v7 & ((v3 >> 16) ^ v3);
            v9 = ((char *)((void *)v5)) + v8 * 24;
            v10 = *(uint32_u *)v9;
            if (v10 != (uint32_t)a1) {
                v11 = v10;
                for (;;) {
                    if (v11 == 0) {
                        if (v1->f0x4_32 == v4 * 95 / 100) {
                            v6 = v4;
                            goto L_b15;
                        }
                        *(uint32_u *)v9 = a1;
                        v1->f0x4_32 = v1->f0x4_32 + 1;
                        v5 = (struct s_145028a80_36 *)v1->f0x8_64;
                        v12 = (uint32_t)(((uint64_t)v9 - (uint64_t)v5) >> 3) * 0xaaaaaaab;
                        v13 = v1->f0x0_32;
                        if (v13 == v12) {
                            v14 = v12;
                        } else {
                            v14 = v12;
                            for (;;) {
                                if (*(uint32_u *)(((char *)((void *)v5)) + (uint64_t)(uint32_t)v14 * 24) != 0) break;
                                v15 = (uint32_t)v14 + 1;
                                if (v13 == v15) {
                                    v14 = v13;
                                    break;
                                }
                                v14 = v15;
                            }
                        }
                        v16 = ((char *)((void *)v5)) + (uint64_t)(uint32_t)v14 * 24;
                        *(uint64_u *)(((char *)(v16)) + 8) = 0;
                        *(uint32_u *)(((char *)(v16)) + 16) = 0;
                        goto break_b28;
                    }
                    v8 = ((uint32_t)(((uint64_t)v9 - (uint64_t)v5 + 24) >> 3) * 0xaaaaaaab) & v7;
                    v9 = ((char *)((void *)v5)) + v8 * 24;
                    v17 = *(uint32_u *)v9;
                    if (v17 == (uint32_t)a1) break;
                    v11 = v17;
                }
            }
            for (;;) {
                if (v4 == (uint32_t)v8) {
                    v14 = v4;
                    goto break_b28;
                }
                v14 = (uint32_t)v8;
                if (*(uint32_u *)(((char *)((void *)v5)) + v14 * 24) != 0) goto break_b28;
                v8 = (uint32_t)v8 + 1;
            }
        }
    L_b15:
        v18 = v4 << 1;
        v19 = v18 < 33 ? 32 : v18;
        v20 = (struct s_145028a80_36 *)sub_144dd5cf0(((uint64_t)v19 << 3) + ((uint64_t)v19 << 4), 8);
        v1->f0x8_64 = (uint64_t)v20;
        v1->f0x0_32 = v19;
        v21 = v19;
        do {
            v20->f0x0_32 = 0;
            v20 = ((struct s_1400ea7f0_43 *)(((char *)((void *)v20)) + 24));
            v21 = v21 - 1;
        } while (v21 != 0);
        if (v6 == 0) goto continue_145028bbd;
        v22 = v5;
        for (;;) {
            v23 = v22->f0x0_32;
            if (v23 != 0) {
                v24 = (struct s_145028a80_36 *)v1->f0x8_64;
                v25 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
                v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
                v27 = v1->f0x0_32 - 1;
                v28 = ((v26 >> 16) ^ v26) & v27;
                v29 = ((struct s_140ddc690_0 *)(((char *)((void *)v24)) + v28 * 24));
                if (v29->f0x0_32 != 0) {
                    for (;;) {
                        v28 = ((uint32_t)(((uint64_t)v24 + 24 + v28 * 24 - (uint64_t)v24) >> 3) * 0xaaaaaaab) & v27;
                        v29 = ((struct s_140ddc690_0 *)(((char *)((void *)v24)) + v28 * 24));
                        if (v29->f0x0_32 == 0) break;
                    }
                }
                v29->f0x0_32 = v23;
                v30 = v22->f0x8_64;
                v22->f0x8_64 = 0;
                v29->f0x8_64 = v30;
                v29->f0x10_32 = v22->f0x10_32;
                sub_144dd5ae0(((void *)(v22->f0x8_64)));
                v22->f0x0_32 = 0;
            }
            v22 = ((struct s_1400ea7f0_43 *)(((char *)((void *)v22)) + 24));
            if ((uint64_t)v22 == (uint64_t)v5 + (uint64_t)v6 * 24) break;
        }
    continue_145028bbd:
        sub_144dd5ae0(v5);
        a1 = (uint32_t)a1;
    }
break_b28:
    v31 = ((char *)((void *)v5)) + (uint64_t)(uint32_t)v14 * 24;
    v32 = ((char *)(v31)) + 8;
    v33 = *(ptr_u *)v32;
    if (v33 == NULL) {
        v33 = (void *)sub_144dd5cf0(4096, 16);
        sub_144dd5ae0(((void *)(*(uint64_u *)v32)));
        *(ptr_u *)v32 = v33;
        *(uint16_u *)(((char *)(v31)) + 18) = 128;
    } else {
        v34 = ((char *)(v31)) + 16;
        v35 = *(uint16_u *)v34;
        v36 = ((char *)(v31)) + 18;
        if (v35 == *(uint16_u *)v36) {
            v37 = (uint64_t)v35 + 128;
            v33 = (void *)sub_144dd5cf0(v37 << 5, 16);
            memcpy(v33, ((void *)(*(uint64_u *)v32)), (uint32_t)*(uint16_u *)v34 << 5);
            sub_144dd5ae0(((void *)(*(uint64_u *)v32)));
            *(ptr_u *)v32 = v33;
            *(uint16_u *)v36 = v37;
        }
    }
    v38 = ((char *)(v31)) + 16;
    *(v256_u *)(((char *)(v33)) + ((uint32_t)*(uint16_u *)v38 << 5)) = *(v256_u *)a2;
    *(uint16_u *)v38 = *(uint16_u *)v38 + 1;
    return;
}

void sub_145028dd0(struct s_145028dd0_0 *a1, uint32_t a2, uint32_t a3, struct s_145029120_2 *a4, uint32_t a5)
{
    uint128_t v1;
    uint32_t v2, v4, v20, v21, v24, v29, v30, v32;
    uint64_t v3, v5, v8, v12, v15, v17, v19, v28;
    bool v6;
    struct s_145028dd0_32 *v7, *v9, *v14, *v16, *v22, *v23, *v31;
    int64_t v10;
    void *v11, *v18;
    struct s_144dd5bb0_16 *v13;
    v256_t v25, v26, v27;

    v1 = a5;
    v2 = a1->f0x14_32;
    v3 = (uint64_t)a2 | 0x1a00000000;
    v4 = v2 & 0x7fff;
    if (v4 == 0) {
        if ((v2 & 0x3fff8000) == 0) goto L_b20;
        v5 = a1->f0x8_64;
    } else {
        v5 = a1->f0x8_64;
        if (((uint32_t)v5 & 0x4000000) != 0) {
            v6 = (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & a1->f0x10_32) == 0;
            if (!v6) {
                v7 = (struct s_145028dd0_32 *)a1->f0x0_64;
                v8 = v4;
                v9 = v7;
                v10 = v4;
                do {
                    v8 = v8 >> 1;
                    v11 = ((char *)((void *)v9)) + (v8 << 5);
                    if (*(uint64_u *)(((char *)(v11)) + 24) < v3) {
                        v8 = ~v8 + v10;
                        v9 = ((struct s_14003a7d0_0 *)(((char *)(v11)) + 32));
                    }
                    v10 = v8;
                } while (v10 > 0);
                v12 = v4 << 5;
                if ((uint64_t)v9 != (uint64_t)v7 + v12 && v9->f0x18_64 == v3) {
                    v13 = (struct s_144dd5bb0_16 *)v9->f0x10_64;
                    goto L_b9;
                }
                if ((v2 & 0x3fff8000) == 0) goto L_b20;
                if (v6) goto L_b13;
                v14 = (struct s_145028dd0_32 *)a1->f0x0_64;
                v15 = v4;
                v16 = v14;
                do {
                    v17 = v15 >> 1;
                    v18 = ((char *)((void *)v16)) + (v17 << 5);
                    v19 = *(uint64_u *)(((char *)(v18)) + 24);
                    v15 = v19 >= v3 ? v17 : ~v17 + v15;
                    v16 = (struct s_145028dd0_32 *)(v19 < v3 ? (uint64_t)v18 + 32 : (uint64_t)v16);
                } while ((int64_t)v15 > 0);
                if ((uint64_t)v16 == (uint64_t)v14 + v12) goto L_b13;
                if (v16->f0x18_64 == v3) goto L_b18;
                goto L_b13;
            }
        }
        if ((v2 & 0x3fff8000) == 0) goto L_b20;
    }
L_b13:
    a1->f0x8_64 = v5 | 0x4000000;
    a1->f0x10_32 = a1->f0x10_32 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    v20 = (v2 & 0x3fffffff) | 0x40000000;
    if (v4 >= ((v2 >> 15) & 0x7fff)) {
        v21 = v2 + 0x20000;
        a1->f0x14_32 = (v20 & 0x40007fff) | (v21 & 0x3fff8000);
        v22 = (struct s_145028dd0_32 *)sub_144dd5cf0((v21 >> 10) & 0xfffe0, 16);
        v23 = (struct s_145028dd0_32 *)a1->f0x0_64;
        v24 = (a1->f0x14_32 << 5) & 0xfffe0;
        if (v24 != 128) {
            memcpy(v22, v23, v24);
        } else {
            v25 = *(v256_u *)v23;
            v26 = *(v256_u *)(((char *)((void *)v23)) + 32);
            v27 = *(v256_u *)(((char *)((void *)v23)) + 64);
            *(v256_u *)(((char *)((void *)v22)) + 96) = *(v256_u *)(((char *)((void *)v23)) + 96);
            *(v256_u *)(((char *)((void *)v22)) + 64) = v27;
            *(v256_u *)(((char *)((void *)v22)) + 32) = v26;
            *(v256_u *)v22 = v25;
        }
        sub_144dd5ae0(((void *)(a1->f0x0_64)));
        a1->f0x0_64 = (uint64_t)v22;
        v28 = a1->f0x14_32;
    } else {
        v28 = v20;
        v22 = (struct s_145028dd0_32 *)a1->f0x0_64;
    }
    v16 = ((struct s_14003a7d0_0 *)(((char *)((void *)v22)) + (((uint32_t)v28 & 0x7fff) << 5)));
    a1->f0x14_32 = ((uint32_t)v28 & 0xffff8000) | ((uint32_t)(v28 + 1) & 0x7fff);
    if (v22 != NULL) {
        v16->f0x10_64 = 0;
    }
    v16->f0x18_64 = v3;
    goto L_b18;
L_b20:
    a1->f0x14_32 = v2 | 0x20000;
    v16 = (struct s_145028dd0_32 *)sub_144dd5cf0(128, 16);
    sub_144dd5ae0(((void *)(a1->f0x0_64)));
    a1->f0x0_64 = (uint64_t)v16;
    a1->f0x14_32 = (a1->f0x14_32 & 0xffff8000) + 1;
    if (v16 != NULL) {
        v16->f0x10_64 = 0;
    }
    v16->f0x18_64 = v3;
    a1->f0xb_8 = a1->f0xb_8 | 4;
    a1->f0x10_32 = a1->f0x10_32 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
L_b18:
    v13 = (struct s_144dd5bb0_16 *)sub_144dd5bb0(0, 0);
    sub_144dd5ae0(((void *)(v16->f0x10_64)));
    v16->f0x10_64 = (uint64_t)v13;
L_b9:
    sub_145029120(((struct s_144dd6680_0 *)(v13)), a3, a4, v1);
    v29 = a1->f0x14_32;
    if (v29 > 0x3fffffff) {
        if ((v29 & 0x7ffe) == 0) {
            v30 = v29;
        } else {
            v31 = (struct s_145028dd0_32 *)a1->f0x0_64;
            v32 = v29 & 0x7fff;
            sub_144e4a420(v31, ((struct s_14003a7d0_0 *)(((char *)((void *)v31)) + (v32 << 5))), v32);
            v30 = a1->f0x14_32;
        }
        a1->f0x14_32 = v30 & 0x3fffffff;
    }
    return;
}

void sub_145029120(struct s_145029120_0 *a1, uint32_t a2, struct s_145029120_2 *a3, float a4)
{
    uint16_t v1, v9;
    struct s_145029120_32 *v2;
    void *v3, *v5;
    uint64_t v4, v10, v11;
    float v6, v7;
    uint32_t v8, v12;

    v1 = a1->f0x14_16;
    v2 = (struct s_145029120_32 *)a1->f0x8_64;
    if (v1 == 0) {
        v2->f0x0_32 = a2;
        v2->f0x4_16 = 1;
        a1->f0x14_16 = 1;
    } else {
        v3 = ((char *)((void *)v2)) + ((uint64_t)v1 << 3);
        if (*(uint32_u *)(((char *)(v3)) - 8) != a2) {
            v4 = ((uint64_t)(((char *)(sub_144dd6680(a1, a2))) + 4));
            *(uint16_u *)v4 = *(uint16_u *)v4 + 1;
        } else {
            v5 = ((char *)(v3)) - 4;
            *(uint16_u *)v5 = *(uint16_u *)v5 + 1;
        }
    }
    sub_145029230(a1, 1);
    if (a4 != 1.0f) {
        v6 = a3->f0xc_f32;
        v7 = a4 * a3->f0x10_f32;
        v8 = a3->f0x8_32;
        v9 = a1->f0x10_16;
        v10 = a3->f0x18_64;
        v11 = a1->f0x0_64 + ((uint32_t)v9 << 5);
        *(uint32_u *)v11 = a3->f0x0_32;
        *(uint32_u *)(v11 + 4) = 0;
        *(uint32_u *)(v11 + 8) = v8;
        *(uint32_u *)(v11 + 12) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f), (uint128_t)as_u32(v6) | u128(0x8000000080000000, 0x8000000080000000), (uint128_t)as_u32(v6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        *(float_u *)(v11 + 16) = v7;
        *(uint64_u *)(v11 + 24) = v10;
        v12 = v9;
    } else {
        *(v256_u *)(a1->f0x0_64 + ((uint32_t)a1->f0x10_16 << 5)) = *(v256_u *)a3;
        v12 = a1->f0x10_16;
    }
    a1->f0x10_16 = v12 + 1;
    return;
}

void sub_145029230(struct s_145029230_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x10_16 + a2;
    if (v1 > a1->f0x12_16) {
        v2 = sub_144dd5ad0(v1);
        v3 = (void *)sub_144dd5cf0((uint32_t)v2 << 5, 16);
        memcpy(v3, ((void *)(a1->f0x0_64)), (uint32_t)a1->f0x10_16 << 5);
        sub_144dd5ae0(((void *)(a1->f0x0_64)));
        a1->f0x0_64 = (uint64_t)v3;
        a1->f0x12_16 = v2;
    }
    return;
}

void sub_1450292a0(struct s_1450292a0_0 *a1, uint32_t a2, struct s_1450297c0_1 *a3)
{
    uint32_t v1, v5, v6, v7, v8, v14, v15, v18, v23, v24, v26;
    uint64_t v2, v4, v10, v11, v13, v22;
    struct s_1450292a0_32 *v3, *v9, *v16, *v17, *v25;
    void *v12;
    v256_t v19, v20, v21;

    v1 = a1->f0x14_32;
    v2 = (uint64_t)a2 | 0x1c00000000;
    if ((v1 & 0x3fff8000) == 0) {
        a1->f0x14_32 = v1 | 0x20000;
        v3 = (struct s_1450292a0_32 *)sub_144dd5cf0(128, 16);
        sub_144dd5ae0(((void *)(a1->f0x0_64)));
        a1->f0x0_64 = (uint64_t)v3;
        a1->f0x14_32 = (a1->f0x14_32 & 0xffff8000) + 1;
        if (v3 != NULL) {
            v3->f0x10_64 = 0;
        }
        v3->f0x18_64 = v2;
        a1->f0xb_8 = a1->f0xb_8 | 0x10;
        a1->f0x10_32 = a1->f0x10_32 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    } else {
        v4 = a1->f0x8_64;
        v5 = v1 & 0x7fff;
        if (((((uint32_t)v4 & 0x10000000) == 0) | (v5 == 0)) == 1) {
            v6 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
            v7 = a1->f0x10_32;
        } else {
            v8 = a1->f0x10_32;
            v6 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
            if ((v8 >> (a2 & 0x1f)) & 1) {
                v9 = (struct s_1450292a0_32 *)a1->f0x0_64;
                v10 = v5;
                v3 = v9;
                do {
                    v11 = v10 >> 1;
                    v12 = ((char *)((void *)v3)) + (v11 << 5);
                    v13 = *(uint64_u *)(((char *)(v12)) + 24);
                    v10 = v13 >= v2 ? v11 : ~v11 + v10;
                    v3 = (struct s_1450292a0_32 *)(v13 < v2 ? (uint64_t)v12 + 32 : (uint64_t)v3);
                } while ((int64_t)v10 > 0);
                if ((uint64_t)v3 == (uint64_t)v9 + (v5 << 5)) {
                    v7 = v8;
                } else {
                    if (v3->f0x18_64 == v2) goto L_b8;
                    v7 = v8;
                }
            } else {
                v7 = v8;
            }
        }
        a1->f0x8_64 = v4 | 0x10000000;
        a1->f0x10_32 = v6 | v7;
        v14 = (v1 & 0x3fffffff) | 0x40000000;
        if (v5 >= ((v1 >> 15) & 0x7fff)) {
            v15 = v1 + 0x20000;
            a1->f0x14_32 = (v14 & 0x40007fff) | (v15 & 0x3fff8000);
            v16 = (struct s_1450292a0_32 *)sub_144dd5cf0((v15 >> 10) & 0xfffe0, 16);
            v17 = (struct s_1450292a0_32 *)a1->f0x0_64;
            v18 = (a1->f0x14_32 << 5) & 0xfffe0;
            if (v18 != 128) {
                memcpy(v16, v17, v18);
            } else {
                v19 = *(v256_u *)v17;
                v20 = *(v256_u *)(((char *)((void *)v17)) + 32);
                v21 = *(v256_u *)(((char *)((void *)v17)) + 64);
                *(v256_u *)(((char *)((void *)v16)) + 96) = *(v256_u *)(((char *)((void *)v17)) + 96);
                *(v256_u *)(((char *)((void *)v16)) + 64) = v21;
                *(v256_u *)(((char *)((void *)v16)) + 32) = v20;
                *(v256_u *)v16 = v19;
            }
            sub_144dd5ae0(((void *)(a1->f0x0_64)));
            a1->f0x0_64 = (uint64_t)v16;
            v22 = a1->f0x14_32;
        } else {
            v22 = v14;
            v16 = (struct s_1450292a0_32 *)a1->f0x0_64;
        }
        v3 = ((struct s_144f9e980_32 *)(((char *)((void *)v16)) + (((uint32_t)v22 & 0x7fff) << 5)));
        a1->f0x14_32 = ((uint32_t)v22 & 0xffff8000) | ((uint32_t)(v22 + 1) & 0x7fff);
        if (v16 != NULL) {
            v3->f0x10_64 = 0;
        }
        v3->f0x18_64 = v2;
    }
L_b8:
    v3->f0x0_64 = (uint64_t)a3;
    v23 = a1->f0x14_32;
    if (v23 > 0x3fffffff) {
        if ((v23 & 0x7ffe) == 0) {
            v24 = v23;
        } else {
            v25 = (struct s_1450292a0_32 *)a1->f0x0_64;
            v26 = v23 & 0x7fff;
            sub_144e4a420(((struct s_14003a7d0_0 *)(v25)), ((struct s_14003a7d0_0 *)(((char *)((void *)v25)) + (v26 << 5))), v26);
            v24 = a1->f0x14_32;
        }
        a1->f0x14_32 = v24 & 0x3fffffff;
    }
    if (a3 == NULL) {
        return;
    }
    sub_145029560(((struct s_145029560_0 *)(*(uint64_u *)sub_1450286b0())), a3); return;
}

uint64_t sub_145029560(struct s_145029560_0 *a1, struct s_1450297c0_1 *a2)
{
    uint64_t v1, v2, v7, v17, v21, v23, v24, v26;
    uint32_t v3, v6, v11, v12, v13, v14, v15, v16, v19, v25;
    struct s_145029560_32 *v4, *v10, *v18, *v20, *v22;
    bool v5;
    void *v8, *v9, *v27;

    v1 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
    v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    for (;;) {
        v3 = a1->f0x0_32;
        v4 = (struct s_145029560_32 *)a1->f0x8_64;
        v5 = v3 == 0;
        if (!v5) {
            v6 = v3 - 1;
            v7 = v6 & ((uint32_t)(v2 >> 33) ^ (uint32_t)v2);
            v8 = ((char *)((void *)v4)) + v7 * 24;
            v9 = *(ptr_u *)v8;
            if (v9 == a2) {
                return v7 * 3;
            }
            for (;;) {
                if (v9 == NULL) break;
                v8 = ((char *)((void *)v4)) + (uint64_t)(((uint32_t)(((uint64_t)v8 - (uint64_t)v4 + 24) >> 3) * 0xaaaaaaab) & v6) * 24;
                v9 = *(ptr_u *)v8;
                if (v9 == a2) {
                    return (uint64_t)v8;
                }
            }
            if (a1->f0x4_32 == v3 * 95 / 100) goto L_b23;
            *(ptr_u *)v8 = a2;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v10 = (struct s_145029560_32 *)a1->f0x8_64;
            v11 = a1->f0x0_32;
            v12 = (uint32_t)(((uint64_t)v8 - (uint64_t)v10) >> 3) * 0xaaaaaaab;
            if (v11 == v12) {
                v13 = v12;
            } else {
                v13 = v12;
                do {
                    if (*(uint64_u *)(((char *)((void *)v10)) + (uint64_t)v13 * 24) != 0) {
                        return ((uint64_t)(sub_1450297c0(((struct s_144f9eff0_0 *)(((char *)((void *)v10)) + (uint64_t)v13 * 24 + 8)), a2)));
                    }
                    v14 = v13 + 1;
                    v13 = v14;
                } while (v11 != v13);
                v13 = v11;
            }
            return ((uint64_t)(sub_1450297c0(((struct s_144f9eff0_0 *)(((char *)((void *)v10)) + (uint64_t)v13 * 24 + 8)), a2)));
        }
    L_b23:
        v15 = v3 << 1;
        v16 = v15 < 33 ? 32 : v15;
        v17 = ((uint64_t)v16 << 3) + ((uint64_t)v16 << 4);
        v18 = (struct s_145029560_32 *)sub_144dd5cf0(v17, 8);
        a1->f0x8_64 = (uint64_t)v18;
        a1->f0x0_32 = v16;
        v19 = v16;
        do {
            v18->f0x0_64 = 0;
            v18 = ((struct s_144f38b20_32 *)(((char *)((void *)v18)) + 24));
            v19 = v19 - 1;
        } while (v19 != 0);
        if (v5) goto continue_14502979c;
        v20 = v4;
        do {
            v21 = v20->f0x0_64;
            if (v21 == 0) goto continue_b19;
            v22 = (struct s_145029560_32 *)a1->f0x8_64;
            v23 = ((v21 >> 33) ^ v21) * 0xff51afd7ed558ccd;
            v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
            v25 = a1->f0x0_32 - 1;
            v26 = ((uint32_t)(v24 >> 33) ^ (uint32_t)v24) & v25;
            v27 = ((char *)((void *)v22)) + v26 * 24;
            if (*(uint64_u *)v27 != 0) {
                for (;;) {
                    v26 = ((uint32_t)(((uint64_t)v22 + 24 + v26 * 24 - (uint64_t)v22) >> 3) * 0xaaaaaaab) & v25;
                    v27 = ((char *)((void *)v22)) + v26 * 24;
                    if (*(uint64_u *)v27 == 0) break;
                }
            }
            *(uint64_u *)v27 = v21;
            sub_1450289f0(((struct s_14001b020_1 *)(((char *)(v27)) + 8)), ((struct s_14001b020_1 *)(((char *)((void *)v20)) + 8)));
            sub_144f38b80(((struct s_144f38b80_0 *)(v20->f0x8_64)), v20->f0x10_32);
            v20->f0x0_64 = 0;
        continue_b19:
            v20 = ((struct s_144f38b20_32 *)(((char *)((void *)v20)) + 24));
        } while ((uint64_t)v20 != (uint64_t)v4 + (uint64_t)v3 * 24);
    continue_14502979c:
        sub_144dd5ae0(v4);
    }
}

struct s_1450297c0_0 *sub_1450297c0(struct s_1450297c0_0 *a1, struct s_1450297c0_1 *a2)
{
    a1->f0x8_32 = 3;
    a1->f0x0_64 = (uint64_t)a2;
    a2->f0x10_32 = a2->f0x10_32 + 1;
    return a1;
}

int8_t sub_1450297e0(struct s_1450297e0_0 *a1, struct s_144d9e2f0_0 *a2, uint32_t a3)
{
    uint32_t v1, v3;
    struct s_1450297e0_32 *v2;
    void *v4, *v6, *v7, *v10;
    uint64_t v5, v8;
    uint8_t v9;
    uint32_t local_7c;
    uint8_t local_78[27];

    v1 = a1->f0x584_32;
    local_7c = a3;
    *(ptr_u *)local_78 = ((char *)((void *)a1)) + 1184;
    *(uint32_u *)&local_78[8] = a1->f0x560_32;
    *(uint8_t *)&local_78[12] = a1->f0x564_8;
    *(uint32_u *)&local_78[16] = 1;
    *(uint32_u *)&local_78[20] = v1;
    *(uint16_u *)&local_78[24] = 0;
    *(uint8_t *)&local_78[26] = 1;
    sub_1450299c0(a1, ((struct s_144deb920_1 *)(local_78)));
    v2 = ((struct s_140051f40_32 *)(*(ptr_u *)&g_149e482a0));
    v3 = v2->f0x8c_32;
    if (v3 != 0) {
        v4 = (void *)v2->f0x90_64;
        v5 = 0;
        do {
            v6 = ((char *)(v4)) + v5;
            v2 = ((struct s_140051f40_32 *)(*(ptr_u *)(((char *)(v6)) + 80)));
            if (v2 == NULL) goto continue_b12;
            v7 = (void *)(((uint64_t)v4 + 15 + v5) & 0xfffffffffffffff0);
            if (*(uint64_u *)(((char *)(v6)) + 96) != 0) {
                if (v7 != NULL) {
                    v2 = (struct s_1450297e0_32 *)((fn_t)v2)(v7, a2, 1.0f, local_78);
                    goto L_b11;
                }
            } else {
                v2 = ((struct s_140051f40_32 *)(*(ptr_u *)v7));
                if (v2 == NULL) goto continue_b12;
            }
            if ((void *)v2 == sub_144debb00) {
                v2 = (struct s_1450297e0_32 *)sub_144debb00(a2, 1.0f, ((struct s_144debb00_2 *)(local_78)));
            } else if ((void *)v2 != sub_144debf10) {
                if ((void *)v2 != sub_144deb980) {
                    v2 = (struct s_1450297e0_32 *)((fn_t)v2)(a2, 1.0f, local_78);
                } else {
                    v2 = (struct s_1450297e0_32 *)sub_144deb980(a2, __noarg, local_78);
                }
            } else {
                v2 = (struct s_1450297e0_32 *)sub_144debf10(a2, __noarg, ((struct s_144debf10_2 *)(local_78)));
            }
        L_b11:
            if ((uint8_t)(uint64_t)v2 == 0) goto continue_b12;
            v2 = (struct s_1450297e0_32 *)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 577));
            if ((uint8_t)(uint64_t)v2 == 0) goto continue_b12;
            sub_144dec2c0(((struct s_141225c80_2 *)(a1)), a2, local_7c, *(uint8_t *)&local_78[26] & 1, *(uint8_t *)&local_78[25]);
            if (*(uint8_t *)&local_78[25] == 0) {
                return 0;
            }
            v8 = 1392;
            v9 = 0;
            v10 = ((char *)((void *)a1)) + v8;
            *(uint16_u *)v10 = *(uint16_u *)v10 + 1;
            return v9;
        continue_b12:
            v5 = v5 + 104;
        } while ((uint64_t)v3 * 104 != v5);
    }
    a1->f0x570_16 = a1->f0x570_16 + 1;
    v9 = 1;
    if ((*(uint8_t *)&local_78[26] & 2) != 0) {
        v8 = 1408;
        v10 = ((char *)((void *)a1)) + v8;
        *(uint16_u *)v10 = *(uint16_u *)v10 + 1;
    }
    return v9;
}

void sub_1450299c0(struct s_1450299c0_0 *a1, struct s_1450299c0_1 *a2)
{
    struct s_1450299c0_32 *v1;
    uint8_t v2;

    if (a1->f0x584_32 > 2) {
        return;
    }
    a2->f0x8_32 = a1->f0x560_32;
    a2->f0xc_8 = a1->f0x564_8;
    v1 = (struct s_1450299c0_32 *)a1->f0x578_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x16_8;
    }
    a2->f0x18_8 = v2;
    a2->f0x19_8 = 0;
    a2->f0x1a_8 = (a2->f0x1a_8 & 0xfc) + 1;
    return;
}

int32_t sub_145029a10(struct class_146721410 *a1)
{
    struct class_146721a30 *v1;
    uint32_t v2;

    v1 = (struct class_146721a30 *)a1->f0x408_64;
    if ((*(uint8_t *)((uint8_t)sub_145090400(v1->f0x154_32) == 0 ? (uint64_t)v1 + 204 : (uint64_t)v1 + 280) & 2) == 0) {
        v2 = 0;
    } else if (a1->f0x452_16 == 0xffff) {
        v2 = 0;
    } else {
        v2 = a1->f0x45a_16 != 0xffff;
    }
    return v2;
}

int8_t sub_145029a70(struct class_146721410 *a1, uint32_t a2, void *a3, struct s_14016dfc0_2 *a4, uint64_t a5)
{
    uint64_t v1, v17, v37, v49, v68, v80, v109, v138, v166, v195, v224;
    void *v2, *v3, *v5, *v8, *v15, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31, *v32, *v33, *v40, *v47, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59,
        *v60, *v61, *v62, *v63, *v64, *v65, *v71, *v78, *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88,
        *v89, *v90, *v91, *v92, *v93, *v94, *v95, *v96, *v100, *v107, *v110, *v111, *v112, *v113, *v114,
        *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v129, *v136, *v139,
        *v140, *v141, *v142, *v143, *v144, *v145, *v146, *v147, *v148, *v149, *v150, *v151, *v152, *v153,
        *v154, *v157, *v164, *v167, *v168, *v169, *v170, *v171, *v172, *v173, *v174, *v175, *v176, *v177,
        *v178, *v179, *v180, *v181, *v182, *v186, *v193, *v196, *v197, *v198, *v199, *v200, *v201, *v202,
        *v203, *v204, *v205, *v206, *v207, *v208, *v209, *v210, *v211, *v215, *v222, *v225, *v226, *v227,
        *v228, *v229, *v230, *v231, *v232, *v233, *v234, *v235, *v236, *v237, *v238, *v239, *v240;
    uint32_t v4, v6, v10, v13, v14, v16, v34, v35, v39, v42, v45, v46, v48, v66, v67, v70, v73, v76, v77,
        v79, v97, v99, v102, v105, v106, v108, v126, v128, v131, v134, v135, v137, v156, v159, v162, v163,
        v165, v183, v185, v188, v191, v192, v194, v212, v214, v217, v220, v221, v223, v241, v243, v245;
    struct s_144f64ca0_0 *v7;
    struct s_145029a70_32 *v9;
    struct s_145029a70_33 *v11;
    struct s_145029a70_34 *v12;
    struct s_144f82240_0 *v36;
    struct s_145029a70_35 *v38;
    struct s_145029a70_36 *v41;
    struct s_145029a70_37 *v43;
    struct s_145029a70_38 *v44;
    struct s_145029a70_39 *v69;
    struct s_145029a70_40 *v72;
    struct s_145029a70_41 *v74;
    struct s_145029a70_42 *v75;
    struct s_145029a70_43 *v98;
    struct s_145029a70_44 *v101;
    struct s_145029a70_45 *v103;
    struct s_145029a70_46 *v104;
    struct s_145029a70_47 *v127;
    struct s_145029a70_48 *v130;
    struct s_145029a70_49 *v132;
    struct s_145029a70_50 *v133;
    struct s_145029a70_51 *v155;
    struct s_145029a70_52 *v158;
    struct s_145029a70_53 *v160;
    struct s_145029a70_54 *v161;
    struct s_145029a70_55 *v184;
    struct s_145029a70_56 *v187;
    struct s_145029a70_57 *v189;
    struct s_145029a70_58 *v190;
    struct s_145029a70_59 *v213;
    struct s_145029a70_60 *v216;
    struct s_145029a70_61 *v218;
    struct s_145029a70_62 *v219;
    struct s_145029a70_63 *v242;
    struct s_145029a70_64 *v244;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint8_t local_88[40];
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a2;
    v2 = ((char *)((void *)a1)) + (v1 << 4);
    v3 = ((char *)(v2)) + 876;
    v4 = *(uint32_u *)v3;
    if (v4 == 8) {
        return 1;
    }
    v5 = ((char *)(v2)) + 872;
    *(ptr_u *)&local_98[8] = a3;
    *(uint32_u *)&local_98[4] = a2;
    sub_14044bcf0(local_98, a2);
    if (v4 != 0) {
        v6 = v4 - 1;
        if (v6 > 6) {
            return 0;
        }
        v7 = (struct s_144f64ca0_0 *)a5;
        switch ((uint64_t)v6) {
        case 0:
            break;
        case 1:
            goto L_b65;
        case 2:
            goto L_b96;
        case 3:
            goto L_b127;
        case 4:
            goto L_b158;
        case 5:
            goto L_b189;
        case 6:
            goto L_b220;
        default:
            __unreachable();
        }
    } else {
        sub_14016dd90(((struct s_14016dd30_0 *)((v1 << 5) + 0x14abbcfb0)), ((struct s_14016dfc0_0 *)(local_88)), a4, a4);
        sub_14016dcf0(((struct s_140003ab0_36 *)(*(uint64_u *)&local_98[8])), &local_a0, ((struct s_14016e410_3 *)(local_88)));
        v8 = *(ptr_u *)&local_88[32];
        if (v8 != NULL) {
            VCALL(v8, 0)(v8, 1);
        }
        v9 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_88[24]));
        if (v9 != NULL) {
            v10 = v9->f0x10_32;
            v9->f0x10_32 = v10 - 1;
            if (v10 == 1) {
                VCALL(v9, 0)(v9, 1);
            }
        }
        v11 = ((struct s_145029a70_33 *)(*(ptr_u *)&local_88[16]));
        if (v11 != NULL) {
            v12 = (struct s_145029a70_34 *)v11->f0x18_64;
            v13 = v11->f0x10_32;
            v11->f0x10_32 = v13 - 1;
            if (v13 == 1) {
                VCALL(v11, 0)(v11, 1);
            }
            if (v12 != NULL) {
                v14 = v12->f0x10_32;
                v12->f0x10_32 = v14 - 1;
                if (v14 == 1) {
                    VCALL(v12, 0)(v12, 1);
                }
            }
        }
        v15 = *(ptr_u *)&local_88[8];
        v16 = *(uint32_u *)local_88;
        if (v16 != 0) {
            v17 = 0;
            do {
                v18 = ((char *)(v15)) + v17;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = ((char *)(v18)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = ((char *)(v18)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = ((char *)(v18)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = ((char *)(v18)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = ((char *)(v18)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = ((char *)(v18)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = ((char *)(v18)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = ((char *)(v18)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = ((char *)(v18)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = ((char *)(v18)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = ((char *)(v18)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = ((char *)(v18)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = ((char *)(v18)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = ((char *)(v18)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = ((char *)(v18)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v17 = v17 + 80;
            } while (((uint64_t)v16 << 4) + ((uint64_t)v16 << 6) != v17);
            v15 = *(ptr_u *)&local_88[8];
        }
        *(uint32_u *)&local_88[4] = 0;
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(local_a0))) == 0) goto L_b381;
        v34 = *(uint32_u *)local_98;
        sub_14016dc20(&local_a0, v34);
        v35 = *(uint32_u *)&local_98[4];
        sub_14044bcb0(&local_44, v35);
        sub_14016e2f0(&local_a0, local_44);
        sub_14016ee20(((struct s_140003fc0_0 *)(v5)), &local_a0);
        v36 = (struct s_144f82240_0 *)a5;
        sub_144f82240(v36, (uint64_t)v34 | 0x2deefadd00000000, 0.0, 2);
        sub_14044bcb0(&local_48, v35);
        v37 = local_48;
        *(uint128_t *)local_88 = 0;
        sub_144ff9810(v36, v37 | 0x2deefadd00000000, local_88, 2);
        v38 = (struct s_145029a70_35 *)local_a0;
        if (v38 != NULL) {
            v39 = v38->f0x10_32;
            v38->f0x10_32 = v39 - 1;
            if (v39 == 1) {
                VCALL(v38, 0)(v38, 1);
            }
        }
    }
    sub_14016dd30(((struct s_14016dd30_0 *)((v1 << 5) + 0x14abbd0e8)), ((struct s_14016dfc0_0 *)(local_88)), a4, a4);
    sub_14016dc90(((struct s_140003ab0_36 *)(*(uint64_u *)&local_98[8])), &local_a0, ((struct s_14016e410_3 *)(local_88)));
    v40 = *(ptr_u *)&local_88[32];
    if (v40 != NULL) {
        VCALL(v40, 0)(v40, 1);
    }
    v41 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_88[24]));
    if (v41 != NULL) {
        v42 = v41->f0x10_32;
        v41->f0x10_32 = v42 - 1;
        if (v42 == 1) {
            VCALL(v41, 0)(v41, 1);
        }
    }
    v43 = ((struct s_145029a70_37 *)(*(ptr_u *)&local_88[16]));
    if (v43 != NULL) {
        v44 = (struct s_145029a70_38 *)v43->f0x18_64;
        v45 = v43->f0x10_32;
        v43->f0x10_32 = v45 - 1;
        if (v45 == 1) {
            VCALL(v43, 0)(v43, 1);
        }
        if (v44 != NULL) {
            v46 = v44->f0x10_32;
            v44->f0x10_32 = v46 - 1;
            if (v46 == 1) {
                VCALL(v44, 0)(v44, 1);
            }
        }
    }
    v47 = *(ptr_u *)&local_88[8];
    v48 = *(uint32_u *)local_88;
    if (v48 != 0) {
        v49 = 0;
        do {
            v50 = ((char *)(v47)) + v49;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v50)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v50)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v50)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v50)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v50)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v50)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v50)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v50)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v50)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v50)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = ((char *)(v50)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = ((char *)(v50)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = ((char *)(v50)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = ((char *)(v50)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = ((char *)(v50)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v49 = v49 + 80;
        } while (((uint64_t)v48 << 4) + ((uint64_t)v48 << 6) != v49);
        v47 = *(ptr_u *)&local_88[8];
    }
    *(uint32_u *)&local_88[4] = 0;
    if (v47 != NULL) {
        sub_144d9c130(((uint64_t)(v47)));
    }
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(local_a0))) != 0) {
        v66 = *(uint32_u *)local_98;
        sub_14016dc20(&local_a0, v66);
        v67 = *(uint32_u *)&local_98[4];
        sub_14044bc90(&local_4c, v67);
        sub_14016e200(&local_a0, local_4c);
        sub_14016ed10(((struct s_140003fc0_0 *)(v5)), &local_a0);
        v7 = (struct s_144f64ca0_0 *)a5;
        sub_144f82240(v7, (uint64_t)v66 | 0x2deefadd00000000, 0.0, 2);
        sub_14044bc90(&local_50, v67);
        v68 = (uint64_t)local_50 | 0x2deefadd00000000;
        *(uint64_u *)local_88 = 0;
        *(uint64_u *)&local_88[8] = 0x3f80000000000000;
        sub_144f64ca0(v7, v68, local_88, 2);
        v69 = (struct s_145029a70_39 *)local_a0;
        if (v69 != NULL) {
            v70 = v69->f0x10_32;
            v69->f0x10_32 = v70 - 1;
            if (v70 == 1) {
                VCALL(v69, 0)(v69, 1);
            }
        }
    L_b65:
        sub_14016dd90(((struct s_14016dd30_0 *)((v1 << 5) + 0x14abbd018)), ((struct s_14016dfc0_0 *)(local_88)), a4, a4);
        sub_14016dcf0(((struct s_140003ab0_36 *)(*(uint64_u *)&local_98[8])), &local_a0, ((struct s_14016e410_3 *)(local_88)));
        v71 = *(ptr_u *)&local_88[32];
        if (v71 != NULL) {
            VCALL(v71, 0)(v71, 1);
        }
        v72 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_88[24]));
        if (v72 != NULL) {
            v73 = v72->f0x10_32;
            v72->f0x10_32 = v73 - 1;
            if (v73 == 1) {
                VCALL(v72, 0)(v72, 1);
            }
        }
        v74 = ((struct s_145029a70_41 *)(*(ptr_u *)&local_88[16]));
        if (v74 != NULL) {
            v75 = (struct s_145029a70_42 *)v74->f0x18_64;
            v76 = v74->f0x10_32;
            v74->f0x10_32 = v76 - 1;
            if (v76 == 1) {
                VCALL(v74, 0)(v74, 1);
            }
            if (v75 != NULL) {
                v77 = v75->f0x10_32;
                v75->f0x10_32 = v77 - 1;
                if (v77 == 1) {
                    VCALL(v75, 0)(v75, 1);
                }
            }
        }
        v78 = *(ptr_u *)&local_88[8];
        v79 = *(uint32_u *)local_88;
        if (v79 != 0) {
            v80 = 0;
            do {
                v81 = ((char *)(v78)) + v80;
                if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                    *(uint8_t *)v81 = 128;
                }
                v82 = ((char *)(v81)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                    *(uint8_t *)v82 = 128;
                }
                v83 = ((char *)(v81)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                    *(uint8_t *)v83 = 128;
                }
                v84 = ((char *)(v81)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                    *(uint8_t *)v84 = 128;
                }
                v85 = ((char *)(v81)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                    *(uint8_t *)v85 = 128;
                }
                v86 = ((char *)(v81)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                    *(uint8_t *)v86 = 128;
                }
                v87 = ((char *)(v81)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                    *(uint8_t *)v87 = 128;
                }
                v88 = ((char *)(v81)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                    *(uint8_t *)v88 = 128;
                }
                v89 = ((char *)(v81)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                    *(uint8_t *)v89 = 128;
                }
                v90 = ((char *)(v81)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                    *(uint8_t *)v90 = 128;
                }
                v91 = ((char *)(v81)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                    *(uint8_t *)v91 = 128;
                }
                v92 = ((char *)(v81)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                    *(uint8_t *)v92 = 128;
                }
                v93 = ((char *)(v81)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                    *(uint8_t *)v93 = 128;
                }
                v94 = ((char *)(v81)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                    *(uint8_t *)v94 = 128;
                }
                v95 = ((char *)(v81)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                    *(uint8_t *)v95 = 128;
                }
                v96 = ((char *)(v81)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                    *(uint8_t *)v96 = 128;
                }
                v80 = v80 + 80;
            } while (((uint64_t)v79 << 4) + ((uint64_t)v79 << 6) != v80);
            v78 = *(ptr_u *)&local_88[8];
        }
        *(uint32_u *)&local_88[4] = 0;
        if (v78 != NULL) {
            sub_144d9c130(((uint64_t)(v78)));
        }
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(local_a0))) == 0) goto L_b381;
        v97 = *(uint32_u *)local_98;
        sub_14016dc20(&local_a0, v97);
        sub_14016ee20(((struct s_140003fc0_0 *)(v5)), &local_a0);
        sub_144f82240(v7, (uint64_t)v97 | 0x2deefadd00000000, 0.0, 2);
        v98 = (struct s_145029a70_43 *)local_a0;
        if (v98 != NULL) {
            v99 = v98->f0x10_32;
            v98->f0x10_32 = v99 - 1;
            if (v99 == 1) {
                VCALL(v98, 0)(v98, 1);
            }
        }
    L_b96:
        sub_14016dd30(((struct s_14016dd30_0 *)((v1 << 5) + 0x14abbd150)), ((struct s_14016dfc0_0 *)(local_88)), a4, a4);
        sub_14016dc90(((struct s_140003ab0_36 *)(*(uint64_u *)&local_98[8])), &local_a0, ((struct s_14016e410_3 *)(local_88)));
        v100 = *(ptr_u *)&local_88[32];
        if (v100 != NULL) {
            VCALL(v100, 0)(v100, 1);
        }
        v101 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_88[24]));
        if (v101 != NULL) {
            v102 = v101->f0x10_32;
            v101->f0x10_32 = v102 - 1;
            if (v102 == 1) {
                VCALL(v101, 0)(v101, 1);
            }
        }
        v103 = ((struct s_145029a70_45 *)(*(ptr_u *)&local_88[16]));
        if (v103 != NULL) {
            v104 = (struct s_145029a70_46 *)v103->f0x18_64;
            v105 = v103->f0x10_32;
            v103->f0x10_32 = v105 - 1;
            if (v105 == 1) {
                VCALL(v103, 0)(v103, 1);
            }
            if (v104 != NULL) {
                v106 = v104->f0x10_32;
                v104->f0x10_32 = v106 - 1;
                if (v106 == 1) {
                    VCALL(v104, 0)(v104, 1);
                }
            }
        }
        v107 = *(ptr_u *)&local_88[8];
        v108 = *(uint32_u *)local_88;
        if (v108 != 0) {
            v109 = 0;
            do {
                v110 = ((char *)(v107)) + v109;
                if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                    *(uint8_t *)v110 = 128;
                }
                v111 = ((char *)(v110)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                    *(uint8_t *)v111 = 128;
                }
                v112 = ((char *)(v110)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                    *(uint8_t *)v112 = 128;
                }
                v113 = ((char *)(v110)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                    *(uint8_t *)v113 = 128;
                }
                v114 = ((char *)(v110)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                    *(uint8_t *)v114 = 128;
                }
                v115 = ((char *)(v110)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                    *(uint8_t *)v115 = 128;
                }
                v116 = ((char *)(v110)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                    *(uint8_t *)v116 = 128;
                }
                v117 = ((char *)(v110)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                    *(uint8_t *)v117 = 128;
                }
                v118 = ((char *)(v110)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                    *(uint8_t *)v118 = 128;
                }
                v119 = ((char *)(v110)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                    *(uint8_t *)v119 = 128;
                }
                v120 = ((char *)(v110)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                    *(uint8_t *)v120 = 128;
                }
                v121 = ((char *)(v110)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                    *(uint8_t *)v121 = 128;
                }
                v122 = ((char *)(v110)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                    *(uint8_t *)v122 = 128;
                }
                v123 = ((char *)(v110)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                    *(uint8_t *)v123 = 128;
                }
                v124 = ((char *)(v110)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                    *(uint8_t *)v124 = 128;
                }
                v125 = ((char *)(v110)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                    *(uint8_t *)v125 = 128;
                }
                v109 = v109 + 80;
            } while (((uint64_t)v108 << 4) + ((uint64_t)v108 << 6) != v109);
            v107 = *(ptr_u *)&local_88[8];
        }
        *(uint32_u *)&local_88[4] = 0;
        if (v107 != NULL) {
            sub_144d9c130(((uint64_t)(v107)));
        }
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(local_a0))) == 0) goto L_b381;
        v126 = *(uint32_u *)local_98;
        sub_14016dc20(&local_a0, v126);
        sub_14016ed10(((struct s_140003fc0_0 *)(v5)), &local_a0);
        sub_144f82240(v7, (uint64_t)v126 | 0x2deefadd00000000, 0.0, 2);
        v127 = (struct s_145029a70_47 *)local_a0;
        if (v127 != NULL) {
            v128 = v127->f0x10_32;
            v127->f0x10_32 = v128 - 1;
            if (v128 == 1) {
                VCALL(v127, 0)(v127, 1);
            }
        }
    L_b127:
        sub_14016dd90(((struct s_14016dd30_0 *)((v1 << 5) + 0x14abbd080)), ((struct s_14016dfc0_0 *)(local_88)), a4, a4);
        sub_14016dcf0(((struct s_140003ab0_36 *)(*(uint64_u *)&local_98[8])), &local_a0, ((struct s_14016e410_3 *)(local_88)));
        v129 = *(ptr_u *)&local_88[32];
        if (v129 != NULL) {
            VCALL(v129, 0)(v129, 1);
        }
        v130 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_88[24]));
        if (v130 != NULL) {
            v131 = v130->f0x10_32;
            v130->f0x10_32 = v131 - 1;
            if (v131 == 1) {
                VCALL(v130, 0)(v130, 1);
            }
        }
        v132 = ((struct s_145029a70_49 *)(*(ptr_u *)&local_88[16]));
        if (v132 != NULL) {
            v133 = (struct s_145029a70_50 *)v132->f0x18_64;
            v134 = v132->f0x10_32;
            v132->f0x10_32 = v134 - 1;
            if (v134 == 1) {
                VCALL(v132, 0)(v132, 1);
            }
            if (v133 != NULL) {
                v135 = v133->f0x10_32;
                v133->f0x10_32 = v135 - 1;
                if (v135 == 1) {
                    VCALL(v133, 0)(v133, 1);
                }
            }
        }
        v136 = *(ptr_u *)&local_88[8];
        v137 = *(uint32_u *)local_88;
        if (v137 != 0) {
            v138 = 0;
            do {
                v139 = ((char *)(v136)) + v138;
                if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                    *(uint8_t *)v139 = 128;
                }
                v140 = ((char *)(v139)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                    *(uint8_t *)v140 = 128;
                }
                v141 = ((char *)(v139)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                    *(uint8_t *)v141 = 128;
                }
                v142 = ((char *)(v139)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                    *(uint8_t *)v142 = 128;
                }
                v143 = ((char *)(v139)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                    *(uint8_t *)v143 = 128;
                }
                v144 = ((char *)(v139)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                    *(uint8_t *)v144 = 128;
                }
                v145 = ((char *)(v139)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                    *(uint8_t *)v145 = 128;
                }
                v146 = ((char *)(v139)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                    *(uint8_t *)v146 = 128;
                }
                v147 = ((char *)(v139)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                    *(uint8_t *)v147 = 128;
                }
                v148 = ((char *)(v139)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                    *(uint8_t *)v148 = 128;
                }
                v149 = ((char *)(v139)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                    *(uint8_t *)v149 = 128;
                }
                v150 = ((char *)(v139)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                    *(uint8_t *)v150 = 128;
                }
                v151 = ((char *)(v139)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                    *(uint8_t *)v151 = 128;
                }
                v152 = ((char *)(v139)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                    *(uint8_t *)v152 = 128;
                }
                v153 = ((char *)(v139)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                    *(uint8_t *)v153 = 128;
                }
                v154 = ((char *)(v139)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                    *(uint8_t *)v154 = 128;
                }
                v138 = v138 + 80;
            } while (((uint64_t)v137 << 4) + ((uint64_t)v137 << 6) != v138);
            v136 = *(ptr_u *)&local_88[8];
        }
        *(uint32_u *)&local_88[4] = 0;
        if (v136 != NULL) {
            sub_144d9c130(((uint64_t)(v136)));
        }
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(local_a0))) == 0) goto L_b381;
        sub_14016dc20(&local_a0, *(uint32_u *)local_98);
        sub_14016e2f0(&local_a0, 0xd231556e);
        sub_14016ee20(((struct s_140003fc0_0 *)(v5)), &local_a0);
        *(uint64_u *)local_88 = 0x3f80000000000000;
        *(uint64_u *)&local_88[8] = 0;
        sub_144ff9810(v7, 0x2deefaddd231556e, local_88, 2);
        v155 = (struct s_145029a70_51 *)local_a0;
        if (v155 != NULL) {
            v156 = v155->f0x10_32;
            v155->f0x10_32 = v156 - 1;
            if (v156 == 1) {
                VCALL(v155, 0)(v155, 1);
            }
        }
    L_b158:
        sub_14016dd30(((struct s_14016dd30_0 *)((v1 << 5) + 0x14abbd1b8)), ((struct s_14016dfc0_0 *)(local_88)), a4, a4);
        sub_14016dc90(((struct s_140003ab0_36 *)(*(uint64_u *)&local_98[8])), &local_a0, ((struct s_14016e410_3 *)(local_88)));
        v157 = *(ptr_u *)&local_88[32];
        if (v157 != NULL) {
            VCALL(v157, 0)(v157, 1);
        }
        v158 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_88[24]));
        if (v158 != NULL) {
            v159 = v158->f0x10_32;
            v158->f0x10_32 = v159 - 1;
            if (v159 == 1) {
                VCALL(v158, 0)(v158, 1);
            }
        }
        v160 = ((struct s_145029a70_53 *)(*(ptr_u *)&local_88[16]));
        if (v160 != NULL) {
            v161 = (struct s_145029a70_54 *)v160->f0x18_64;
            v162 = v160->f0x10_32;
            v160->f0x10_32 = v162 - 1;
            if (v162 == 1) {
                VCALL(v160, 0)(v160, 1);
            }
            if (v161 != NULL) {
                v163 = v161->f0x10_32;
                v161->f0x10_32 = v163 - 1;
                if (v163 == 1) {
                    VCALL(v161, 0)(v161, 1);
                }
            }
        }
        v164 = *(ptr_u *)&local_88[8];
        v165 = *(uint32_u *)local_88;
        if (v165 != 0) {
            v166 = 0;
            do {
                v167 = ((char *)(v164)) + v166;
                if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                    *(uint8_t *)v167 = 128;
                }
                v168 = ((char *)(v167)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                    *(uint8_t *)v168 = 128;
                }
                v169 = ((char *)(v167)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                    *(uint8_t *)v169 = 128;
                }
                v170 = ((char *)(v167)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                    *(uint8_t *)v170 = 128;
                }
                v171 = ((char *)(v167)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                    *(uint8_t *)v171 = 128;
                }
                v172 = ((char *)(v167)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                    *(uint8_t *)v172 = 128;
                }
                v173 = ((char *)(v167)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                    *(uint8_t *)v173 = 128;
                }
                v174 = ((char *)(v167)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                    *(uint8_t *)v174 = 128;
                }
                v175 = ((char *)(v167)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                    *(uint8_t *)v175 = 128;
                }
                v176 = ((char *)(v167)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                    *(uint8_t *)v176 = 128;
                }
                v177 = ((char *)(v167)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                    *(uint8_t *)v177 = 128;
                }
                v178 = ((char *)(v167)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                    *(uint8_t *)v178 = 128;
                }
                v179 = ((char *)(v167)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                    *(uint8_t *)v179 = 128;
                }
                v180 = ((char *)(v167)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                    *(uint8_t *)v180 = 128;
                }
                v181 = ((char *)(v167)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                    *(uint8_t *)v181 = 128;
                }
                v182 = ((char *)(v167)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                    *(uint8_t *)v182 = 128;
                }
                v166 = v166 + 80;
            } while (((uint64_t)v165 << 4) + ((uint64_t)v165 << 6) != v166);
            v164 = *(ptr_u *)&local_88[8];
        }
        *(uint32_u *)&local_88[4] = 0;
        if (v164 != NULL) {
            sub_144d9c130(((uint64_t)(v164)));
        }
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(local_a0))) == 0) goto L_b381;
        sub_14044bd10(local_88, *(uint32_u *)&local_98[4]);
        v183 = *(uint32_u *)local_88;
        sub_14016dc20(&local_a0, v183);
        sub_14016ed10(((struct s_140003fc0_0 *)(v5)), &local_a0);
        sub_144f82240(v7, (uint64_t)v183 | 0x2deefadd00000000, 0.0, 2);
        v184 = (struct s_145029a70_55 *)local_a0;
        if (v184 != NULL) {
            v185 = v184->f0x10_32;
            v184->f0x10_32 = v185 - 1;
            if (v185 == 1) {
                VCALL(v184, 0)(v184, 1);
            }
        }
    L_b189:
        sub_14016e290(((struct s_14016dd30_0 *)((v1 << 5) + 0x14abbd220)), ((struct s_14016dfc0_0 *)(local_88)), a4, a4);
        sub_14016e250(((struct s_140003ab0_36 *)(*(uint64_u *)&local_98[8])), &local_a0, ((struct s_14016e410_3 *)(local_88)));
        v186 = *(ptr_u *)&local_88[32];
        if (v186 != NULL) {
            VCALL(v186, 0)(v186, 1);
        }
        v187 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_88[24]));
        if (v187 != NULL) {
            v188 = v187->f0x10_32;
            v187->f0x10_32 = v188 - 1;
            if (v188 == 1) {
                VCALL(v187, 0)(v187, 1);
            }
        }
        v189 = ((struct s_145029a70_57 *)(*(ptr_u *)&local_88[16]));
        if (v189 != NULL) {
            v190 = (struct s_145029a70_58 *)v189->f0x18_64;
            v191 = v189->f0x10_32;
            v189->f0x10_32 = v191 - 1;
            if (v191 == 1) {
                VCALL(v189, 0)(v189, 1);
            }
            if (v190 != NULL) {
                v192 = v190->f0x10_32;
                v190->f0x10_32 = v192 - 1;
                if (v192 == 1) {
                    VCALL(v190, 0)(v190, 1);
                }
            }
        }
        v193 = *(ptr_u *)&local_88[8];
        v194 = *(uint32_u *)local_88;
        if (v194 != 0) {
            v195 = 0;
            do {
                v196 = ((char *)(v193)) + v195;
                if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                    *(uint8_t *)v196 = 128;
                }
                v197 = ((char *)(v196)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                    *(uint8_t *)v197 = 128;
                }
                v198 = ((char *)(v196)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                    *(uint8_t *)v198 = 128;
                }
                v199 = ((char *)(v196)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                    *(uint8_t *)v199 = 128;
                }
                v200 = ((char *)(v196)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                    *(uint8_t *)v200 = 128;
                }
                v201 = ((char *)(v196)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                    *(uint8_t *)v201 = 128;
                }
                v202 = ((char *)(v196)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                    *(uint8_t *)v202 = 128;
                }
                v203 = ((char *)(v196)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                    *(uint8_t *)v203 = 128;
                }
                v204 = ((char *)(v196)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                    *(uint8_t *)v204 = 128;
                }
                v205 = ((char *)(v196)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
                    *(uint8_t *)v205 = 128;
                }
                v206 = ((char *)(v196)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
                    *(uint8_t *)v206 = 128;
                }
                v207 = ((char *)(v196)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                    *(uint8_t *)v207 = 128;
                }
                v208 = ((char *)(v196)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                    *(uint8_t *)v208 = 128;
                }
                v209 = ((char *)(v196)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                    *(uint8_t *)v209 = 128;
                }
                v210 = ((char *)(v196)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                    *(uint8_t *)v210 = 128;
                }
                v211 = ((char *)(v196)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                    *(uint8_t *)v211 = 128;
                }
                v195 = v195 + 80;
            } while (((uint64_t)v194 << 4) + ((uint64_t)v194 << 6) != v195);
            v193 = *(ptr_u *)&local_88[8];
        }
        *(uint32_u *)&local_88[4] = 0;
        if (v193 != NULL) {
            sub_144d9c130(((uint64_t)(v193)));
        }
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(local_a0))) == 0) goto L_b381;
        v212 = *(uint32_u *)local_98;
        sub_14016dc20(&local_a0, v212);
        sub_14016ef50(((struct s_140003fc0_0 *)(v5)), &local_a0);
        sub_144f82240(v7, (uint64_t)v212 | 0x2deefadd00000000, 0.0, 2);
        v213 = (struct s_145029a70_59 *)local_a0;
        if (v213 != NULL) {
            v214 = v213->f0x10_32;
            v213->f0x10_32 = v214 - 1;
            if (v214 == 1) {
                VCALL(v213, 0)(v213, 1);
            }
        }
    L_b220:
        sub_14016e290(((struct s_14016dd30_0 *)((v1 << 5) + 0x14abbd288)), ((struct s_14016dfc0_0 *)(local_88)), a4, a4);
        sub_14016e250(((struct s_140003ab0_36 *)(*(uint64_u *)&local_98[8])), &local_a0, ((struct s_14016e410_3 *)(local_88)));
        v215 = *(ptr_u *)&local_88[32];
        if (v215 != NULL) {
            VCALL(v215, 0)(v215, 1);
        }
        v216 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_88[24]));
        if (v216 != NULL) {
            v217 = v216->f0x10_32;
            v216->f0x10_32 = v217 - 1;
            if (v217 == 1) {
                VCALL(v216, 0)(v216, 1);
            }
        }
        v218 = ((struct s_145029a70_61 *)(*(ptr_u *)&local_88[16]));
        if (v218 != NULL) {
            v219 = (struct s_145029a70_62 *)v218->f0x18_64;
            v220 = v218->f0x10_32;
            v218->f0x10_32 = v220 - 1;
            if (v220 == 1) {
                VCALL(v218, 0)(v218, 1);
            }
            if (v219 != NULL) {
                v221 = v219->f0x10_32;
                v219->f0x10_32 = v221 - 1;
                if (v221 == 1) {
                    VCALL(v219, 0)(v219, 1);
                }
            }
        }
        v222 = *(ptr_u *)&local_88[8];
        v223 = *(uint32_u *)local_88;
        if (v223 != 0) {
            v224 = 0;
            do {
                v225 = ((char *)(v222)) + v224;
                if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                    *(uint8_t *)v225 = 128;
                }
                v226 = ((char *)(v225)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                    *(uint8_t *)v226 = 128;
                }
                v227 = ((char *)(v225)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                    *(uint8_t *)v227 = 128;
                }
                v228 = ((char *)(v225)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                    *(uint8_t *)v228 = 128;
                }
                v229 = ((char *)(v225)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                    *(uint8_t *)v229 = 128;
                }
                v230 = ((char *)(v225)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                    *(uint8_t *)v230 = 128;
                }
                v231 = ((char *)(v225)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                    *(uint8_t *)v231 = 128;
                }
                v232 = ((char *)(v225)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                    *(uint8_t *)v232 = 128;
                }
                v233 = ((char *)(v225)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                    *(uint8_t *)v233 = 128;
                }
                v234 = ((char *)(v225)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                    *(uint8_t *)v234 = 128;
                }
                v235 = ((char *)(v225)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                    *(uint8_t *)v235 = 128;
                }
                v236 = ((char *)(v225)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                    *(uint8_t *)v236 = 128;
                }
                v237 = ((char *)(v225)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                    *(uint8_t *)v237 = 128;
                }
                v238 = ((char *)(v225)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                    *(uint8_t *)v238 = 128;
                }
                v239 = ((char *)(v225)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                    *(uint8_t *)v239 = 128;
                }
                v240 = ((char *)(v225)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
                    *(uint8_t *)v240 = 128;
                }
                v224 = v224 + 80;
            } while (((uint64_t)v223 << 4) + ((uint64_t)v223 << 6) != v224);
            v222 = *(ptr_u *)&local_88[8];
        }
        *(uint32_u *)&local_88[4] = 0;
        if (v222 != NULL) {
            sub_144d9c130(((uint64_t)(v222)));
        }
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(local_a0))) != 0) {
            sub_14044bcd0(local_88, *(uint32_u *)&local_98[4]);
            v241 = *(uint32_u *)local_88;
            sub_14016dc20(&local_a0, v241);
            sub_14016ef50(((struct s_140003fc0_0 *)(v5)), &local_a0);
            sub_144f82240(v7, (uint64_t)v241 | 0x2deefadd00000000, 0.0, 2);
            v242 = (struct s_145029a70_63 *)local_a0;
            if (v242 != NULL) {
                v243 = v242->f0x10_32;
                v242->f0x10_32 = v243 - 1;
                if (v243 == 1) {
                    VCALL(v242, 0)(v242, 1);
                }
            }
            return *(uint32_u *)v3 == 8;
        }
    }
L_b381:
    v244 = (struct s_145029a70_64 *)local_a0;
    if (v244 != NULL) {
        v245 = v244->f0x10_32;
        v244->f0x10_32 = v245 - 1;
        if (v245 == 1) {
            VCALL(v244, 0)(v244, 1);
        }
    }
    return 0;
}
