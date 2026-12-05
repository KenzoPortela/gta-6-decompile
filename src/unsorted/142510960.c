#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142510960.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145e6dd30.h"

void sub_142510960(struct s_142510960_0 *a1, void *a2)
{
    uint32_t v1, v2, v8, v21;
    void *v3, *v9, *v10, *v22, *v25;
    uint64_t v4, v5, v7, v20, v23, v24, v26;
    uint8_t v6;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18;
    bool v19;
    uint8_t local_51;

    if ((a1->f0x2a2_8 & 0x20) == 0) {
        return;
    }
    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x14_32;
    v3 = (void *)a1->f0x48_64;
    v4 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 8);
    v5 = 0;
    for (;;) {
        v6 = *(uint8_t *)(v3 + v5 + 252);
        if (((v6 == (uint8_t)(v2 - 1)) | (v6 == 0)) == 0) break;
        v5 = v5 + 288;
        if (v4 == v5) {
            return;
        }
    }
    v7 = v1 - 1;
    if (v1 == 1) {
        v8 = v2;
        v9 = NULL;
    } else {
        v9 = (void *)sub_144d9c140(8, v7 << 3);
        v8 = a1->f0x14_32;
    }
    v10 = (void *)a1->f0x18_64;
    v11 = *(uint128_t *)(a2 + 112);
    v12 = *(uint128_t *)(a2 + 96);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v11);
    v15 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v10, v14), v12), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(v10 + ((uint32_t)((uint64_t)(uint8_t)(v8 - 1) * 5) << 4)), v14), v12), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    local_51 = v19;
    v20 = 0;
    v21 = 0;
    do {
        v22 = v3 + v20;
        if (*(uint8_t *)(v22 + 252) == (uint8_t)(v19 ? 0 : (uint32_t)(uint8_t)(a1->f0x14_8 - 1))) goto continue_b18;
        v23 = *(uint64_u *)(v22 + 240);
        v24 = v21;
        if (v21 != (uint32_t)v7) {
            v25 = v9;
        } else {
            v7 = (v21 < 2 ? 1 : v21 >> 1) + v21;
            v25 = (void *)sub_144d9c140(8, v7 << 3);
            if (v21 != 0) {
                memcpy(v25, v9, v24 << 3);
            }
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
        }
        *(uint64_u *)(v25 + (v24 << 3)) = v23;
        v21 = v21 + 1;
        v9 = v25;
    continue_b18:
        v20 = v20 + 288;
    } while (v4 != v20);
    if (v21 != 0) {
        v26 = 0;
        do {
            sub_145e6dd30(a1, *(uint64_u *)(v9 + v26));
            v26 = v26 + 8;
        } while ((uint64_t)v21 << 3 != v26);
    }
    if (v9 != NULL) {
        sub_144d9c130(v9); return;
    }
    return;
}
