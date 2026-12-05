#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456ecb30.h"
#include "unsorted/140001000.h"
#include "unsorted/1407cae10.h"
#include "unsorted/144dc06d0.h"

float sub_1456ecb30(struct s_1456ecb30_0 *a1, uint128_t a2)
{
    int32_t v1, v2, v3;
    float v4, v6;
    uint32_t v5;

    v1 = a1->f0x2f0_32;
    if (v1 > -1) {
        v2 = a1->f0x2ec_32;
        if ((uint8_t)sub_1407caee0((uint32_t)v2, (uint32_t)v1) == 0) {
            v3 = v2 - (uint32_t)sub_144dc06d0((uint32_t)v1, *(uint32_u *)&g_14abbef40);
            v4 = (float)(v3 > -1 ? (v3 < v2 ? v3 : v2) : 0) * 0.001f;
            if (!(as_f32((uint32_t)a2) > v4)) {
                v5 = as_u32(v4);
                a1->f0x306_8 = 0;
                return as_f32(v5);
            }
        }
    }
    v6 = as_f32((uint32_t)a2) * 1000.0f;
    a1->f0x2ec_32 = f32_to_i64_trunc(v6);
    a1->f0x2f0_32 = *(uint32_u *)&g_14abbef40;
    v5 = as_u32(v6);
    a1->f0x306_8 = 0;
    return as_f32(v5);
}
