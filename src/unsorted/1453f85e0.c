#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453f85e0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14084e5a0.h"

void sub_1453f85e0(struct s_1453f85e0_0 *a1, struct s_1453f85e0_1 *a2)
{
    uint8_t v1;
    float v2, v3, v7, v8, v9;
    uint32_t v4;
    void *v5;
    uint64_t v6;
    uint128_t v10;

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x1d0_32 != *(uint32_u *)&g_14abbef44) {
        a1->f0x14_32 = 0;
        a1->f0x1c_32 = 0;
        a1->f0x24_32 = 0;
        a1->f0x2c_32 = 0;
        a1->f0x34_32 = 0;
        a1->f0x3c_32 = 0;
    }
    v1 = a1->f0x0_8;
    if ((v1 & 2) == 0) {
        a1->f0xc_32 = 0x40000000;
    } else {
        if (a2->f0x14_32 == 0) {
            v2 = -100000000.0f;
        } else {
            v2 = a2->f0x1c_f32;
        }
        v3 = *(float_u *)&g_14abbef4c;
        v4 = a1->f0x18c_32;
        if (v4 == 0) {
            a1->f0xc_f32 = f32_min_x86(f32_fma(v3, 0.1f, a1->f0xc_f32), 2.0f);
            return;
        }
        v5 = (void *)a1->f0x190_64;
        v6 = 0;
        v7 = -1.0f;
        do {
            v8 = *(float_u *)(v5 + v6 + 12);
            if (v8 == -100000000.0f) goto continue_b9;
            if (v8 != -3.4028235e38f) {
                v9 = v8 - v2;
                v7 = f32_max_x86(v7, f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9));
            }
        continue_b9:
            v6 = v6 + 16;
        } while ((uint64_t)v4 << 4 != v6);
        if (!(0.0f > v7)) {
            if ((v1 & 4) == 0) {
                a1->f0xc_f32 = v7;
                return;
            }
            v10 = exp2f(v3 * -0.2f);
            a1->f0xc_f32 = f32_max_x86(v7, as_f32((uint32_t)v10) * a1->f0xc_f32);
            return;
        }
        a1->f0xc_f32 = f32_min_x86(f32_fma(v3, 0.1f, a1->f0xc_f32), 2.0f);
    }
    return;
}
