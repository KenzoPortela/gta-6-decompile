#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142078100.h"
#include "unsorted/140051d40.h"
#include "unsorted/1407b2900.h"
#include "unsorted/144dd7160.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/14536abf0.h"

void sub_142078100(struct s_142078100_0 *a1)
{
    struct s_142078100_32 *v1;
    struct s_142078100_33 *v2;
    struct s_142078100_34 *v3;
    uint128_t v4;
    struct s_142078100_35 *v5;

    v1 = (struct s_142078100_32 *)sub_14536abf0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142078100_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_142078100_34 *)v2->f0x10_64;
        if ((v3->f0x16b_8 & 0x10) != 0) {
            v4 = v_fmul32x4((uint128_t)v3->f0xa0_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
            a1->f0x27c_f32 = as_f32((uint32_t)sub_14503ff50(0.0, as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)) - as_f32((uint32_t)v4))) + as_f32((uint32_t)v4);
        }
    }
    v5 = (struct s_142078100_35 *)sub_1407b2900(v1->f0x2c_32);
    if (v5 != NULL && v5->f0x30_8 == 3) {
        if (sub_144dd7510(v5->f0x9c_32) == 0) {
            a1->f0x28a_8 = 1;
        }
    }
    return;
}
