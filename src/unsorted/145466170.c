#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145466170.h"
#include "unsorted/14002fb50.h"
#include "unsorted/145466270.h"
#include "unsorted/1454662d0.h"

int8_t sub_145466170(struct s_145466170_0 *a1, void *a2)
{
    uint64_t v1, v14;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v7, v9, v11, v12, v13, v16, v17, v18, v19;
    uint16_t v8;
    void *v10, *v15;
    uint128_t local_28;

    sub_1454662d0(a1, &local_28);
    v1 = sub_145466270(a1);
    if ((uint8_t)v1 != 0) {
        if ((a1->f0x840_8 & 1) == 0) {
            v2 = 1;
        } else {
            v3 = local_28;
            v4 = v_fsub32x4(*(uint128_t *)a2, v3);
            v5 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1984), v3);
            v6 = v_fmul32x4(v4, v4);
            v7 = v_fmul32x4(v5, v5);
            v2 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        }
    } else {
        v8 = a1->f0x78_16;
        v2 = 1;
        if (v8 == 0) {
            return v2;
        }
        v9 = local_28;
        v10 = (void *)a1->f0x70_64;
        v11 = v_fsub32x4(*(uint128_t *)a2, v9);
        v12 = v_fmul32x4(v11, v11);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = 0;
        for (;;) {
            v15 = v10 + v14;
            if (*(uint8_t *)(v15 + 128) == 0 && (v16 = v_fsub32x4(*(uint128_t *)(v15 + 48), v9), v17 = v_fmul32x4(v16, v16), as_f32((uint32_t)v13) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))))) {
                return 0;
            }
            v18 = v_fsub32x4(*(uint128_t *)(v15 + 32), v9);
            v19 = v_fmul32x4(v18, v18);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > as_f32((uint32_t)v13)) {
                return v2;
            }
            if ((uint64_t)((uint32_t)((uint64_t)v8 * 9) << 4) - 144 != v14) {
                v14 = v14 + 144;
            } else {
                break;
            }
        }
    }
    return v2;
}
