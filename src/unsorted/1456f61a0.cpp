#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456f61a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14006b940.h"
#include "unsorted/140080df0.h"
#include "unsorted/140127220.h"
#include "unsorted/1401272f0.h"
#include "unsorted/14013ff80.h"
#include "unsorted/1401f7500.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140765620.h"
#include "unsorted/140807870.h"
#include "unsorted/1408d8710.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/141045d70.h"
#include "unsorted/141045dc0.h"
#include "unsorted/1414ea9b0.h"
#include "unsorted/14181aaa0.h"
#include "unsorted/144529550.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ed25d0.h"
#include "unsorted/144ef6450.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145026720.h"
#include "unsorted/1451cca70.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457c5950.h"
#include "unsorted/1458a4c80.h"
#include "unsorted/145a09f90.h"
#include "unsorted/145a4e1b0.h"

struct class_146627e80 *class_146627e80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t sub_1456f61d0(struct s_1456f61d0_0 *a1)
{
    uint32_t v1;
    struct s_1456f61d0_34 *v2;
    struct s_1456f61d0_35 *v3;
    uint32_t local_c;

    if ((uint8_t)sub_144e72530(a1->f0x9c_32) != 0) {
        v1 = 0;
    } else if ((uint8_t)sub_1400825f0(a1) != 0) {
        v1 = 2;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = (struct s_1456f61d0_34 *)sub_144e59150(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1456f61d0_35 *)sub_144ef6450(v2->f0x15c_16);
            local_c = 0x7f81e0;
            if ((uint8_t)sub_1408d8710(v3->f0x74_32, &local_c) != 0) {
                return 3;
            }
        }
        v1 = 1;
    }
    return v1;
}

void sub_1456f6270(struct s_1456f6270_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (v1 != 0) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 232)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 232))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_1456f62f0(struct s_1456f62f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (v1 == 0) {
        return;
    }
    if (a2 == 3) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 160)) == 0) {
            return;
        }
        *(uint64_u *)local_28 = 0;
        *(uint32_u *)&local_28[8] = 0;
        v2 = *(uint32_u *)(*(uint64_u *)v1 + 160);
        v3 = (uint64_t)local_28;
    } else if (a2 == 2) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 156)) == 0) {
            return;
        }
        *(uint64_u *)local_28 = 0;
        *(uint32_u *)&local_28[8] = 0;
        v2 = *(uint32_u *)(*(uint64_u *)v1 + 156);
        v3 = (uint64_t)local_28;
    } else {
        if (a2 != 1) {
            return;
        }
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 152)) == 0) {
            return;
        }
        *(uint64_u *)local_28 = 0;
        *(uint32_u *)&local_28[8] = 0;
        v2 = *(uint32_u *)(*(uint64_u *)v1 + 152);
        v3 = (uint64_t)local_28;
    }
    sub_144dd3330(((void *)(v2)), local_2c);
    sub_1458a4db0(((struct s_140bf5280_0 *)(a1)), local_2c, ((struct s_14001b020_1 *)(v3)));
    return;
}

void sub_1456f63e0(struct s_1456f63e0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_1456f63e0_32 *v1;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v9;
    float v8;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1456f63e0_32 *)sub_144fa1860(a2);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0xe58_8 & 0x40) != 0) {
        return;
    }
    if (a3 != 1) {
        if (a3 != 3) {
            if (a3 != 2) {
                if ((uint8_t)sub_144ed25d0(a2) == 0) {
                    return;
                }
                v2 = (void *)a1->f0xf0_64;
                v3 = ((char *)(v2)) + 228;
                v4 = ((char *)(v2)) + 216;
            } else {
                v5 = (void *)a1->f0xf0_64;
                v3 = ((char *)(v5)) + 276;
                v4 = ((char *)(v5)) + 264;
            }
        } else {
            v6 = (void *)a1->f0xf0_64;
            v3 = ((char *)(v6)) + 292;
            v4 = ((char *)(v6)) + 280;
        }
    } else {
        v7 = (void *)a1->f0xf0_64;
        if (a4 == 0) {
            v3 = ((char *)(v7)) + 260;
            v4 = ((char *)(v7)) + 248;
        } else {
            v3 = ((char *)(v7)) + 244;
            v4 = ((char *)(v7)) + 232;
        }
    }
    v8 = *(float_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)v3 << 2));
    if (v8 > 0.0f) {
        a1->f0xe0_f32 = v8 + a1->f0xe0_f32;
        v9 = *(ptr_u *)&g_14ab56e38;
        if (v9 != NULL) {
            local_48 = *(uint128_t *)(((char *)(v9)) + 112);
            sub_144dc3790(&local_48, &local_38);
            *(uint128_t *)(((char *)((void *)a1)) + 9328) = local_38;
        }
    }
    return;
}

void sub_1456f6500(struct s_1456f6500_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (v1 != 0) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 236)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 236))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_1456f6580(struct s_1456f6580_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (v1 != 0) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 64)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 64))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_1456f65f0(struct s_1456f65f0_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (v1 != 0) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 44)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 44))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_1456f6660(struct s_1456f6660_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (v1 != 0) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 52)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 52))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_1456f66d0(struct s_1456f66d0_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (v1 != 0) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 104)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 104))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_1456f6740(struct s_1456f6740_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (v1 != 0) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 116)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 116))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_1456f67b0(struct s_1456f67b0_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (v1 != 0) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 132)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 132))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_1456f6830(struct s_1456f6830_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (v1 != 0) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 176)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 176))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void class_146627e80::vf15()
{
    uint64_t v1, v2;
    struct s_1456f68b0_32 *v3;
    uint32_t v4;
    uint8_t local_58[25];

    if (this->f0x644_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = v1 << 3;
        v3 = ((struct class_146627d10 *)(*(ptr_u *)(this->f0x648_64 + v2)));
        v4 = v3->f0x54_32;
        if (v4 == 5) goto continue_b3;
        if (v4 == 4) {
            if ((uint8_t)sub_1451cca70(v3->f0x50_16) != 0) goto continue_b3;
            v3 = ((struct class_146627d10 *)(*(ptr_u *)(this->f0x648_64 + v2)));
        }
        *(uint128_t *)local_58 = 0;
        *(uint64_u *)&local_58[16] = 0xffffffff00000000;
        *(uint8_t *)&local_58[24] = 0;
        sub_1401272f0(v3, ((uint64_t)(local_58)));
    continue_b3:
        v1 = v1 + 1;
    } while (v1 < this->f0x644_32);
    return;
}

void class_146627e80::dtor()
{
    int32_t v1, v4, v9;
    uint32_t v2;
    uint64_t v3, v6, v8, v11, v12, v13, v14, v15;
    int64_t v5, v10;
    struct s_145a4e1b0_0 *v7;

    this->vt = ((struct class_146627e80_vtbl *)((void *)&g_146627e80));
    v1 = this->f0x644_32 - 1;
    if (v1 > -1) {
        v2 = v1;
        for (;;) {
            sub_14181aaa0(this, v2);
            if (v2 == 0) break;
            v2 = v2 - 1;
        }
    }
    this->f0x644_32 = 0;
    v3 = this->f0x648_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x648_64 = 0;
    this->f0x640_32 = 0;
    v4 = this->f0x654_32 - 1;
    if (v4 > -1) {
        v5 = (uint64_t)(uint32_t)v4 + 1;
        for (;;) {
            v6 = v5 << 3;
            sub_145a09f90(((struct s_145a09f90_0 *)(*(uint64_u *)(this->f0x658_64 + v6 - 8))));
            v7 = ((struct s_145a4e1b0_0 *)(*(ptr_u *)(this->f0x658_64 + v6 - 8)));
            if (v7 != NULL) {
                sub_145a4e1b0(v7);
                sub_144d9c130(((uint64_t)(v7)));
            }
            if (v5 < 2) break;
            v5 = v5 - 1;
        }
    }
    this->f0x654_32 = 0;
    v8 = this->f0x658_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x658_64 = 0;
    this->f0x650_32 = 0;
    v9 = this->f0x664_32 - 1;
    if (v9 > -1) {
        v10 = (uint64_t)(uint32_t)v9 + 1;
        for (;;) {
            v11 = v10 << 3;
            sub_140765620(((struct s_140003c30_33 *)(*(uint64_u *)(this->f0x668_64 + v11 - 8))));
            v12 = *(uint64_u *)(this->f0x668_64 + v11 - 8);
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            if (v10 < 2) break;
            v10 = v10 - 1;
        }
    }
    this->f0x664_32 = 0;
    v13 = this->f0x668_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x654_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1632) = 0;
    v14 = this->f0x658_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x650_32 = 0;
    this->f0x658_64 = 0;
    this->f0x644_32 = 0;
    v15 = this->f0x648_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x640_32 = 0;
    this->f0x648_64 = 0;
    this->f0x628_64 = 2;
    this->f0x610_64 = 2;
    sub_1450268f0(((char *)((void *)this)) + 1524);
    ((struct class_146627d10 *)((struct class_146627d10 *)this))->ctor(); return;
}

void class_146627d10::ctor()
{
    uint32_t v1, v2, v6;
    struct s_1414ea9b0_0 *v3;
    void *v4;
    uint64_t v5, v7;

    this->vt = ((struct class_146627d10_vtbl *)((void *)&g_146627d10));
    v1 = this->f0x564_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        for (;;) {
            sub_1457c5950(this, v2);
            if (v2 == 0) break;
            v2 = v2 - 1;
        }
    }
    v3 = (struct s_1414ea9b0_0 *)this->f0x590_64;
    if (v3 != NULL) {
        sub_1414ea9b0(v3, 0);
        this->f0x590_64 = 0;
    }
    v4 = ((char *)((void *)this)) + 104;
    sub_141045dc0(((struct s_141045dc0_0 *)(v4)));
    this->f0x564_32 = 0;
    v5 = this->f0x568_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x560_32 = 0;
    this->f0x568_64 = 0;
    sub_145026b00(((struct s_140005980_1 *)(((char *)((void *)this)) + 1368)));
    this->f0x4f0_64 = 2;
    v6 = this->f0x14c_32;
    if (v6 != 0) {
        v7 = 0;
        for (;;) {
            sub_144ddb0c0(*(uint16_u *)(((char *)((void *)this)) + v7 + 352));
            v7 = v7 + 56;
            if ((uint64_t)v6 * 56 == v7) break;
        }
    }
    this->f0x148_64 = 16;
    sub_141045d70(((struct s_140838910_0 *)(v4)));
    ((struct class_146307460 *)((struct class_146307460 *)this))->dtor(); return;
}
