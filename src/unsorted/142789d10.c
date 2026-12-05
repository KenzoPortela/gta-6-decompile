#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142789d10.h"
#include "unsorted/140001000.h"
#include "unsorted/1451585e0.h"
#include "unsorted/145158630.h"
#include "unsorted/1451586a0.h"

__regs_t sub_142789d10(struct s_142789d10_0 *a1)
{
    void *rax;
    uint128_t v1, v2, v3, v4;
    float v5;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        rax = (void *)sub_1451585e0(a1->f0x9c_32);
        if (rax == NULL) {
            v1 = 0;
        } else {
            ((uint128_t (*)(FD_ANYARGS))sub_145158630)(rax, 10, 0,   &rax,   &v2);
            ((float (*)(FD_ANYARGS))sub_1451586a0)(1,   &v3);
            ((float (*)(FD_ANYARGS))sub_1451586a0)(4,   &v4);
            v5 = (as_f32((uint32_t)v2) - as_f32((uint32_t)v3)) / (as_f32((uint32_t)v4) - as_f32((uint32_t)v3));
            v1 = ~insert128(v2, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
        }
    }
    return __regs(  (uint64_t)rax,   v1);
}
