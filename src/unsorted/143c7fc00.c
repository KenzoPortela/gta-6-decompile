#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c7fc00.h"

int8_t sub_143c7fc00(struct s_143c7fc00_0 *a1, struct s_143c7fc00_1 *a2)
{
    uint8_t v1, v2, v3;

    v1 = a2->f0x0_8;
    a1->f0x0_8 = v1;
    if (v1 != 1) {
        v2 = v1;
    } else {
        a1->f0x1_8 = a2->f0x1_8;
        v3 = a2->f0x34_8;
        a1->f0x34_8 = v3;
        a1->f0x2c_64 = a2->f0x2c_64;
        *(uint128_u *)((void *)a1 + 4) = *(uint128_u *)((void *)a2 + 4);
        a1->f0x1c_32 = a2->f0x1c_32;
        a1->f0x20_f32 = f32_max_x86(0.0f, a2->f0x20_f32);
        a1->f0x14_32 = a2->f0x14_32;
        a1->f0x18_32 = 0;
        a1->f0x24_32 = a2->f0x24_32;
        v2 = v3;
    }
    return v2;
}
