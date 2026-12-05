#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bb5780.h"
#include "unsorted/140040120.h"
#include "unsorted/140049600.h"

float sub_143bb5780(struct s_143bb5780_0 *a1)
{
    uint16_t v1;
    bool v2;
    uint32_t v3;
    void *v4, *v10;
    uint64_t v5, v6, v7, v11;
    float v8, v9, v12;

    v1 = a1->f0x8_16;
    v2 = v1 == 0;
    if (v2) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x0_64;
        v3 = 0;
        v5 = 0;
        do {
            v3 = as_u32(as_f32(v3) + *(float_u *)(v4 + v5 + 8));
            v5 = v5 + 12;
        } while (((uint64_t)v1 << 2) + ((uint64_t)v1 << 3) != v5);
    }
    v6 = *(uint64_u *)&g_146df5b88;
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    if (!v2) {
        v8 = (float)(int32_t)((uint32_t)v7 & 0x7fff) * 3.051851e-5f * as_f32(v3);
        v3 = as_u32(v8);
        v9 = 0.0f;
        v10 = (void *)a1->f0x0_64;
        v11 = v1;
        do {
            v12 = v9 + *(float_u *)(v10 + 8);
            if (v12 > v8) {
                return as_f32(v3);
            }
            v9 = v12;
            v10 = v10 + 12;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    return as_f32(v3);
}
