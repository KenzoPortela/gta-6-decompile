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

    v1 = sub_14060d540(((struct class_1467149b0 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_1453388c0)(this,   &v2);
    v3 = as_f32((uint32_t)v2) * 20.0f;
    if (a2 == NULL) {
        v1 = insert128(v1, as_u32(f32_max_x86(as_f32((uint32_t)v1), v3)), 0, 32);
    } else if ((uint8_t)sub_144ef6160(a2) != 0) {
        v1 = insert128(v2, as_u32(v3), 0, 32);
    }
    return as_f32((uint32_t)v1);
}
