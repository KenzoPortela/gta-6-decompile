#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e84920.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/14536b190.h"
#include "unsorted/14536b740.h"
#include "unsorted/14536bbd0.h"

void class_146696f80::sub_145e84920(struct s_14001cf40_32 *a2, void *a3, float a4)
{
    int64_t v1;
    float v2, v4, v7;
    uint32_t v3, v5, v6;
    uint128_t v8;
    uint8_t local_a8[16];
    uint32_t local_88;

    v1 = (uint32_t)(int16_t)sub_14536c1f0(((void *)(*(uint64_u *)(this->f0x3b30_64 + 16))));
    this->vt->vf18(this, local_a8, 1);
    v2 = *(float_u *)local_a8;
    v3 = (uint32_t)sub_14536b190(((struct class_146696f80 *)(a2->f0x0_64)), a2->f0x8_32);
    if (v3 == 0) {
        v4 = 0.0f;
    } else {
        v5 = 0;
        v4 = 0.0f;
        do {
            sub_1451e9330(((struct class_146696f80 *)(a2->f0x0_64)), a2->f0x8_32, ((struct s_14031f560_33 *)(local_a8)), v5);
            sub_14536b780(*(uint64_u *)&local_a8[8], &local_88);
            v4 = v4 + as_f32(local_88);
            v6 = v5 + 1;
            v5 = v6;
        } while (v3 != v5);
    }
    v7 = v4 * (float)v1 / v2;
    if (!(v7 >= 1.0f)) {
        v8 = (uint128_t)as_u32(f32_fma(v7 + -1.0f, a4, 1.0f));
        *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)a3);
    }
    return;
}
