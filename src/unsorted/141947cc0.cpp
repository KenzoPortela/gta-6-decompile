#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141947cc0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140e28840.h"
#include "unsorted/14213f9c0.h"
#include "unsorted/144b5e520.h"

void class_1466dd400::vf132(uint64_t a2, uint8_t a3, uint64_t a4)
{
    if (this->f0x480_64 == 0) {
        sub_141947d90(this, __noarg, a3, a4);
    }
    if (this->f0x488_64 != 0) {
        return;
    }
    sub_141947d00(this); return;
}

void sub_141947d00(struct class_1466dd400 *a1)
{
    struct s_141947d00_32 *v1, *v3;
    struct s_141947d00_33 *v2, *v4;
    uint32_t v5, v6;

    v1 = (struct s_141947d00_32 *)sub_144b5eb20(a1);
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x488_64 == (uint64_t)v1) {
        return;
    }
    v1->f0x10_32 = v1->f0x10_32 + 1;
    v2 = (struct s_141947d00_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v2->f0x10_32 = v2->f0x10_32 + 1;
    }
    v3 = (struct s_141947d00_32 *)a1->f0x488_64;
    if (v3 == NULL) {
        a1->f0x488_64 = (uint64_t)v1;
        return;
    }
    v4 = (struct s_141947d00_33 *)v3->f0x18_64;
    v5 = v3->f0x10_32;
    v3->f0x10_32 = v5 - 1;
    if (v5 == 1) {
        VCALL(v3, 0)(v3, 1);
    }
    if (v4 != NULL) {
        v6 = v4->f0x10_32;
        v4->f0x10_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
    }
    a1->f0x488_64 = (uint64_t)v1;
    return;
}

void sub_141947d90(struct class_1466dd400 *a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    struct s_141947d90_32 *v1, *v2, *v4;
    struct s_141947d90_33 *v3, *v5;
    uint32_t v6, v7;
    float v8, v9;

    v1 = (struct s_141947d90_32 *)sub_14213f9c0(a1, __noarg, a3, a4);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141947d90_32 *)a1->f0x480_64;
    if (v2 != v1) {
        v1->f0x10_32 = v1->f0x10_32 + 1;
        v3 = (struct s_141947d90_33 *)v1->f0x18_64;
        if (v3 != NULL) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
        }
        v4 = (struct s_141947d90_32 *)a1->f0x480_64;
        if (v4 != NULL) {
            v5 = (struct s_141947d90_33 *)v4->f0x18_64;
            v6 = v4->f0x10_32;
            v4->f0x10_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
            if (v5 != NULL) {
                v7 = v5->f0x10_32;
                v5->f0x10_32 = v7 - 1;
                if (v7 == 1) {
                    VCALL(v5, 0)(v5, 1);
                }
            }
        }
        a1->f0x480_64 = (uint64_t)v1;
        v2 = v1;
    }
    v8 = a1->f0x2dc_f32;
    v9 = as_f32((uint32_t)VCALL(v2, 4)(v2));
    a1->f0x490_32 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v9) & (uint128_t)as_u32(v8 / v9);
    return;
}
