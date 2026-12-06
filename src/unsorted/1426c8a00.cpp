#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426c8a00.h"
#include "unsorted/140001000.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/1426b9210.h"
#include "unsorted/144ef6160.h"
#include "unsorted/1453388c0.h"

float class_14628bfd0::vf122(struct s_1400016d0_33 *a2)
{
    uint128_t v1, v2;
    float v3;
    uint32_t v4;

    v1 = sub_14060d540(this);
    sub_1453388c0(this,   &v2);
    v3 = as_f32((uint32_t)v2) * 20.0f;
    v4 = as_u32(v3);
    if (a2 == NULL) {
        v4 = as_u32(f32_max_x86(as_f32((uint32_t)v1), v3));
    } else if ((uint8_t)sub_144ef6160(a2) == 0) {
        v4 = v1;
    }
    return as_f32(v4);
}
