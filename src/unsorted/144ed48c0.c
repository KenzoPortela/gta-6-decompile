#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ed48c0.h"
#include "unsorted/140005a50.h"
#include "unsorted/14000aa70.h"
#include "unsorted/144e7d4a0.h"
#include "unsorted/144e7d4e0.h"

void class_1462e68f0__vf68(struct class_1462e68f0 *self, struct s_144ed48c0_1 *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6;
    uint128_t local_28;

    v1 = (uint64_t)self->vt->vf69;
    if (v1 != (uint64_t)class_1462e6510__vf69) {
        if (v1 != (uint64_t)class_1462e68f0__vf69) {
            ((fn_t)v1)(self, &local_28);
        } else {
            class_1462e68f0__vf69(self, &local_28);
        }
    } else {
        class_1462e6510__vf69((struct class_1462e6510 *)self, &local_28);
    }
    *(uint128_t *)a2 = local_28;
    v2 = *(uint128_t *)((void *)self + 112);
    v3 = a2->f0x4_32;
    v4 = a2->f0x8_32;
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = a2->f0x0_32;
    *(uint128_t *)a2 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)((void *)self + 96), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)((void *)self + 80), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)((void *)self + 64), v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v2)))), *(uint128_u *)a2, 0, 1, 2, 7);
    return;
}
