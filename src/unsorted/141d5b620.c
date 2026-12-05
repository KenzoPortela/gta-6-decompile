#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d5b620.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140115030.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/1452f7180.h"

float sub_141d5b620(uint64_t a1, uint32_t a2)
{
    struct s_141d5b620_32 *v1;
    uint128_t v2;
    uint32_t v3;
    struct s_141d5b620_33 *v4;
    uint8_t local_38[32];

    v1 = (struct s_141d5b620_32 *)sub_1452f7180(a2);
    class_1462e6510__vf70((struct class_1462e6510 *)(a1 & 0xfffffffffffffff0), local_38);
    v2 = v_fsub32x4(*(uint128_t *)&local_38[16], *(uint128_u *)local_38);
    v3 = as_u32(f32_min_x86(f32_min_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2))));
    if (v1 != NULL && v1->f0x118_16 != 0) {
        v4 = *(ptr_u *)v1->f0x110_64;
        if (v4 != NULL) {
            if (*(uint32_u *)(v4->f0x10_64 + 28) == 3) {
                v3 = 0x3d4ccccd;
            }
        }
    }
    return as_f32(v3);
}
