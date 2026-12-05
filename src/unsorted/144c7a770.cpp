#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c7a770.h"
#include "unsorted/140001000.h"
#include "unsorted/140494cd0.h"
#include "unsorted/14053a0b0.h"
#include "unsorted/140c92be0.h"
#include "unsorted/1417bd7f0.h"
#include "unsorted/144c7a6a0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145210360.h"
#include "unsorted/14544ed30.h"

void class_146702df0::vf40(uint64_t a2, uint32_t a3)
{
    if (a3 != 1) {
        return;
    }
    this->f0x98_32 = this->f0x40_32;
    sub_144c7a850(this); return;
}

void class_146702df0::vf41(uint64_t a2, uint32_t a3)
{
    struct s_144c7a790_32 *v1;
    uint8_t v2;

    if (a3 != 1) {
        if (a3 != 6) {
            return;
        }
        if (*(uint8_t *)&g_14ab5cdb1 == 0) {
            *(uint8_t *)&g_14ab3cdca = 1;
            return;
        }
        if ((this->f0x88_8 & 4) == 0) {
            return;
        }
        v1 = (struct s_144c7a790_32 *)this->f0x8_64;
        if ((v1->f0x48_8 & 8) != 0) {
            v2 = this->f0x40_f32 - this->f0x98_f32 >= v1->f0x44_f32;
        } else {
            v2 = 0;
        }
        *(uint8_t *)&g_14ab6cbd8 = v2;
        return;
    }
    if ((this->f0x88_8 & 4) != 0) {
        sub_144c7a8b0(this); return;
    }
    return;
}

void class_146702df0::vf42(uint64_t a2, uint32_t a3)
{
    if (a3 == 0) {
        sub_144c7a850(this);
        *(uint8_t *)&g_14ab6cbd8 = 0;
    }
    return;
}

void class_146702df0::vf44()
{
    uint64_t v1, v2;

    v1 = sub_14544ed30(16, 8);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v2;
    sub_140c92be0(((struct class_146707380 *)(this)), 0); return;
}

void sub_144c7a850(struct class_146702df0 *a1)
{
    void *v1;
    struct s_144c7a850_32 *v2;
    uint64_t local_18;

    v1 = ((char *)((void *)a1)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 6) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_18);
        v2 = (struct s_144c7a850_32 *)local_18;
        if (v2 != NULL) {
            v2->f0x130_32 = 0;
            *(uint128_u *)(((char *)((void *)v2)) + 288) = 0;
        }
    }
    return;
}

void sub_144c7a8b0(struct class_146702df0 *a1)
{
    void *v1;
    struct s_144c7a8b0_32 *v2;
    uint128_t v3;
    struct s_144c7a8b0_33 *v4;
    uint8_t v5;
    float v6;
    uint64_t local_20;

    v1 = ((char *)((void *)a1)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 6) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = (struct s_144c7a8b0_32 *)local_20;
    if (v2 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144c7a990)(a1,   &v3);
    v4 = (struct s_144c7a8b0_33 *)a1->f0x8_64;
    v5 = v4->f0x48_32;
    if ((v5 & 1) != 0) {
        v2->f0x110_32 = v4->f0x38_32;
        v2->f0x124_32 = v3;
    }
    if ((v5 & 2) != 0) {
        v2->f0x114_32 = v4->f0x3c_32;
        v2->f0x128_32 = v3;
    }
    if ((v5 & 4) != 0) {
        v2->f0x10c_32 = v4->f0x40_32;
        v2->f0x120_32 = v3;
    }
    v6 = v4->f0x64_f32;
    if (v6 >= 0.0f) {
        v2->f0x11c_f32 = v6;
        v2->f0x130_32 = v3;
        v2->f0x118_32 = v4->f0x60_32;
        v2->f0x12c_32 = v3;
    }
    return;
}

void sub_144c7a990(struct class_146702df0 *a1)
{
    struct s_144c7a990_32 *v1, *v10;
    float v2, v3, v11;
    uint128_t v4, v5, v6, v7, v8, v9, v13, v14;
    int64_t v12;
    uint32_t local_48;
    uint32_t local_40;

    v1 = (struct s_144c7a990_32 *)a1->f0x8_64;
    v2 = a1->f0x40_f32;
    v3 = v1->f0x68_f32;
    if (!(v3 > 1e-6f) || !(v3 > v2)) {
        if (v1->f0x6c_f32 > 1e-6f) {
            v4 = sub_145100b40(((struct class_146707380 *)(a1)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v5);
            if (v2 > as_f32((uint32_t)v4) - (as_f32((uint32_t)v5) + *(float_u *)(a1->f0x8_64 + 108))) {
                v6 = sub_145100b40(((struct class_146707380 *)(a1)));
                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v7);
                v8 = sub_145100b40(((struct class_146707380 *)(a1)));
                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v9);
                v10 = (struct s_144c7a990_32 *)a1->f0x8_64;
                v11 = as_f32((uint32_t)v9) + v10->f0x6c_f32;
                v12 = v10->f0x74_32;
                local_40 = 0;
                local_48 = 0x3f800000;
                v13 = insert128(v8, as_u32(as_f32((uint32_t)v8) - v11), 0, 32);
                v14 = insert128(v6, as_u32(as_f32((uint32_t)v6) - as_f32((uint32_t)v7)), 0, 32);
                sub_145210d50(v12, v2, v13, v14, local_48, local_40);
                return;
            }
        }
        return;
    }
    v12 = v1->f0x70_32;
    local_40 = 0x3f800000;
    local_48 = 0;
    v13 = 0;
    v14 = (uint128_t)as_u32(v3);
    sub_145210d50(v12, v2, v13, v14, local_48, local_40);
    return;
}
