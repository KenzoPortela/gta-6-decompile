#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142057070.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140051d40.h"
#include "unsorted/140086830.h"
#include "unsorted/1406d3150.h"
#include "unsorted/140a21470.h"
#include "unsorted/1411a1870.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144f20050.h"
#include "unsorted/1453d8230.h"
#include "unsorted/145454950.h"

int8_t class_14650c9a0::vf5(struct s_140086830_43 *a2)
{
    uint8_t v1, v18;
    struct s_140a22d30_0 *v2;
    uint32_t v3, v10, v13, v14, v23, v25, v26, v29, v30;
    struct s_145454950_0 *v4;
    float v5, v7;
    struct s_142057070_33 *v6;
    void *v8, *v9, *v15, *v17, *v31;
    uint64_t v11, v27;
    struct s_142057070_35 *v12;
    uint128_t v16, v20, v21, v22;
    struct s_142057070_36 *v19;
    struct s_142057070_37 *v24;
    struct s_142057070_38 *v28;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a0[24];
    uint128_t local_88;

    v1 = a2->f0x8_8;
    v2 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v3 = *(uint32_u *)(((char *)(sub_140a22d30(v2, v1))) + 156);
    v4 = (struct s_145454950_0 *)sub_144f20050(v3);
    if (v4 == NULL) {
        return 2;
    }
    local_88 = *(uint128_t *)(((char *)(sub_140a22d30(v2, v1))) + 112);
    sub_144dc3790(&local_88, local_b8);
    v5 = *(float_u *)&local_b8[8];
    v6 = (struct s_142057070_33 *)sub_140a22d30(v2, v1);
    *(float_u *)&local_b8[8] = v5 - *(float_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(v6->f0x20_64)), v6->f0x9c_32) + 40);
    v7 = this->f0x10_f32;
    sub_145454950(v4, ((struct s_140cac2c0_32 *)(local_a0)));
    v8 = *(ptr_u *)&local_a0[8];
    v9 = *(ptr_u *)&local_a0[16];
    if (v8 == v9) {
        return 2;
    }
    for (;;) {
        v10 = *(uint32_u *)v8;
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 == 0x1ffff) goto continue_14205733c;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) goto continue_14205733c;
        v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
        if (((v13 >> 17) & 0x3ff) != v10 >> 22) goto continue_14205733c;
        v14 = v12->f0x30_32;
        if ((v13 & v14) != v14) goto continue_14205733c;
        v15 = (void *)v12->f0x0_64;
        if (v15 == NULL) goto continue_14205733c;
        *(ptr_u *)local_a0 = v8;
        v16 = *(uint128_t *)local_b8;
        v17 = (void *)a2->f0x0_64;
        v18 = a2->f0x8_8;
        v19 = ((struct s_140051d40_34 *)(((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32));
        v4 = (struct s_145454950_0 *)0x1ffff;
        do {
            if (v19->f0x30_8 == 3) {
                v4 = (struct s_145454950_0 *)sub_1411a1870(((struct s_1406d3150_0 *)(*(uint64_u *)v17)), v18);
                if ((void *)v19 != v4) {
                    v4 = (struct s_145454950_0 *)sub_1453d8230(v19->f0x9c_32);
                    if ((uint8_t)(uint64_t)v4 != 0) {
                        local_d8 = *(uint128_t *)(((char *)((void *)v19)) + 112);
                        sub_144dc3790(&local_d8, &local_c8);
                        v20 = v_fsub32x4(v16, local_c8);
                        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                        if (v7 * v7 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) {
                            return 1;
                        }
                    }
                }
            }
            v8 = ((char *)(v8)) + 4;
            for (;;) {
                if (v8 == v9) {
                    return 2;
                }
                v23 = *(uint32_u *)v8;
                v4 = (struct s_145454950_0 *)((uint64_t)v23 & 0x1ffff);
                if ((uint64_t)v4 != 0x1ffff) {
                    v24 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
                    if (v24 != NULL) {
                        v25 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v4 << 2));
                        if (((v25 >> 17) & 0x3ff) == v23 >> 22) {
                            v26 = v24->f0x30_32;
                            if ((v25 & v26) != v26) {
                                v27 = 0;
                                goto continue_b19;
                            }
                            v27 = v24->f0x8_32 * (uint32_t)(uint64_t)v4 + v24->f0x0_64;
                            goto continue_b19;
                        }
                    }
                }
                v27 = 0;
            continue_b19:
                if (v27 == 0) {
                    v8 = ((char *)(v8)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)(uint64_t)v4 == 0x1ffff) {
                return 2;
            }
            v28 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
            if (v28 == NULL) {
                return 2;
            }
            v29 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v4 << 2));
            if (((v29 >> 17) & 0x3ff) != v23 >> 22 || (v30 = v28->f0x30_32, (v29 & v30) != v30)) {
                return 2;
            }
            v31 = (void *)v28->f0x0_64;
            v19 = ((struct s_140051d40_34 *)(((char *)(v31)) + v28->f0x8_32 * (uint32_t)(uint64_t)v4));
        } while (v31 != NULL);
        break;
    continue_14205733c:
        v8 = ((char *)(v8)) + 4;
        if (v8 == v9) {
            v4 = (struct s_145454950_0 *)0x1ffff;
            break;
        }
    }
    return 2;
}
