#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c7e090.h"
#include "unsorted/141a597c0.h"
#include "unsorted/141b552f0.h"
#include "unsorted/144c7a210.h"
#include "unsorted/144c7dfd0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"

void class_14670f200::vf37()
{
    void *v1;
    struct s_144c7e090_32 *v2;
    struct s_144c7e090_33 *v3;
    float v4, v6;
    uint32_t v5;
    uint128_t v7;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 9) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = (struct s_144c7e090_32 *)local_20;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144c7e090_33 *)this->f0x8_64;
    v4 = v3->f0x3c_f32;
    v5 = v3->f0x38_32 - 1;
    if (v5 > 3) {
        sub_141b55370(v2, v4, 0, 1); return;
    }
    v6 = v2->f0x108_f32;
    switch ((uint64_t)v5) {
    case 0:
        v7 = (uint128_t)as_u32(v4 + v6);
        break;
    case 1:
        v7 = (uint128_t)as_u32(v6 - v4);
        break;
    case 2:
        v7 = (uint128_t)as_u32(v4 * v6);
        break;
    case 3:
        if (v4 != 0.0f) {
            v7 = (uint128_t)as_u32(v6 / v4);
        } else {
            v7 = (uint128_t)as_u32(v4);
        }
        break;
    default:
        __unreachable();
    }
    sub_141b55370(v2, v7, 0, 1); return;
}
