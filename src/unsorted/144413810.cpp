#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144413810.h"
#include "unsorted/140001000.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/144413780.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f20050.h"
#include "unsorted/1451e6790.h"
#include "unsorted/1452f70d0.h"
#include "unsorted/145454950.h"

int32_t class_14660d1f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144413810_32 *v1;
    uint32_t v2, v6, v9, v10, v17, v25, v28, v29, v32, v33;
    struct s_145454950_0 *v3;
    void *v4, *v11, *v34;
    uint64_t v5, v7, v22, v23, v24, v26, v30;
    struct s_144413810_33 *v8;
    float v12;
    struct s_144413810_34 *v13;
    uint128_t v14, v15, v16;
    struct s_144413810_35 *v18;
    struct s_144413810_36 *v19;
    int32_t v20;
    struct s_144413810_37 *v21;
    struct s_144413810_38 *v27;
    struct s_144413810_39 *v31;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[24];

    v1 = (struct s_144413810_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    local_f0 = (uint64_t)v1;
    v3 = (struct s_145454950_0 *)sub_144f20050(v2);
    if (v3 == NULL) {
        return 0;
    }
    sub_145454950(v3, ((struct s_140cac2c0_32 *)(local_a0)));
    v4 = *(ptr_u *)&local_a0[8];
    v5 = *(uint64_u *)&local_a0[16];
    if ((uint64_t)v4 == v5) {
        return 0;
    }
    do {
        v6 = *(uint32_u *)v4;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_1444138f2;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) goto continue_1444138f2;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_1444138f2;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_1444138f2;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_1444138f2;
        *(ptr_u *)local_a0 = v4;
        v12 = this->f0x10_f32;
        v13 = ((struct s_140001440_32 *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32));
        *(uint64_u *)local_f8 = f32_to_i64_trunc(this->f0x14_f32 * 1000.0f);
        do {
            if (v12 > 0.0f) {
                local_d8 = *(uint128_t *)(local_f0 + 112);
                sub_144dc3790(&local_d8, &local_b8);
                local_e8 = *(uint128_t *)(((char *)((void *)v13)) + 112);
                sub_144dc3790(&local_e8, &local_c8);
                v14 = v_fsub32x4(local_b8, local_c8);
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > v12 * v12) {
                    return 0;
                }
            }
            v17 = v13->f0x9c_32;
            v18 = (struct s_144413810_35 *)sub_1451e6790(v17);
            if (v18 != NULL) {
                v19 = (struct s_144413810_36 *)v18->f0x10_64;
                if (v19 != NULL) {
                    v20 = v19->f0x370_32;
                    if (v20 >= 1) {
                        v21 = (struct s_144413810_37 *)sub_1451e6790(v17);
                        v22 = 0;
                        do {
                            if (v21 == NULL) goto continue_144413a4c;
                            v23 = v21->f0x10_64 + v22;
                            if ((uint32_t)sub_1452f70d0(*(uint32_u *)(v23 + 24), *(uint32_u *)(v23 + 28), 0, 0) != 2) goto continue_144413a4c;
                            v24 = sub_144dc06c0(*(uint32_u *)(v23 + 48));
                            if ((uint32_t)v24 <= *(uint32_u *)local_f8) {
                                return (v5 & 0xffffffffffffff00) | 1;
                            }
                        continue_144413a4c:
                            v22 = v22 + 88;
                        } while ((uint64_t)((int64_t)v20 * 88) != v22);
                    }
                }
            }
            v4 = ((char *)(v4)) + 4;
            for (;;) {
                if ((uint64_t)v4 == v5) {
                    return 0;
                }
                v25 = *(uint32_u *)v4;
                v26 = (uint64_t)v25 & 0x1ffff;
                if (v26 != 0x1ffff) {
                    v27 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
                    if (v27 != NULL) {
                        v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                        if (((v28 >> 17) & 0x3ff) == v25 >> 22) {
                            v29 = v27->f0x30_32;
                            if ((v28 & v29) != v29) {
                                v30 = 0;
                                goto continue_b31;
                            }
                            v30 = v27->f0x8_32 * (uint32_t)v26 + v27->f0x0_64;
                            goto continue_b31;
                        }
                    }
                }
                v30 = 0;
            continue_b31:
                if (v30 == 0) {
                    v4 = ((char *)(v4)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v26 == 0x1ffff) {
                return 0;
            }
            v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
            if (v31 == NULL) {
                return 0;
            }
            v32 = *(uint32_u *)(v31->f0x28_64 + (v26 << 2));
            if (((v32 >> 17) & 0x3ff) != v25 >> 22 || (v33 = v31->f0x30_32, (v32 & v33) != v33)) {
                return 0;
            }
            v34 = (void *)v31->f0x0_64;
            v13 = ((struct s_140001440_32 *)(((char *)(v34)) + v31->f0x8_32 * (uint32_t)v26));
        } while (v34 != NULL);
        break;
    continue_1444138f2:
        v4 = ((char *)(v4)) + 4;
    } while ((uint64_t)v4 != v5);
    return 0;
}
