#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141944970.h"
#include "unsorted/144fd51c0.h"

__regs_t sub_141944970(uint32_t a1, float a2)
{
    uint64_t rax;
    uint128_t v1;
    int32_t v2;
    float v3;

    if (0.0f > a2) {
        v1 = 0x3f800000;
    } else if (a2 != 0.0f) {
        v2 = (uint32_t)sub_144fd53c0() - a1;
        v3 = f32_fma((float)v2, *(float_u *)&g_147bb9708 * -0.001f, a2);
        rax = (uint32_t)v2;
        v1 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    } else {
        v1 = 0;
    }
    return __regs(  rax,   v1);
}
