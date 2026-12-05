#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fff1d0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1411e2ba0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144eda870.h"

float sub_141fff1d0(struct class_1463cdd30 *a1)
{
    struct s_141fff1d0_32 *v1;
    uint32_t v2;
    float v3;
    uint64_t local_30;

    if (a1->f0x8_32 == 0) {
        return 0.0f;
    }
    sub_144eda870(&local_30, a1->f0x8_32, 1);
    v1 = (struct s_141fff1d0_32 *)local_30;
    if (v1 == NULL) {
        return 0.0f;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0) {
        v2 = 0;
    } else {
        v3 = v1->f0x480_f32;
        if (!(v3 > 0.0f)) {
            v2 = 0;
        } else {
            v2 = as_u32(v1->f0x460_f32 / v3);
        }
    }
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return as_f32(v2);
}
