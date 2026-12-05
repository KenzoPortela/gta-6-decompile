#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f6d550.h"
#include "unsorted/140001000.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f20050.h"
#include "unsorted/145454950.h"

int8_t sub_141f6d550(uint32_t a1, void *a2, float a3, uint32_t a4)
{
    struct s_145454950_0 *v1;
    void *v2, *v3, *v9, *v11, *v25;
    uint32_t v4, v7, v8, v17, v19, v20, v23, v24;
    uint64_t v5, v13, v21;
    struct s_141f6d550_32 *v6;
    uint128_t v10, v14, v15, v16;
    int32_t v12;
    struct s_141f6d550_33 *v18;
    struct s_141f6d550_34 *v22;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_90[24];

    local_bc = a4;
    v1 = (struct s_145454950_0 *)sub_144f20050(a1);
    if (v1 == NULL) {
        return 0;
    }
    sub_145454950(v1, local_90);
    v2 = *(ptr_u *)&local_90[8];
    v3 = *(ptr_u *)&local_90[16];
    if (v2 == v3) {
        return 0;
    }
    do {
        v4 = *(uint32_u *)v2;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_141f6d7a8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_141f6d7a8;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_141f6d7a8;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_141f6d7a8;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_141f6d7a8;
        *(ptr_u *)local_90 = v2;
        v10 = *(uint128_t *)a2;
        v11 = v9 + (uint32_t)v5 * v6->f0x8_32;
        v12 = 0;
        v13 = 0x1ffff;
        do {
            local_b8 = *(uint128_t *)(v11 + 112);
            sub_144dc3790(&local_b8, &local_a8);
            v14 = v_fsub32x4(v10, local_a8);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if (a3 * a3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
                if (v12 >= (int32_t)local_bc) {
                    return 1;
                }
                v12 = v12 + 1;
            }
            v2 = v2 + 4;
            for (;;) {
                if (v2 == v3) {
                    return 0;
                }
                v17 = *(uint32_u *)v2;
                v13 = (uint64_t)v17 & 0x1ffff;
                if (v13 != 0x1ffff) {
                    v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
                    if (v18 != NULL) {
                        v19 = *(uint32_u *)(v18->f0x28_64 + (v13 << 2));
                        if (((v19 >> 17) & 0x3ff) == v17 >> 22) {
                            v20 = v18->f0x30_32;
                            if ((v19 & v20) != v20) {
                                v21 = 0;
                                goto continue_b17;
                            }
                            v21 = v18->f0x8_32 * (uint32_t)v13 + v18->f0x0_64;
                            goto continue_b17;
                        }
                    }
                }
                v21 = 0;
            continue_b17:
                if (v21 == 0) {
                    v2 = v2 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v13 == 0x1ffff) {
                return 0;
            }
            v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
            if (v22 == NULL) {
                return 0;
            }
            v23 = *(uint32_u *)(v22->f0x28_64 + (v13 << 2));
            if (((v23 >> 17) & 0x3ff) != v17 >> 22 || (v24 = v22->f0x30_32, (v23 & v24) != v24)) {
                return 0;
            }
            v25 = (void *)v22->f0x0_64;
            v11 = v25 + v22->f0x8_32 * (uint32_t)v13;
        } while (v25 != NULL);
        break;
    continue_141f6d7a8:
        v2 = v2 + 4;
    } while (v2 != v3);
    return 0;
}
