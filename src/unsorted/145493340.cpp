#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145493340.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14005c700.h"
#include "unsorted/14034b360.h"

float class_146324a90::vf9(struct s_14001b020_1 *a2, struct s_14005d3e0_0 *a3)
{
    uint16_t v1;
    uint64_t v2, v3, v5;
    void *v4;
    uint128_t v6, v7, v8;
    float v9;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        v2 = 0x7f7fffff7f7fffff;
        v3 = 0xff7fffffff7fffff;
    } else {
        v4 = (void *)this->f0x8_64;
        v5 = 0;
        v6 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v7 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v8 = *(uint128_t *)(((char *)(v4)) + v5);
            v5 = v5 + 16;
            v6 = v_fmin_x86_32x4(v6, v8);
            v7 = v_fmax_x86_32x4(v7, v8);
        } while ((uint32_t)v1 << 4 != v5);
        v2 = v6;
        v3 = v7;
    }
    a2->f0x0_64 = v2;
    a2->f0x8_32 = this->f0x28_32;
    a3->f0x0_64 = v3;
    v9 = this->f0x2c_f32 + this->f0x28_f32;
    a3->f0x8_f32 = v9;
    return v9;
}
