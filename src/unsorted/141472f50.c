#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141472f50.h"

float sub_141472f50(struct s_141472f50_0 *a1)
{
    float v1, v2, v3, v4, v5, v6;
    uint128_t v7;

    a1->f0x9f4_32 = 0xffffffff;
    v1 = as_f32((uint32_t)sub_141473070(a1));
    if (v1 > 0.0f) {
        a1->f0x9f4_32 = 0;
    } else {
        v1 = 0.0f;
    }
    v2 = as_f32((uint32_t)sub_141473070((void *)a1 + 344));
    if (v2 > v1) {
        a1->f0x9f4_32 = 1;
        v1 = v2;
    }
    v3 = as_f32((uint32_t)sub_141473070((void *)a1 + 688));
    if (v3 > v1) {
        a1->f0x9f4_32 = 2;
        v1 = v3;
    }
    v4 = as_f32((uint32_t)sub_141473070((void *)a1 + 1032));
    if (v4 > v1) {
        a1->f0x9f4_32 = 3;
        v1 = v4;
    }
    v5 = as_f32((uint32_t)sub_141473070((void *)a1 + 1376));
    if (v5 > v1) {
        a1->f0x9f4_32 = 4;
        v1 = v5;
    }
    v6 = as_f32((uint32_t)sub_141473070((void *)a1 + 1720));
    if (v6 > v1) {
        a1->f0x9f4_32 = 5;
        v1 = v6;
    }
    v7 = sub_141473070((void *)a1 + 2064);
    if (as_f32((uint32_t)v7) > v1) {
        a1->f0x9f4_32 = 6;
    }
    return as_f32((uint32_t)v7);
}

float sub_141473070(struct s_141473070_0 *a1)
{
    return a1->f0x14c_f32 + a1->f0x148_f32 + a1->f0x150_f32;
}
