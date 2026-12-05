#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447679a0.h"
#include "unsorted/1407637d0.h"
#include "unsorted/14546c910.h"

uint128_t sub_1447679a0(struct class_146673230 *a1)
{
    float v1, v2;

    if ((a1->f0xc0_8 & 8) != 0) {
        return sub_14546c910(a1, 3);
    }
    if ((a1->f0x179_8 & 8) != 0) {
        return sub_14546c910(a1, 3);
    }
    v1 = a1->f0x1e8_f32;
    if (!(v1 >= *(float_u *)&g_149e44cf0)) {
        return (uint128_t)as_u32(v1);
    }
    if (a1->f0x1ec_f32 >= *(float_u *)&g_149e44cf4) {
        return sub_14546c910(a1, 2);
    }
    v2 = a1->f0x1f0_f32;
    if (v2 >= *(float_u *)&g_149e44cf8) {
        return sub_14546c910(a1, 2);
    }
    return (uint128_t)as_u32(v2);
}
