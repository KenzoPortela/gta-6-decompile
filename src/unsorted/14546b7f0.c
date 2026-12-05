#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14546b7f0.h"
#include "unsorted/14010a760.h"
#include "unsorted/140591410.h"
#include "unsorted/140ae28a0.h"

void sub_14546b7f0(struct s_14546b7f0_0 *a1, float a2)
{
    struct s_14546b7f0_32 *v1;
    uint64_t v2;
    float v3;
    uint128_t v4, v5;

    sub_140ae28a0(a1);
    v1 = (void *)a1 + 8;
    v2 = 0;
    do {
        v3 = v1->f0x0_f32;
        if (1e-6f > f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) goto continue_b2;
        v4 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < a2) & (uint128_t)as_u32(v3 - a2);
        v1->f0x0_32 = v4;
        ((__regs_t (*)(FD_ANYARGS))sub_140592410)(v1->f0xa_8 != 0 ? (uint64_t)a1 + 320 : (uint64_t)a1 + 344, v4,   &v5);
        if (v1->f0xa_8 != 0) {
            v5 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v5)), 0, 32);
        }
        v1->f0x4_32 = v5;
        a1->f0x174_32 = a1->f0x174_32 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
    continue_b2:
        v1 = (void *)v1 + 20;
        v2 = v2 + 1;
    } while (v2 != 16);
    return;
}
