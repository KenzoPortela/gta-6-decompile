#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145764420.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1405de930.h"
#include "unsorted/140669640.h"
#include "unsorted/140f4a1b0.h"
#include "unsorted/141c39210.h"
#include "unsorted/143d32550.h"
#include "unsorted/14471ec70.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144de7c70.h"

void *sub_145764420(struct s_145764420_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v3, v7, v8, v9, v13, v14, v16;
    void *v4, *v5, *v6, *v11, *v15, *v17;
    float v10, v22, v28, v29;
    uint32_t v12, v26;
    uint128_t v18, v19, v20, v21, v23, v24, v25;
    struct s_145764420_32 *v27;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x2ec0_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)&g_14ab83ef0;
        v4 = *(ptr_u *)&g_14ab83ed0;
        v5 = *(ptr_u *)&g_14ab83ed8;
        v6 = (void *)a1 + 0x2cc0;
        local_f8 = (uint64_t)a1;
        local_f0 = v1;
        local_c0 = (uint64_t)a2;
        local_c8 = (uint64_t)v6;
        local_d0 = v3;
        v7 = *(uint64_u *)&g_14ab83ee8;
        local_e0 = (uint64_t)v4;
        local_e8 = (uint64_t)v5;
        local_d8 = v7;
        v8 = 0;
        v2 = 0;
        v9 = 0;
        v10 = 100000000.0f;
        do {
            v11 = v6 + (v8 << 5);
            v12 = *(uint32_u *)v11;
            v13 = (uint64_t)v12 & 0x3fff;
            if (v13 == 0x3fff) goto continue_b21;
            if ((v12 & 0xc000) != 0) goto continue_b21;
            local_100 = v2;
            if (local_d0 <= v13) {
                v2 = local_100;
            } else if (v12 >> 16 != *(uint16_u *)(local_d8 + (v13 << 1))) {
                v2 = local_100;
            } else {
                v14 = (uint64_t)((uint32_t)v13 >> 5) << 2;
                if ((*(uint32_u *)(v5 + v14) >> (v12 & 0x1f)) & 1) {
                    if (v4 == NULL) {
                        v2 = local_100;
                    } else {
                        v2 = v13 * 592 + (uint64_t)v4;
                        if ((*(uint8_t *)(v2 + 292) & 1) == 0) {
                            v2 = local_100;
                        } else {
                            v15 = *(ptr_u *)(v11 + 16);
                            if (v15 == a2) break;
                            if (v15 != NULL) {
                                v2 = local_100;
                            } else {
                                v16 = 0;
                                do {
                                    if (v9 == v16 || (v17 = *(uint64_u *)(local_f8 + v16 + 0x2cd0), ((v17 == a2) | (v17 == NULL)) != 0)) goto continue_1457645a5;
                                    v18 = *(uint128_t *)(v2 + 32);
                                    v19 = v_fsub32x4(v18, v18);
                                    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                                    if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) {
                                        v2 = local_100;
                                        goto continue_b21;
                                    }
                                continue_1457645a5:
                                    v16 = v16 + 32;
                                } while ((uint64_t)((int64_t)v1 << 5) != v16);
                                if (a2 == NULL) {
                                    v22 = 0.0f;
                                } else {
                                    local_b8 = *(uint128_t *)(a2 + 112);
                                    sub_144dc3790(&local_b8, &local_a8);
                                    v23 = v_fsub32x4(local_a8, *(uint128_u *)(v2 + 32));
                                    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                                    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
                                }
                                v26 = *(uint32_u *)(v2 + 144);
                                v27 = (struct s_145764420_32 *)sub_144de7c70(v26);
                                if (v27 == NULL) {
                                    v28 = 1.0f;
                                } else if (v27->f0x30_8 == 3) {
                                    v28 = 0.02f;
                                } else {
                                    v28 = *(float_u *)(g_1461694e8 + ((uint64_t)(*(uint8_t *)(sub_144de7c70(v26) + 48) == 2) << 2));
                                }
                                v29 = v22 * v28;
                                v5 = (void *)local_e8;
                                if (!(v10 > v29)) {
                                    v2 = local_100;
                                } else {
                                    v2 = (*(uint32_u *)(v5 + v14) & ((uint32_t)1 << ((uint8_t)v12 & 0x1f))) == 0 ? 0 : v2;
                                    v10 = v29;
                                }
                            }
                        }
                    }
                } else {
                    v2 = local_100;
                }
            }
        continue_b21:
            v8 = v8 + 1;
            v6 = (void *)local_c8;
            v4 = (void *)local_e0;
            a2 = (void *)local_c0;
            v9 = v9 + 32;
        } while (v8 != local_f0);
    }
    return (void *)v2;
}
