#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f87230.h"
#include "unsorted/140001000.h"
#include "unsorted/140008b80.h"
#include "unsorted/140065ec0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/1451fa5a0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_141f87230(struct s_141f87230_0 *a1, struct s_141f87230_1 *a2)
{
    uint64_t v1, v2;
    float v3;

    v1 = sub_1451fa5a0(a1->f0x20_64);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (uint32_t)v1;
    }
    v2 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0 ? (uint64_t)&g_14ab48d40 : (uint64_t)&g_14ab4a400;
    if ((uint8_t)v1 != 0) {
        v3 = 1.0f;
    } else {
        v3 = as_f32(a1->f0x30_32);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_144db6270)(a2, f32_min_x86(v3, *(float_u *)(v2 + ((uint64_t)((uint32_t)(uint8_t)v1 ^ 0xf9) << 2))) * a2->f0x40_f32);
}
