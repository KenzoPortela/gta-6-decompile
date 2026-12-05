#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c59750.h"
#include "unsorted/140001000.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/1401f45a0.h"
#include "unsorted/14041de20.h"
#include "unsorted/140521ee0.h"
#include "unsorted/140890e50.h"
#include "unsorted/1410316c0.h"
#include "unsorted/141291ab0.h"
#include "unsorted/144865530.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dda430.h"
#include "unsorted/145a6d140.h"
#include "unsorted/145a6d160.h"
#include "unsorted/145c24e70.h"

void sub_145c59750(struct s_145c59750_0 *a1)
{
    uint64_t v1, v2, v4, v7, v8, v9, v10, v11;
    uint32_t v3, v5;
    void *v6, *v12;
    uint128_t local_48;
    uint8_t local_38[40];

    sub_145c59990(a1, 1);
    sub_1400fd6e0(&g_149e8de50);
    a1->f0x28fc_32 = 0;
    v1 = a1->f0x2900_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x2900_64 = 0;
    a1->f0x28f8_32 = 0;
    a1->f0x290c_32 = 0;
    v2 = a1->f0x2910_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x2910_64 = 0;
    a1->f0x2908_32 = 0;
    v3 = a1->f0x289c_32;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        for (;;) {
            v6 = *(ptr_u *)(a1->f0x28a0_64 + (v4 << 3));
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v5 = a1->f0x289c_32;
            }
            v4 = v4 + 1;
            if (v4 >= v5) break;
        }
    }
    a1->f0x289c_32 = 0;
    v7 = a1->f0x28a0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x28a0_64 = 0;
    a1->f0x2898_32 = 0;
    a1->f0x28ac_32 = 0;
    v8 = a1->f0x28b0_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x28b0_64 = 0;
    a1->f0x28a8_32 = 0;
    a1->f0x28cc_32 = 0;
    v9 = a1->f0x28d0_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x28d0_64 = 0;
    a1->f0x28c8_32 = 0;
    a1->f0x28bc_32 = 0;
    v10 = a1->f0x28c0_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x28c0_64 = 0;
    a1->f0x28b8_32 = 0;
    a1->f0x28dc_32 = 0;
    v11 = a1->f0x28e0_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v12 = (void *)a1 + 0x36d8;
    a1->f0x28e0_64 = 0;
    a1->f0x28d8_32 = 0;
    sub_145c255b0(v12);
    sub_145a6d160(v12);
    local_48 = u128(0xc700000047000000, 0x47000000c7000000);
    sub_14041de20(local_38, &local_48, 7);
    *(v256_u *)v12 = *(v256_u *)local_38;
    a1->f0x36f8_64 = *(uint64_u *)&local_38[32];
    sub_145a6d140(local_38);
    sub_140522430(&g_149e8de50);
    a1->f0x38d0_8 = 1;
    return;
}

void sub_145c59990(struct s_145c59990_0 *a1, uint8_t a2)
{
    uint32_t v1, v9, v10, v16, v19, v28, v31, v32;
    uint16_t v2;
    struct s_1448680f0_0 *v3, *v6, *v7, *v8, *v20, *v22, *v23, *v24;
    void *v4, *v5, *v11, *v13, *v15, *v25, *v26, *v27, *v33, *v35, *v38, *v39;
    uint64_t v12, v14, v17, v29, v30, v34, v36, v37;
    struct s_145c59990_35 *v18;
    struct s_145c59990_37 *v21;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    sub_1400fd6e0(&g_149e8de50);
    v1 = a1->f0x28fc_32;
    if (v1 != 0) {
        v2 = *(uint16_u *)(sub_144ddb100(0) + 96);
        v3 = (void *)a1 + 0x28a8;
        local_48 = (uint64_t)v3;
        v4 = (void *)a1 + 0x2898;
        local_50 = (uint64_t)v4;
        v5 = (void *)a1 + 0x36d8;
        local_58 = (uint64_t)v5;
        v6 = (void *)a1 + 0x28c8;
        local_68 = (uint64_t)v6;
        v7 = (void *)a1 + 0x28d8;
        local_70 = (uint64_t)v7;
        v8 = (void *)a1 + 0x28b8;
        local_60 = (uint64_t)v8;
        v9 = 0;
        v10 = v1;
        for (;;) {
            v11 = (void *)a1->f0x2900_64;
            v12 = v9;
            if (((v2 == 0) | a2) == 0) {
                v13 = *(ptr_u *)(sub_144ddb100(0) + 88);
                v14 = 0;
                do {
                    v15 = v13 + v14;
                    v16 = *(uint32_u *)v15;
                    if (v16 != 0x1d81bf03 && v16 != 0x44e21c90 && *(uint8_t *)(v15 + 241) == 1 && v16 == *(uint32_u *)(v11 + (v12 << 4) + 8)) {
                        v9 = v9 + 1;
                        goto L_b21;
                    }
                    v14 = v14 + 248;
                } while ((uint64_t)v2 * 248 != v14);
            }
            v17 = v12 << 4;
            v18 = *(ptr_u *)(v11 + v17);
            v19 = (uint32_t)VCALL(v18, 9)(v18);
            if (v19 == 1) {
                v20 = v3;
                sub_1448680f0(v20, v18);
            } else if (v19 == 3) {
                v21 = (struct s_145c59990_37 *)v18->f0x8_64;
                if (v21 == NULL || (v21->f0x4_32 & 0xc0) != 64) {
                    v22 = v6;
                    sub_1448680f0(v22, v18);
                } else {
                    v23 = v7;
                    sub_1448680f0(v23, v18);
                }
            } else if (v19 == 2) {
                v24 = v8;
                sub_1448680f0(v24, v18);
            }
            sub_1448680f0(v4, v18);
            sub_1410316c0(v5, v18);
            VCALL(v18, 0)(v18, 1);
            v25 = (void *)a1->f0x2900_64;
            v26 = v25 + v17;
            v27 = v26 + 16;
            memmove(v26, v27, v25 + ((uint64_t)a1->f0x28fc_32 << 4) - (uint64_t)v27);
            v28 = a1->f0x28fc_32 - 1;
            a1->f0x28fc_32 = v28;
            v10 = v28;
        L_b21:
            if (v9 >= v10) break;
        }
    }
    v29 = 0;
    for (;;) {
    continue_b2:
        if (v29 >= *(uint16_u *)(sub_144ddb100(0) + 96)) break;
        v30 = *(uint64_u *)(sub_144ddb100(0) + 88) + v29 * 248;
        v31 = *(uint32_u *)v30;
        if (v31 == 0x1d81bf03) {
            v29 = v29 + 1;
        } else if (v31 == 0x44e21c90) {
            v29 = v29 + 1;
        } else if (*(uint8_t *)(v30 + 241) == 0) {
            v32 = a1->f0x290c_32;
            if (v32 == 0) {
                v29 = v29 + 1;
            } else {
                v33 = (void *)a1->f0x2910_64;
                v34 = (uint64_t)v32 << 2;
                v35 = v33;
                v36 = v34;
                while (*(uint32_u *)v35 != v31) {
                    if (v36 == 4) {
                        v29 = v29 + 1;
                        goto continue_b2;
                    }
                    v35 = v35 + 4;
                    v36 = v36 - 4;
                }
                v37 = (uint64_t)v35 - (uint64_t)v33;
                if ((v37 >> 33) & 1) {
                    v29 = v29 + 1;
                } else {
                    v38 = v33 + (v37 & 0x1fffffffc);
                    v39 = v38 + 4;
                    memmove(v38, v39, v33 + v34 - (uint64_t)v39);
                    a1->f0x290c_32 = a1->f0x290c_32 - 1;
                    v29 = v29 + 1;
                }
            }
        } else {
            v29 = v29 + 1;
        }
    }
    a1->f0x38d0_8 = 1;
    sub_140522430(&g_149e8de50); return;
}
