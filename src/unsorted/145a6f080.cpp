#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a6f080.h"
#include "unsorted/140007980.h"
#include "unsorted/1400856c0.h"
#include "unsorted/140127220.h"
#include "unsorted/140188d30.h"
#include "unsorted/1406cd1a0.h"
#include "unsorted/1407f5140.h"
#include "unsorted/1409af340.h"
#include "unsorted/140f4a1b0.h"
#include "unsorted/141cffb80.h"
#include "unsorted/141cffd40.h"
#include "unsorted/142f23ca0.h"
#include "unsorted/14551cc70.h"
#include "unsorted/1456da430.h"
#include "unsorted/145a6f280.h"
#include "unsorted/145c321f0.h"

void sub_145a6f080(struct s_145a6f080_0 *a1)
{
    struct s_141cffd40_2 *v1;
    uint64_t v2;

    v1 = (struct s_141cffd40_2 *)a1->f0x2aa8_64;
    if (v1 != NULL) {
        v2 = sub_145a6f150(a1, v1);
        a1->f0x2ab8_64 = v2;
        if (v2 != 0) {
            VCALL(a1, 26)(a1); return;
        }
    }
    return;
}

void class_146399040::vf26()
{
    struct s_145a6f0c0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    uint128_t v5;
    float v6;

    ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf26();
    if (this->f0x2ef4_8 != 0) {
        return;
    }
    v1 = (struct s_145a6f0c0_32 *)this->f0x2ab8_64;
    if (v1 == NULL) {
        this->f0x2ef4_8 = 1;
        return;
    }
    v2 = v1->f0x48_16;
    if (v2 == 0) {
        this->f0x2ef4_8 = 1;
        return;
    }
    v3 = (void *)v1->f0x40_64;
    v4 = 0;
    v5 = 0xbf800000;
    do {
        v6 = *(float_u *)(((char *)(v3)) + v4 + 44);
        if (v6 > 0.0f) {
            v5 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_min_x86(v6, as_f32((uint32_t)v5))));
        }
        v4 = v4 + 80;
    } while ((uint64_t)((uint32_t)v2 << 4) * 5 != v4);
    if (as_f32((uint32_t)v5) > 0.0f) {
        this->f0x2ec8_32 = v5;
    }
    this->f0x2ef4_8 = 1;
    return;
}

uint64_t sub_145a6f150(struct s_142f24090_1 *a1, struct s_141cffd40_2 *a2)
{
    struct s_145a6f150_32 *v1;
    struct s_145a6f150_33 *v2;

    v1 = (struct s_145a6f150_32 *)sub_141cffb80();
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
        v1->f0x50_64 = 0;
        v1->f0x58_32 = 0;
        v1->f0x60_64 = 0;
        v1->f0x68_32 = 0;
        v1->f0x70_64 = 0;
        v1->f0x78_32 = 0;
        v1->f0x80_64 = 0;
        v1->f0x88_32 = 0;
        v1->f0x90_64 = 0;
        v1->f0x98_32 = 0;
        v1->f0xa0_64 = 0;
        v1->f0xa8_32 = 0;
        v1->f0xb0_64 = 0;
        v1->f0xb8_32 = 0;
        v1->f0xc0_64 = 0;
        v1->f0xc8_32 = 0;
        v1->f0xd0_64 = 0;
        v1->f0xd8_32 = 0;
        v1->f0xe0_64 = 0;
        v1->f0xe8_32 = 0;
        v1->f0xf0_32 = 0x1ffff;
        v1->f0x110_32 = 0;
        v1->f0x114_8 = 0;
        sub_141cffd40(((struct s_141cffd40_0 *)(v1)), a1, a2);
    }
    if ((uint8_t)sub_145a6f280(v1, a1) == 0) {
        sub_145c321f0(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed5f68));
        sub_14551cc70(v2, v1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
        v1 = NULL;
    }
    return (uint64_t)v1;
}
