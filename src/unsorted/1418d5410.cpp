#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418d5410.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401e7170.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f20050.h"
#include "unsorted/145454950.h"

int32_t class_14660cd70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1418d5450_0 *v1;

    v1 = (struct s_1418d5450_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1418d5450(v1, this->f0x14_32);
}

int8_t sub_1418d5450(struct s_1418d5450_0 *a1, float a2)
{
    struct s_145454950_0 *v1;
    void *v2, *v3, *v9, *v11, *v25;
    uint32_t v4, v7, v8, v16, v19, v20, v23, v24;
    uint64_t v5, v15, v17, v21;
    struct s_1418d5450_32 *v6;
    uint128_t v10, v12, v13, v14;
    struct s_1418d5450_33 *v18;
    struct s_1418d5450_34 *v22;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[24];
    uint128_t local_88;

    v1 = (struct s_145454950_0 *)sub_144f20050(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, &local_b8);
    sub_145454950(v1, ((struct s_140cac2c0_32 *)(local_a0)));
    v2 = *(ptr_u *)&local_a0[8];
    v3 = *(ptr_u *)&local_a0[16];
    if (v2 == v3) {
        return 0;
    }
    do {
        v4 = *(uint32_u *)v2;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_1418d569a;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) goto continue_1418d569a;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_1418d569a;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_1418d569a;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_1418d569a;
        *(ptr_u *)local_a0 = v2;
        v10 = local_b8;
        v11 = ((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32;
        do {
            if (v11 != a1) {
                local_d8 = *(uint128_t *)(((char *)(v11)) + 112);
                sub_144dc3790(&local_d8, &local_c8);
                v12 = v_fsub32x4(v10, local_c8);
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > a2 * a2)) {
                    v15 = sub_1401e7170(a1, v11);
                    if ((uint8_t)v15 != 0) {
                        return 1;
                    }
                }
            }
            v2 = ((char *)(v2)) + 4;
            for (;;) {
                if (v2 == v3) {
                    return 0;
                }
                v16 = *(uint32_u *)v2;
                v17 = (uint64_t)v16 & 0x1ffff;
                if (v17 != 0x1ffff) {
                    v18 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                    if (v18 != NULL) {
                        v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                        if (((v19 >> 17) & 0x3ff) == v16 >> 22) {
                            v20 = v18->f0x30_32;
                            if ((v19 & v20) != v20) {
                                v21 = 0;
                                goto continue_b19;
                            }
                            v21 = v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64;
                            goto continue_b19;
                        }
                    }
                }
                v21 = 0;
            continue_b19:
                if (v21 == 0) {
                    v2 = ((char *)(v2)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v17 == 0x1ffff) {
                return 0;
            }
            v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
            if (v22 == NULL) {
                return 0;
            }
            v23 = *(uint32_u *)(v22->f0x28_64 + (v17 << 2));
            if (((v23 >> 17) & 0x3ff) != v16 >> 22) {
                return 0;
            }
            v24 = v22->f0x30_32;
            if ((v23 & v24) != v24) {
                return 0;
            }
            v25 = (void *)v22->f0x0_64;
            v11 = ((char *)(v25)) + v22->f0x8_32 * (uint32_t)v17;
        } while (v25 != NULL);
        return 0;
    continue_1418d569a:
        v2 = ((char *)(v2)) + 4;
    } while (v2 != v3);
    return 0;
}
