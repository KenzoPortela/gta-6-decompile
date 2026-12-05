#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14411b3a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/140fdf4b0.h"
#include "unsorted/144db5e10.h"

uint64_t sub_14411b3a0(struct s_14411b3a0_0 *a1)
{
    int32_t v1, v6;
    uint64_t v2, v3, v5, v7;
    int8_t v4;
    uint32_t v8;

    v1 = (uint32_t)sub_144db6280(a1->f0x8_64);
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    if (v1 == 0) {
        return 0;
    }
    v4 = a1->f0x40_8;
    v5 = 0;
    do {
        v6 = (int32_t)(f32_to_i32_trunc((float)v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff)) + v5) % v1;
        v7 = sub_144db6390((void *)a1 + 64, (uint32_t)v6);
        if (v7 != 0 && v6 != v4) {
            return v7;
        }
        v8 = (uint32_t)v5 + 1;
        v5 = v8;
    } while ((uint32_t)v1 != v8);
    return 0;
}
