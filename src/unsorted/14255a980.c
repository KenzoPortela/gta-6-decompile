#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14255a980.h"
#include "unsorted/140001000.h"
#include "unsorted/14026efb0.h"
#include "unsorted/140738030.h"
#include "unsorted/140c23180.h"

float sub_14255a980(struct s_140c24aa0_0 *a1, uint128_t a2)
{
    uint32_t v1;
    float v2;

    if (a1 == NULL) {
        v1 = 0x3f800000;
    } else if ((uint8_t)sub_140738030(a1) == 0) {
        v1 = 0x3f800000;
    } else {
        v2 = *(float_u *)&g_146dd88fc;
        v1 = as_u32(f32_fma(1.0f - v2, as_f32((uint32_t)a2), v2) / v2);
    }
    return as_f32(v1);
}
