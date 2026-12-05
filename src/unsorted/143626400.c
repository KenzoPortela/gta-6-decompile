#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143626400.h"
#include "unsorted/140040120.h"
#include "unsorted/14011f640.h"
#include "unsorted/144d9a260.h"

void sub_143626400(struct s_143626400_0 *a1, struct s_143626400_1 *a2)
{
    uint16_t v1, v2, v5, v6;
    uint32_t v3, v12;
    void *v4, *v7, *v9, *v11, *v14, *v15, *v17, *v23, *v24, *v27, *v28, *v36;
    uint64_t v8, v10, v13, v16, v22, v25, v29, v30, v34, v35;
    uint128_t v18, v19, v20, v31, v32, v33;
    int32_t v21;
    int64_t v26;

    v1 = a1->f0x8_16;
    v2 = a2->f0xa_16;
    v3 = (uint64_t)v1 << 1;
    if (v3 <= v2) {
        v4 = (void *)a2->f0x0_64;
        v5 = v2;
    } else {
        v6 = a2->f0x8_16;
        v7 = (void *)a2->f0x0_64;
        v4 = (void *)sub_144d9c140(4, (uint32_t)v1 << 4);
        if (v6 != 0) {
            v8 = 0;
            do {
                v9 = v4 + v8;
                if (v9 != NULL) {
                    *(uint64_u *)v9 = *(uint64_u *)(v7 + v8);
                }
                v8 = v8 + 8;
            } while ((uint32_t)v6 << 3 != v8);
        }
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
        a2->f0xa_16 = v3;
        a2->f0x0_64 = (uint64_t)v4;
        v5 = v3;
    }
    a2->f0x8_16 = v3;
    if (v1 == 0) {
        v10 = 0xffffffff;
    } else {
        v11 = (void *)a1->f0x0_64;
        v12 = 0;
        v13 = 0;
        do {
            v14 = (void *)a1->f0x0_64;
            v15 = (void *)a2->f0x0_64;
            v16 = v12;
            v10 = v12 + 1;
            for (;;) {
                if ((int32_t)v16 < 2) {
                    v10 = (int32_t)v12 < 1 ? v12 : 1;
                    break;
                }
                v17 = v15 + (v16 << 3);
                v18 = *(uint64_u *)(v17 - 16);
                v10 = (uint32_t)v10 - 1;
                v19 = v_fsub32x4((uint128_t)*(uint64_u *)(v14 + (v13 << 3)), v18);
                v20 = v_fmul32x4(v_fsub32x4((uint128_t)*(uint64_u *)(v17 - 8), v18), v_shuffle32x4(v19, v19, 1, 0, 6, 7));
                if (!(0.0f >= as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))) break;
                v16 = v16 - 1;
            }
            v21 = v10 + 1;
            v22 = v13 + 1;
            *(uint64_u *)(v4 + ((uint64_t)(uint32_t)v10 << 3)) = *(uint64_u *)(v11 + (v13 << 3));
            v12 = v21;
            v13 = v22;
        } while (v13 != v1);
        if (v1 != 1) {
            v23 = (void *)a1->f0x0_64;
            v24 = (void *)a2->f0x0_64;
            v25 = (uint32_t)v21;
            v26 = (uint32_t)((uint64_t)v1 - 2);
            for (;;) {
                v27 = (void *)a1->f0x0_64;
                v28 = (void *)a2->f0x0_64;
                v29 = v25;
                for (;;) {
                    if ((int32_t)v29 <= v21) {
                        v10 = (int32_t)v25 < v21 ? (uint32_t)v25 : (uint32_t)v21;
                        break;
                    }
                    v30 = (uint32_t)v29 - 1;
                    v31 = *(uint64_u *)(v28 + ((uint64_t)(uint32_t)(v29 - 2) << 3));
                    v32 = v_fsub32x4((uint128_t)*(uint64_u *)(v27 + (v26 << 3)), v31);
                    v33 = v_fmul32x4(v_fsub32x4((uint128_t)*(uint64_u *)(v28 + (v30 << 3)), v31), v_shuffle32x4(v32, v32, 1, 0, 6, 7));
                    if (!(0.0f >= as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))))) {
                        v10 = (uint32_t)v29;
                        break;
                    }
                    v29 = v30;
                }
                *(uint64_u *)(v24 + ((uint64_t)(uint32_t)v10 << 3)) = *(uint64_u *)(v23 + (v26 << 3));
                if (v26 > 0) {
                    v25 = (uint32_t)(v10 + 1);
                    v26 = v26 - 1;
                } else {
                    break;
                }
            }
        }
        if ((uint32_t)v10 <= v5) {
            a2->f0x8_16 = v10;
            return;
        }
        v4 = (void *)a2->f0x0_64;
    }
    v34 = sub_144d9c140(4, (int64_t)(int32_t)v10 << 3);
    if ((v3 & 0xfffe) != 0) {
        v35 = 0;
        do {
            v36 = (void *)(v34 + v35);
            if (v36 != NULL) {
                *(uint64_u *)v36 = *(uint64_u *)(v4 + v35);
            }
            v35 = v35 + 8;
        } while (((uint32_t)v1 & 0x7fff) << 4 != v35);
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a2->f0xa_16 = v10;
    a2->f0x0_64 = v34;
    a2->f0x8_16 = v10;
    return;
}
