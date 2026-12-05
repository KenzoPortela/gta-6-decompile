#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c9370.h"
#include "unsorted/14032c150.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/14536bbd0.h"

void class_1465e29a0::vf16(struct s_1420c9370_1 *a2)
{
    float v1;
    int16_t v2;
    uint32_t v3, v5;
    uint64_t v4;
    uint128_t v6, v7;

    v1 = this->f0x30_f32;
    v2 = (uint16_t)sub_14536c1f0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))));
    if (v2 != 1) {
        v3 = 0;
        do {
            v4 = ((uint64_t)(sub_1451e9270(this, v3)));
            v5 = v3 + 1;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)v4,   &v6);
            __unknown("unlifted vcvtps2ph",   f32_min_x86(f32_max_x86(v1 * as_f32((uint32_t)v6), 0.0f), 1.0f),   &v7);
            *(uint16_u *)v4 = v7;
            v3 = v5;
        } while ((uint32_t)((int32_t)v2 - 1) != v3);
    }
    this->f0x30_32 = 0x3f800000;
    return;
}
