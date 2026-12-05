#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442826d0.h"
#include "unsorted/140007f80.h"
#include "unsorted/14025c8f0.h"
#include "unsorted/1406ec100.h"
#include "unsorted/140bd14b0.h"
#include "unsorted/141484d20.h"
#include "unsorted/141b1f270.h"
#include "unsorted/144227a00.h"
#include "unsorted/1442378c0.h"
#include "unsorted/144237b70.h"
#include "unsorted/144268f70.h"
#include "unsorted/144a253e0.h"
#include "unsorted/145014060.h"
#include "unsorted/1450a0aa0.h"
#include "unsorted/1451cd980.h"
#include "unsorted/1400773e0.h"

void class_1465be1f0::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_144282a70(this);
        this->f0x44_8 = 1;
    }
    return;
}

void class_1465be1f0::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 == 0) {
        if ((uint32_t)this->vt->vf2(this)   == 0) {
            if ((uint8_t)sub_1451cd980() != 0) {
                this->vt->vf9(this);
                this->vt->vf5(this);
            }
        }
    } else {
        this->f0x45_8 = 0;
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            sub_1442827c0(this);
            if ((uint32_t)this->vt->vf2(this)   == 2) {
                sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
            }
        }
    } else if ((uint32_t)v3 != 2) {
        this->vt->vf9(this); return;
    }
    return;
}

void sub_1442827c0(struct class_1465be1f0 *a1)
{
    uint32_t v1, v2;
    void *v3;

    if ((uint32_t)sub_140007f80(a1) == 2) {
        return;
    }
    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (void *)sub_1450a0aa0();
        if ((uint8_t)sub_1450a0ab0(v3, *(uint32_u *)(a1->f0x48_64 + 100), ((char *)((void *)a1)) + 160, ((char *)((void *)a1)) + 176) == 0) {
            sub_1442691e0(a1);
        } else {
            sub_144282840(a1);
        }
        v2 = a1->f0x30_32;
    }
    if (v2 == 1) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 74, ((char *)((void *)a1)) + 96) == 0) {
            a1->f0x30_32 = 2;
        }
    }
    return;
}

uint128_t sub_144282840(struct class_1465be1f0 *a1)
{
    float v1;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_28[8];

    sub_1442828b0(a1);
    ((struct class_146641800 *)((struct class_146641800 *)(a1->f0x48_64 + 16)))->vf3(local_28);
    sub_144282910(a1, &local_2c, &local_30, *(uint32_u *)local_28, *(uint32_u *)&local_28[4]);
    v1 = as_f32(local_30);
    return sub_144237b70(a1, f32_min_x86(as_f32(local_2c), v1), v1);
}

void sub_1442828b0(struct class_1465be1f0 *a1)
{
    uint32_t local_c;

    local_c = 0;
    if (*(float_u *)(a1->f0x48_64 + 104) > 0.0f) {
        if ((uint8_t)sub_144a253e0(&local_c) != 0) {
            a1->f0xb8_f32 = f32_max_x86(a1->f0xb8_f32, *(float_u *)(a1->f0x48_64 + 104) + as_f32(local_c));
        }
    }
    return;
}

float sub_144282910(struct class_1465be1f0 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2, v3, v4;
    float v5, v6;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = a5;
    sub_1442829d0(a1, &local_5c, &local_60);
    v2 = local_60;
    v3 = sub_1406ec450(a4, v2);
    v4 = sub_1406ec450(v1, v2);
    v5 = as_f32(local_5c);
    *(float_u *)a2 = f32_min_x86(as_f32((uint32_t)v3), as_f32((uint32_t)v4)) + v5;
    *(float_u *)a3 = f32_max_x86(as_f32((uint32_t)v3), as_f32((uint32_t)v4)) + v5;
    *(float_u *)a2 = f32_max_x86(*(float_u *)a2, 0.01f);
    v6 = f32_max_x86(*(float_u *)a3, 0.01f);
    *(float_u *)a3 = v6;
    return v6;
}

float sub_1442829d0(struct class_1465be1f0 *a1, void *a2, void *a3)
{
    float v1;

    *(uint32_u *)a2 = (uint32_t)sub_144282a10(a1);
    v1 = a1->f0xb8_f32 - a1->f0xa8_f32;
    *(float_u *)a3 = v1;
    return v1;
}

float sub_144282a10(struct class_1465be1f0 *a1)
{
    uint128_t v1;
    float v2;

    if (*(uint8_t *)(a1->f0x48_64 + 96) != 1) {
        v1 = v_fmax_x86_32x4(*(uint128_t *)(((char *)((void *)a1)) + 176), *(uint128_u *)(((char *)((void *)a1)) + 160) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        return f32_max_x86(as_f32((uint32_t)v1), as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)));
    }
    v2 = a1->f0xa4_f32;
    return f32_max_x86(a1->f0xb4_f32, f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2));
}

void sub_144282a70(struct class_1465be1f0 *a1)
{
    struct class_1466469c0 *v1;
    void *v2, *v3, *v4;
    struct s_144282a70_32 *v5;

    v1 = (struct class_1466469c0 *)a1->f0x48_64;
    v2 = (void *)v1->f0x20_64;
    if (v2 == NULL) {
        v2 = (void *)a1->f0x98_64;
    }
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)sub_1450a0aa0();
    if ((uint8_t)sub_1450a0ab0(v3, v1->f0x64_32, ((char *)((void *)a1)) + 160, ((char *)((void *)a1)) + 176) != 0) {
        v4 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v2);
        v5 = (struct s_144282a70_32 *)a1->f0x58_64;
        sub_140bd14b0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 74, ((char *)((void *)a1)) + 96, ((uint64_t)(v4)));
        if (a1->f0x30_32 == 2) {
            sub_1442378c0(a1);
        }
        a1->f0x30_32 = 0;
    }
    return;
}
