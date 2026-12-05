#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144890130.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140299fc0.h"

void sub_144890130(struct s_144890130_0 *a1, struct s_144890130_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    v256_t v18;

    v1 = a1->f0x1d4_32;
    if (v1 >= 2) {
        if (v1 == 2) {
            v2 = *(uint128_t *)((void *)a1 + 480);
            v3 = a2->f0x0_32;
            v4 = *(uint128_t *)((void *)a1 + 496);
            v5 = a2->f0x4_32;
            v6 = *(uint128_t *)((void *)a1 + 512);
            v7 = a2->f0x8_32;
            v8 = a2->f0x18_32;
            v9 = a2->f0x28_32;
            v10 = a2->f0x38_32;
            v11 = a2->f0x10_32;
            v12 = a2->f0x14_32;
            v13 = a2->f0x20_32;
            v14 = a2->f0x24_32;
            v15 = a2->f0x30_32;
            v16 = v_fmuladd32x4(v2, v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 528));
            v17 = a2->f0x34_32;
            *(uint128_t *)((void *)a1 + 400) = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0))));
            *(uint128_t *)((void *)a1 + 416) = v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
            *(uint128_t *)((void *)a1 + 432) = v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
            *(uint128_t *)((void *)a1 + 448) = v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16));
            return;
        }
        if (v1 != 3) {
            return;
        }
    }
    v18 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 432) = *(v256_u *)&a2->f0x20_32;
    *(v256_u *)((void *)a1 + 400) = v18;
    return;
}
