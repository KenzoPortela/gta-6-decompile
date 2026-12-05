#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a04310.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140078fe0.h"
#include "unsorted/1410a2e70.h"
#include "unsorted/144529550.h"

int8_t sub_145a04310(struct s_145a04310_0 *a1)
{
    struct s_145a04310_32 *v1;
    uint64_t v2, v5, v6;
    float v3, v4;
    uint32_t v7;

    v1 = (struct s_145a04310_32 *)VCALL(a1, 6)(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint32_u *)&g_14abbef40 < v1->f0x10_32) {
        return 0;
    }
    v2 = VCALL(a1, 8)(a1);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    v3 = v1->f0x8_f32;
    v4 = v1->f0xc_f32;
    if (v3 > 0.0f || v4 > 0.0f) {
        v5 = *(uint64_u *)&g_14ab7ef38;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v6;
        v7 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fffff), (v4 - v3) * 1.1920929e-7f, v3) * 1000.0f) + *(uint32_u *)&g_14abbef40;
        v1->f0x10_32 = v7;
        v2 = v7;
    }
    a1->f0x14_8 = 1;
    return 1;
}
