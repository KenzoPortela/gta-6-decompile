#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14541e800.h"
#include "unsorted/1400554e0.h"

void sub_14541e800(int32_t a1, void *a2, struct s_14541e800_2 *a3, float a4)
{
    uint32_t v1;
    uint64_t v2;
    float v3, v4;
    uint8_t v5;

    if (a1 < 1) {
        v1 = 0xffffffff;
    } else {
        v2 = 0;
        v1 = 0xffffffff;
        for (;;) {
            v3 = *(float_u *)(a2 + (v2 << 3) + 4);
            v4 = a4 - v3;
            if (0.001f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) {
                v1 = (uint32_t)v2 - 1;
                v5 = 1;
                goto L_b7;
            }
            if (v3 > a4) break;
            v2 = v2 + 1;
            if ((uint32_t)a1 == v2) {
                v1 = a1 - 1;
                v5 = 0;
                goto L_b7;
            }
            v1 = v1 + 1;
        }
    }
    v5 = 0;
L_b7:
    a3->f0x0_32 = v1;
    a3->f0x4_8 = v5;
    return;
}
