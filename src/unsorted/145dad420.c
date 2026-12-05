#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dad420.h"
#include "unsorted/14031ef90.h"
#include "unsorted/141dd2290.h"
#include "unsorted/144ee6e90.h"
#include "unsorted/1457f33a0.h"
#include "unsorted/145855030.h"

void sub_145dad420(uint32_t a1, uint128_t a2)
{
    struct s_145dad420_32 *v1;
    float v2;

    v1 = (struct s_145dad420_32 *)sub_145855030(a1);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_141dd2290(sub_144ee7630(), a1) == 0) {
        return;
    }
    sub_1457f34b0(v1);
    if (as_f32((uint32_t)a2) >= 1.0f) {
        if (130.0f >= as_f32((uint32_t)a2)) {
            v2 = as_f32((uint32_t)a2);
            v1->f0x70_f32 = v2;
            return;
        }
    }
    v2 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)a2))), 0, 32)));
    v1->f0x70_f32 = v2;
    return;
}
