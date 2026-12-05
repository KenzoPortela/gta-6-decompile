#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bc4cf0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140fe9720.h"
#include "unsorted/14118f6e0.h"
#include "unsorted/1414d85a0.h"
#include "unsorted/144d9a260.h"

int8_t sub_142bc4cf0(struct s_142bc4cf0_0 *a1, void *a2, uint8_t a3, struct s_140fe9720_3 *a4)
{
    uint32_t v1, v4, v5, v14, v15, v18, v21, v22, v31, v32, v35, v36;
    uint64_t v2, v3, v7, v8, v10, v12, v16, v19, v20, v24, v25, v27, v29, v33;
    void *v6, *v9, *v11, *v23, *v26, *v28;
    struct s_142bc4cf0_34 *v13;
    struct s_142bc4cf0_32 *v17;
    struct s_142bc4cf0_33 *v30;
    struct s_142bc4cf0_35 *v34;
    uint8_t local_6a[10];
    uint64_t local_60;
    uint128_t local_58;

    *(uint16_u *)local_6a = 32;
    local_60 = (uint64_t)a2;
    if (a3 == 0) {
        v1 = a1->f0x1c_32;
        if (v1 != a1->f0x18_32) {
            v2 = v1;
            v3 = a1->f0x20_64;
        } else {
            *(ptr_u *)&local_6a[2] = a4;
            v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
            v3 = sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5));
            v5 = a1->f0x1c_32;
            if (v5 != 0) {
                v6 = (void *)a1->f0x20_64;
                v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 5);
                v8 = 0;
                do {
                    v9 = (void *)(v3 + v8);
                    if (v9 != NULL) {
                        v10 = (uint64_t)v6 + 32 + v8;
                        *(uint128_u *)v9 = *(uint128_u *)(v10 - 32);
                        v11 = (void *)(v10 - 16);
                        *(uint128_u *)(v9 + 16) = *(uint128_u *)v11;
                        *(uint128_u *)v11 = 0;
                        *(uint8_t *)(v9 + 32) = *(uint8_t *)v10;
                    }
                    v8 = v8 + 40;
                } while (v7 != v8);
                v12 = 0;
                do {
                    v13 = *(ptr_u *)(v6 + v12 + 24);
                    if (v13 == NULL) goto continue_b33;
                    v14 = v13->f0x8_32;
                    v13->f0x8_32 = v14 - 1;
                    if (v14 != 1) goto continue_b33;
                    VCALL(v13, 1)(v13);
                    v15 = v13->f0xc_32;
                    v13->f0xc_32 = v15 - 1;
                    if (v15 == 1) {
                        VCALL(v13, 2)(v13);
                    }
                continue_b33:
                    v12 = v12 + 40;
                } while (v7 != v12);
            }
            v16 = a1->f0x20_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            a1->f0x20_64 = v3;
            a1->f0x18_32 = v4;
            v2 = a1->f0x1c_32;
            a4 = *(ptr_u *)&local_6a[2];
        }
        a1->f0x1c_32 = v2 + 1;
        v17 = (struct s_142bc4cf0_32 *)(v3 + (uint64_t)(uint32_t)v2 * 40);
        if (v3 != 0) {
            *(uint128_u *)((void *)v17 + 16) = 0;
        }
        *(uint32_u *)v17 = 0xbf514eda;
        *(ptr_u *)((void *)v17 + 8) = a2;
        sub_1414d85a0(&local_58, &local_60, local_6a, a4);
    } else {
        v18 = a1->f0x2c_32;
        if (v18 != a1->f0x28_32) {
            v19 = v18;
            v20 = a1->f0x30_64;
        } else {
            v21 = (v18 > 1 ? v18 >> 1 : 1) + v18;
            v20 = sub_144d9c140(8, ((uint64_t)v21 << 3) + ((uint64_t)v21 << 5));
            v22 = a1->f0x2c_32;
            if (v22 != 0) {
                v23 = (void *)a1->f0x30_64;
                *(ptr_u *)&local_6a[2] = a4;
                v24 = ((uint64_t)v22 << 3) + ((uint64_t)v22 << 5);
                v25 = 0;
                do {
                    v26 = (void *)(v20 + v25);
                    if (v26 != NULL) {
                        v27 = (uint64_t)v23 + 32 + v25;
                        *(uint128_u *)v26 = *(uint128_u *)(v27 - 32);
                        v28 = (void *)(v27 - 16);
                        *(uint128_u *)(v26 + 16) = *(uint128_u *)v28;
                        *(uint128_u *)v28 = 0;
                        *(uint8_t *)(v26 + 32) = *(uint8_t *)v27;
                    }
                    v25 = v25 + 40;
                } while (v24 != v25);
                v29 = 0;
                do {
                    v30 = *(ptr_u *)(v23 + v29 + 24);
                    if (v30 == NULL) goto continue_b26;
                    v31 = v30->f0x8_32;
                    v30->f0x8_32 = v31 - 1;
                    if (v31 != 1) goto continue_b26;
                    VCALL(v30, 1)(v30);
                    v32 = v30->f0xc_32;
                    v30->f0xc_32 = v32 - 1;
                    if (v32 == 1) {
                        VCALL(v30, 2)(v30);
                    }
                continue_b26:
                    a4 = *(ptr_u *)&local_6a[2];
                    v29 = v29 + 40;
                } while (v24 != v29);
            }
            v33 = a1->f0x30_64;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            a1->f0x30_64 = v20;
            a1->f0x28_32 = v21;
            v19 = a1->f0x2c_32;
        }
        a1->f0x2c_32 = v19 + 1;
        v17 = (struct s_142bc4cf0_32 *)(v20 + (uint64_t)(uint32_t)v19 * 40);
        if (v20 != 0) {
            *(uint128_u *)((void *)v17 + 16) = 0;
        }
        *(uint32_u *)v17 = 0xbf514eda;
        *(ptr_u *)((void *)v17 + 8) = a2;
        sub_140fe9720(&local_58, &local_60, local_6a, a4);
    }
    v34 = (struct s_142bc4cf0_35 *)v17->f0x18_64;
    if (v34 != NULL) {
        v35 = v34->f0x8_32;
        v34->f0x8_32 = v35 - 1;
        if (v35 == 1) {
            VCALL(v34, 1)(v34);
            v36 = v34->f0xc_32;
            v34->f0xc_32 = v36 - 1;
            if (v36 == 1) {
                VCALL(v34, 2)(v34);
            }
        }
    }
    *(uint128_u *)((void *)v17 + 16) = local_58;
    v17->f0x20_8 = 1;
    a1->f0x38_8 = 1;
    return 1;
}
