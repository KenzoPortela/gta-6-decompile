#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432ae380.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140038430.h"
#include "unsorted/140051bc0.h"
#include "unsorted/1400c4de0.h"
#include "unsorted/14010b1d0.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/140229980.h"
#include "unsorted/140312660.h"
#include "unsorted/14038d9a0.h"
#include "unsorted/1403e2320.h"
#include "unsorted/140537400.h"
#include "unsorted/1406c9ab0.h"
#include "unsorted/1406ee1d0.h"
#include "unsorted/14080cea0.h"
#include "unsorted/1408cb880.h"
#include "unsorted/140a1c550.h"
#include "unsorted/141063fe0.h"
#include "unsorted/141518420.h"
#include "unsorted/14200d680.h"
#include "unsorted/14200e130.h"
#include "unsorted/14230acf0.h"
#include "unsorted/142618010.h"
#include "unsorted/14327bf30.h"
#include "unsorted/143285830.h"
#include "unsorted/143295b30.h"
#include "unsorted/1443c4750.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144f8c2d0.h"
#include "unsorted/144ff4760.h"
#include "unsorted/144ff4a70.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/1451d15c0.h"
#include "unsorted/1451fa790.h"
#include "unsorted/145220e10.h"
#include "unsorted/14522c000.h"
#include "unsorted/1455bcb00.h"
#include "unsorted/1455db8cc.h"

void sub_1432ae380(uint64_t a1)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    *(uint32_u *)(g_1485283e0 + ((uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) << 2)) = a1;
    return;
}

void sub_1432ae3d0(uint32_t a1, struct s_1408cb940_0 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v8, v9, v13, v14, v15;
    uint32_t v2;
    uint16_t v5, v10;
    struct s_1432ae3d0_36 *v6;
    uint8_t v7;
    float v11;
    bool v12;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[60];

    v1 = a3;
    sub_1408cb880(a2, a3, 1, 0);
    v2 = *(uint32_u *)&g_146add8d8;
    v3 = sub_1450e52e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312))), 21);
    v4 = *(int32_u *)&g_14a210d14;
    local_c4 = v3;
    sub_144ff4a70(((struct s_144ff4a70_0 *)(local_b8)));
    *(ptr_u *)local_b8 = (void *)sub_143295b30;
    *(uint8_t *)&local_b8[59] = 1;
    sub_1400c4de0(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint16_u *)&g_1484a345a;
    v6 = ((struct s_140537400_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if (v6->f0x1236e_16 != v5) {
        v6->f0x1236e_16 = v5;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123ee_16 != v5) << 20) | (v6->f0x12520_64 & 0xffffffffffefffff);
    }
    v7 = *(uint8_t *)&g_1484a345c;
    if (v6->f0x1236c_8 != v7) {
        v6->f0x1236c_8 = v7;
        v8 = v6->f0x12520_64;
        if (v6->f0x123ec_8 == v7) {
            v9 = v8 & 0xfffffffffff7ffff;
        } else {
            v9 = v8 | 0x80000;
        }
        v6->f0x12520_64 = v9;
    }
    v10 = *(uint16_u *)&g_1484a3458;
    if (v6->f0x12378_16 != v10) {
        v6->f0x12378_16 = v10;
        v6->f0x12522_8 = v6->f0x12522_8 | 0x20;
    }
    sub_14522c000();
    v11 = f32_max_x86(*(float_u *)(g_146ade7b4 + ((int64_t)*(int32_u *)&g_14a210d14 << 2)) + -1.0f, 0.0f) * *(float_u *)&g_146ade7bc;
    v12 = !(v11 > 0.0f);
    if (!v12) {
        sub_1408cbd20(a2, 1, v11, 0);
    }
    local_c0 = (uint64_t)a2;
    sub_1451fa790(v2, 0, 0.0);
    v13 = v1 + (uint32_t)(v1 + ((uint64_t)(a3 * 5) << 2));
    v14 = v4 * 1352 + 0x1497e0060 + (uint64_t)a1 * 24 + 8;
    v15 = local_c4;
    sub_144ff4760(((struct s_14000bb80_33 *)((uint64_t)(uint32_t)(v13 + 15) * 48 + *(uint64_u *)v14)), 0, 2, v15, 1, 0xffffffff, ((uint64_t)(local_b8)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)((uint64_t)(uint32_t)(v13 + 16) * 48 + *(uint64_u *)v14)), 0, 2, v15, 1, 0xffffffff, ((uint64_t)(local_b8)), 0);
    sub_144f8c2d0();
    if (!v12) {
        sub_1408cbd20(((struct s_1408cb940_0 *)(local_c0)), 1, 0.0, 0);
    }
    sub_1400c4de0(1);
    sub_14038d9a0();
    return;
}

int32_t sub_1432ae690(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t rsi;
    void *v1;
    uint8_t v2, v6;
    uint64_t v3, v5;
    uint32_t v4;

    v1 = (void *)a7;
    v2 = a8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((v2 & 0x10) != 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = *(uint32_u *)(g_1485283e0 + ((uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) << 2));
    if (v4 == 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v5 = sub_144da4370(((uint64_t)g_1485283e0 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v1)) + 293));
    if (v4 > 2) {
        if ((uint8_t)v5 == 0) {
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        if (v4 == 4) {
            v6 = *(uint8_t *)(((char *)(v1)) + 312);
            if (v6 <= 16) {
                v3 = (uint32_t)0x12002 >> (v6 & 0x1f);
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
        v3 = 0;
    } else {
        v3 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 | ((v4 != 2) & (uint8_t)sub_1432ae750(v1)));
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int32_t sub_1432ae750(void *a1)
{
    uint8_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint8_t *)(((char *)(a1)) + 312);
    if (v1 <= 27 && ((uint32_t)0x8038550 >> ((uint32_t)v1 & 0x1f)) & 1 && *(int8_t *)(((char *)(a1)) + 293) < 0) {
        return sub_1451d15c0(0);
    }
    return 0;
}

struct class_1463de130 *class_1463de130::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    if (this->f0x17ba_16 != 0) {
        v1 = this->f0x17b0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1463dd760 *)((struct class_1463dd760 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t class_1463de130::vf6()
{
    return this->f0x1628_32;
}

void class_1463de130::vf17()
{
    int32_t v1;
    uint64_t v2, v6, v7, v10, v15;
    void *v3;
    v256_t v4;
    int16_t v5;
    uint32_t v8;
    uint8_t v9, v11, v12, v13, v14;

    v1 = this->f0x162c_32;
    v2 = (int64_t)*(int32_u *)(g_1484ce040 + ((int64_t)v1 << 2)) * 752;
    v3 = ((char *)((void *)g_1484be240)) + v2;
    memcpy(((char *)((void *)this)) + 3504, ((char *)((void *)this)) + 32, 1840);
    memcpy(((char *)((void *)this)) + 5360, v3, 232);
    this->f0x15d8_64 = *(uint64_u *)(g_1484be328 + v2);
    v4 = *(v256_u *)(g_1484be330 + v2);
    *(v256_u *)(((char *)((void *)this)) + 5614) = *(v256_u *)(g_1484be33e + v2);
    *(v256_u *)(((char *)((void *)this)) + 5600) = v4;
    this->f0x14e8_32 = *(uint32_u *)(g_1484be480 + v2);
    v5 = *(uint16_u *)(g_1484be484 + v2);
    v6 = (uint32_t)v5;
    this->f0x14e0_32 = v5;
    v7 = v2 + (uint64_t)g_1484be486;
    v8 = *(int16_u *)v7;
    this->f0x14e4_32 = v8;
    v9 = this->f0x1620_8;
    this->f0x1610_8 = v9;
    if (v5 == -1) {
    } else {
        v10 = v6 * 336;
        v11 = *(uint8_t *)(g_1484c590a + v10) != 3;
        v6 = (v10 & 0xffffffffffffff00) | v11;
        v12 = (v9 == 3) | v11;
        if (v12 == 0) {
            this->f0x1610_8 = 3;
        }
    }
    v13 = (this->f0x1611_8 & 0xfc) | this->f0x1621_8;
    this->f0x1611_8 = v13;
    if (v1 < 1) {
        v14 = v13 | 2;
    } else {
        v15 = (int64_t)*(int32_u *)(g_1484ce040 + ((uint64_t)(uint32_t)(v1 - 1) << 2)) * 752;
        v14 = (((*(uint8_t *)(g_1484be494 + v2) != *(uint8_t *)(g_1484be494 + v15)) | ((*(uint32_u *)(g_1484be240 + v15) == 3) ^ (*(uint32_u *)v3 == 3))) << 1) | v13;
    }
    this->f0x1611_8 = v14;
    if ((*(uint8_t *)(g_1484be35d + v2) & 0x10) != 0 && *(uint8_t *)(g_1484be35c + v2) != 0) {
        sub_14261a5f0(*(uint16_u *)v7);
    }
    if ((uint8_t)sub_1455bcb00(this) == 0) {
        return;
    }
    sub_14200d680(this->f0x14e0_32); return;
}

void sub_1432ae990(struct s_1432ae990_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144d9c140(8, (uint64_t)a2 << 4);
    memcpy(v2, v1, (uint64_t)a3 << 4);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

void sub_1432ae9f0(struct s_1432ae9f0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t r12;
    uint64_t r9;
    uint32_t v1, v2, v4, v5, v6, v10, v11, v14, v19, v21, v22;
    uint8_t v3, v9, v13, v16, v17, v18, v20, v23;
    uint64_t v7, v8, v12, v15;
    uint8_t local_a8[4];
    uint32_t local_a0;
    uint8_t local_98;
    uint8_t local_90;
    uint8_t local_88;
    uint8_t local_80;
    uint8_t local_78;
    uint8_t local_70;
    uint8_t local_68;
    uint8_t local_5d;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x14f0_32;
    if (v1 - 1 > 2) {
        return;
    }
    v2 = a1->f0x14e8_32;
    v3 = a1->f0x160c_8;
    v4 = a1->f0x14e0_32;
    v5 = a1->f0x14e4_32;
    v6 = v2 & 6;
    if (v4 == -1) {
        switch ((uint64_t)v6) {
        case 0:
            return;
        case 1: case 3: case 5:
            __trap("bp");
        case 2:
            if ((uint8_t)a2 != 0) {
                return;
            }
            local_98 = v3;
            local_a0 = v1;
            local_68 = 0;
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            local_88 = 1;
            local_90 = 1;
            *(uint8_t *)local_a8 = 0;
            v7 = 0;
            v8 = (r9 & 0xffffffffffffff00) | 1;
            break;
        case 4:
            local_98 = v3;
            local_70 = a2;
            local_a0 = v1;
            local_88 = 1;
            local_90 = 1;
            local_68 = 0;
            local_78 = 0;
            local_80 = 0;
            *(uint8_t *)local_a8 = 0;
            v7 = (a3 & 0xffffffffffffff00) | 1;
            v8 = 0;
            sub_1406ee1d0(a1, v5, v7, v8, *(uint32_u *)local_a8, local_a0, local_98, local_90, local_88, local_80, local_78, local_70, local_68);
            return;
        case 6:
            local_98 = v3;
            local_70 = a2;
            local_a0 = v1;
            local_68 = 0;
            local_78 = 0;
            local_80 = 0;
            *(uint8_t *)local_a8 = 0;
            local_88 = 1;
            local_90 = 1;
            v7 = (a3 & 0xffffffffffffff00) | 1;
            v8 = ((uint64_t)(uint32_t)a2 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1);
            break;
        default:
            __unreachable();
        }
    } else {
        local_5d = v3;
        local_54 = v5;
        if (v6 == 6) {
            v9 = 1;
        } else {
            v9 = (v6 != 0) & ((uint8_t)v2 >> 6);
        }
        v10 = a1->f0x15d0_32;
        v11 = v2 & 4;
        v12 = (uint64_t)v4 * 336 + (uint64_t)g_1484c590b;
        v13 = *(uint8_t *)v12;
        v14 = (r12 & 0xffffffffffffff00) | v13;
        local_48 = v12;
        v15 = sub_1432aed40((uint8_t)(v11 >> 2) & v9, v10, v14);
        v16 = a1->f0x1610_8;
        v17 = ((v13 & 0x20) >> 5) ^ (uint8_t)v15;
        if ((v16 & 0xfe) != 2) {
            v18 = (v17 ^ 1) | (uint8_t)a2;
        } else {
            v18 = a2;
        }
        if (v18 != 0) {
            v19 = (v15 & 0xffffffffffffff00) | 1;
            local_5c = v19;
        } else {
            v20 = (v16 == 3) | a1->f0x1611_8 | v17;
            v19 = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
            local_5c = v19;
            if ((v20 & 1) != 0) {
                local_50 = v4;
                v21 = v2 & 8;
                v22 = (v2 >> 11) & 1;
                local_58 = v22;
                sub_1443c4750();
                local_5c = 0;
                sub_1406ee1d0(a1, v4, v22, 1, (uint8_t)(v21 >> 3), v1, v3, 1, 0, v9, (uint8_t)v15 ^ 1, 0, 0);
                sub_14200e960(a1->f0x1624_32, a1->f0x1628_32);
                v23 = (*(uint8_t *)v12 & 0xdf) | ((uint8_t)v15 << 5);
                *(uint8_t *)v12 = v23;
                v14 = ((uint64_t)(v21 >> 3) & 0xffffffffffffff00) | v23;
                v19 = 0;
            }
        }
        if ((uint8_t)sub_1455bcb00(a1) != 0) {
            *(uint8_t *)v12 = (uint8_t)v14 | 2;
        }
        if (v9 == 0) {
            return;
        }
        if ((((uint8_t)sub_1455bcb00(a1) ^ 1) | (uint8_t)a2) == 0) {
            sub_141064960(0, v4, v5, (uint32_t)sub_14022c3a0(v1), v1, 1, v3);
        }
        local_70 = a2;
        local_90 = a2;
        local_98 = v3;
        local_a0 = v1;
        local_88 = 1;
        *(uint8_t *)local_a8 = (uint8_t)((v2 & 8) >> 3);
        local_78 = 0;
        local_80 = 0;
        local_68 = (uint8_t)(v2 >> 20) & (uint8_t)v19;
        v7 = v11 >> 2;
        v8 = ((uint64_t)(uint32_t)a2 & 0xffffffffffffff00) | (((uint8_t)a2 ^ 1) & (((uint8_t)~v2 & 0x42) == 0));
    }
    sub_1406ee1d0(a1, v5, v7, v8, *(uint32_u *)local_a8, local_a0, local_98, local_90, local_88, local_80, local_78, local_70, local_68);
    return;
}

int32_t sub_1432aed40(uint8_t a1, float a2, uint64_t a3)
{
    uint64_t rax;
    uint32_t v1;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (a1 == 0) {
        return v1;
    }
    if (((uint8_t)a3 & 0x10) != 0) {
        if (!(1.0f > a2)) {
            return (a3 & 0xffffffffffffff00) | (((uint8_t)a3 & 0x40) >> 6);
        }
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_1432aed70(struct s_1432aed70_0 *a1, uint64_t a2)
{
    uint64_t v1, v6, v11, v20, v21, v22, v25, v26;
    uint32_t v2, v3, v10, v12, v19;
    uint8_t v4, v7, v9, v23;
    int16_t v5;
    void *v8;
    struct s_1432aed70_34 *v13;
    struct s_1432aed70_35 *v14;
    uint16_t v15, v18;
    struct s_1432aed70_32 *v16;
    struct s_1432aed70_33 *v17;
    int32_t v24;
    uint32_t local_64;
    uint64_t local_60;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (int64_t)*(int32_u *)(g_1484ce040 + ((int64_t)(int32_t)a1->f0x162c_32 << 2)) * 752;
    v2 = *(uint32_u *)(g_1484be480 + v1);
    if (((uint8_t)v2 & 1) == 0) {
        return;
    }
    if (*(uint32_u *)(g_1484be240 + v1) - 1 > 2) {
        v3 = f32_to_i64_trunc(*(float_u *)&g_14ab49144);
        v4 = 0;
    } else {
        v5 = *(uint16_u *)(g_1484be484 + v1);
        if (v5 == -1) {
            v3 = f32_to_i64_trunc(*(float_u *)&g_14ab49144);
            v4 = 0;
        } else {
            v6 = (uint64_t)(uint32_t)v5 * 336;
            v7 = *(uint8_t *)(g_1484c590a + v6);
            a1->f0x1620_8 = v7;
            if ((v7 & 0xfe) != 2) {
                v3 = f32_to_i64_trunc(*(float_u *)&g_14ab49144);
                v4 = 0;
            } else {
                v8 = *(ptr_u *)&g_14957f170;
                local_48 = v6 + (uint64_t)g_1484c57c0;
                local_50 = (uint64_t)v8;
                if ((void *)v8 == &g_14940bff0) {
                    local_64 = 0;
                    local_60 = 0;
                    v9 = 0;
                    v10 = 0;
                    v11 = 0;
                } else {
                    v12 = ((uint64_t)((v2 & 0x808) != 0) << 1) + 16;
                    local_54 = v12;
                    if (((uint8_t)v2 & 8) != 0) {
                        local_60 = 0;
                        local_64 = 0;
                        v13 = (struct s_1432aed70_34 *)&g_14940bff0;
                        v9 = 0;
                        v10 = 0;
                        v11 = 0;
                        do {
                            if (((v13->f0x10_64 >> 8) & a2) == 0) goto continue_b25;
                            if ((v13->f0xc_8 & 1) == 0) {
                                v14 = NULL;
                            } else {
                                v14 = (struct s_1432aed70_35 *)v13->f0x0_64;
                            }
                            v15 = v14->f0x32_16;
                            v9 = (uint8_t)sub_1432ae750(((void *)(v14->f0x28_64))) != 0 ? 1 : (uint32_t)v9;
                            if ((v12 & v15) != 0 && (((uint8_t)v15 & 0x10) != 0 || (int32_t)v14->f0xb4_32 <= -1)) {
                                v10 = v10 + 1;
                                local_64 = v10;
                                v11 = (uint32_t)v11 ^ (uint32_t)(uint64_t)v14;
                                local_60 = v11;
                            }
                        continue_b25:
                            v13 = ((struct s_1432aed70_34 *)(((char *)((void *)v13)) + 32));
                        } while (v13 != v8);
                    } else {
                        local_60 = 0;
                        local_64 = 0;
                        v16 = (struct s_1432aed70_32 *)&g_14940bff0;
                        v9 = 0;
                        v10 = 0;
                        v11 = 0;
                        do {
                            if (((v16->f0x10_64 >> 8) & a2) == 0) goto continue_b13;
                            if ((v16->f0xc_8 & 1) == 0) {
                                v17 = NULL;
                            } else {
                                v17 = (struct s_1432aed70_33 *)v16->f0x0_64;
                            }
                            v18 = v17->f0x32_16;
                            v9 = (uint8_t)sub_1432ae750(((void *)(v17->f0x28_64))) != 0 ? 1 : (uint32_t)v9;
                            if ((v12 & v18) != 0) {
                                v10 = v10 + 1;
                                local_64 = v10;
                                v11 = (uint32_t)v11 ^ (uint32_t)(uint64_t)v17;
                                local_60 = v11;
                            }
                        continue_b13:
                            v16 = ((struct s_1432aed70_32 *)(((char *)((void *)v16)) + 32));
                        } while (v16 != v8);
                    }
                }
                v19 = v2 & 8;
                v20 = v6 + (uint64_t)g_1484c590b;
                *(uint8_t *)v20 = (*(uint8_t *)v20 & 0xef) | (uint8_t)(v19 == 0 ? v19 : (uint32_t)((v9 << 4) & 0x10));
                v21 = v6 + (uint64_t)g_1484c5904;
                v22 = v6 + (uint64_t)g_1484c5908;
                v23 = (*(uint16_u *)v22 != (uint16_t)v10) | (*(uint32_u *)v21 != (uint32_t)v11);
                a1->f0x1621_8 = v23;
                if ((*(uint8_t *)(g_1484be481 + v1) & 2) == 0 && v23 != 0 && a1->f0x1620_8 == 2) {
                    v24 = *(uint32_u *)&g_1485284b0 + 1;
                    *(uint32_u *)&g_1485284b0 = v24;
                    if (v24 > (int32_t)sub_14327bf60()) {
                        a1->f0x1621_8 = 0;
                        v25 = sub_145220e10();
                        if ((uint8_t)v25 == 0) {
                            v3 = f32_to_i64_trunc(*(float_u *)&g_14ab49144);
                            v4 = 0;
                            goto L_b36;
                        }
                        v3 = 0;
                        v4 = 1;
                        goto L_b36;
                    }
                }
                v26 = sub_145220e10();
                if ((uint8_t)v26 == 0) {
                    v3 = f32_to_i64_trunc(*(float_u *)&g_14ab49144);
                    v4 = 0;
                } else {
                    *(uint16_u *)(g_1484c590c + v6) = 0;
                    *(uint32_u *)v21 = v11;
                    *(uint16_u *)v22 = v10;
                    *(uint8_t *)v20 = (*(uint8_t *)v20 & 0xf3) | 8;
                    v4 = 1;
                    if ((a1->f0x1621_8 & 1) == 0) {
                        v3 = 0;
                    } else {
                        *(uint16_u *)(g_1484c58fe + v6) = 0;
                        v3 = 0;
                    }
                }
            }
        }
    }
L_b36:
    a1->f0x1624_32 = v3;
    a1->f0x1622_8 = v4;
    a1->f0x1628_32 = f32_to_i64_trunc(*(float_u *)&g_14ab4914c);
    return;
}
