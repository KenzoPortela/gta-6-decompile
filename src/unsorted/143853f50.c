#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143853f50.h"
#include "unsorted/140003c30.h"
#include "unsorted/1405618f0.h"
#include "unsorted/141081720.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dd1230.h"

float sub_143853f50(uint32_t a1, uint32_t a2)
{
    struct s_143853f50_32 *v1;
    struct s_143853f50_33 *v2;
    uint128_t v3, v4;
    float v5;
    uint32_t v6;
    uint64_t local_18;

    v1 = (struct s_143853f50_32 *)sub_144dd1230(a1);
    if (v1 == NULL || (v1->f0x10_8 & 1) == 0) {
        v2 = (struct s_143853f50_33 *)sub_144d9f7c0(a1);
        if (v2 == NULL) {
            return *(float_u *)&g_14a9518b8;
        }
        sub_141083180(v2->f0x8_64, &local_18, (void *)v2 + 5264, v2->f0x1318_32);
        v3 = local_18;
        v4 = v_fmul32x4(v3, v3);
        v5 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))));
        if (v5 > 1.0f) {
            return *(float_u *)(g_14a9518c4 + ((uint64_t)(uint8_t)a2 << 3));
        }
        if (v5 > 0.0f) {
            return *(float_u *)(g_14a9518c0 + ((uint64_t)(uint8_t)a2 << 3));
        }
        v6 = *(uint32_u *)&g_14a9518b8;
    } else {
        v6 = *(uint32_u *)&g_14a9518bc;
    }
    return as_f32(v6);
}
