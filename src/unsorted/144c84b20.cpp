#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c84b20.h"
#include "unsorted/140001000.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140c92be0.h"
#include "unsorted/143ae6420.h"
#include "unsorted/143c43ee0.h"
#include "unsorted/144c84a00.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/14544ed30.h"

void class_14670e1a0::vf41(uint64_t a2, uint32_t a3)
{
    float v1, v8, v11, v14, v15, v16;
    struct s_144c84b20_32 *v2;
    struct s_143ae64c0_0 *v3;
    uint128_t v4, v5, v6, v7, v9, v10, v12, v13, v17;

    if (a3 != 1) {
        return;
    }
    v1 = this->f0x98_f32;
    if (v1 == 3.4028235e38f) {
        return;
    }
    v2 = (struct s_144c84b20_32 *)sub_143c43ee0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143ae64c0_0 *)sub_144fbbe70(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v5);
    if (!(1e-5f > as_f32((uint32_t)v4) - as_f32((uint32_t)v5))) {
        v6 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v7);
        v8 = this->f0x40_f32;
        v9 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v10);
        v11 = as_f32((uint32_t)v9) - as_f32((uint32_t)v10);
        if (v11 != 0.0f) {
            v12 = sub_145100b40(((struct class_146707380 *)(this)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v13);
            v14 = as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(as_f32((uint32_t)v6) - as_f32((uint32_t)v7), v8))) / (as_f32((uint32_t)v12) - as_f32((uint32_t)v13));
            v15 = as_f32((uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14)));
        } else {
            v15 = 0.0f;
        }
        v16 = this->f0x98_f32;
        v17 = (uint128_t)as_u32(f32_fma(v15, *(float_u *)(this->f0x8_64 + 56) - v16, v16));
    } else {
        v17 = *(uint32_u *)(this->f0x8_64 + 56);
    }
    sub_144c84cd0(v3, v17); return;
}

void class_14670e1a0::vf44()
{
    uint64_t v1;

    v1 = sub_14544ed30(8, 16);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v1;
    sub_140c92be0(((struct class_146707380 *)(this)), 1); return;
}

void sub_144c84cd0(struct s_143ae64c0_0 *a1, uint128_t a2)
{
    sub_143ae64c0(a1, a2, 1, 2, 0);
    return;
}
