#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142db5140.h"
#include "unsorted/140001000.h"
#include "unsorted/14062c2a0.h"
#include "unsorted/1458a8660.h"

uint64_t sub_142db5140(struct s_14062de50_0 *a1, float a2, float a3)
{
    uint128_t v1, v2;
    uint64_t v3, v4;

    if (a2 > 0.0f) {
        ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v1);
        v2 = ((float (*)(FD_ANYARGS))sub_1458a8660)(a1,   &v3);
        v4 = (v3 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v2) + a3 > as_f32((uint32_t)v1) - a2);
    } else {
        v4 = 0;
    }
    return v4;
}
