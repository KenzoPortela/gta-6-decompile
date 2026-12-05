#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429847b0.h"
#include "unsorted/140396330.h"
#include "unsorted/1405e6810.h"
#include "unsorted/14264a7f0.h"
#include "unsorted/144e40400.h"
#include "unsorted/145037ab0.h"
#include "unsorted/1456f7c30.h"

void *sub_1429847b0(void *a1, void *a2, void *a3, void *a4)
{
    uint8_t v1, v16, v18, v20, v23, v25, v27;
    void *v2, *v8, *v12;
    uint64_t v3, v5, v10, v15, v19, v21, v22, v26, v28, v29;
    uint32_t v4, v6, v9, v11, v17, v24;
    bool v7;
    struct s_1429847b0_35 *v13;
    struct s_1429847b0_34 *v14;
    struct s_1429847b0_36 *v30;
    uint8_t local_68[40];

    v1 = 1;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2145) != 0) {
        v2 = NULL;
    } else {
        v3 = sub_145037ab0();
        v4 = *(uint32_u *)&g_147bbcc98;
        if (v4 != (uint32_t)v3 + 1) {
            v5 = v4;
            for (;;) {
                if ((int32_t)v5 > 0) goto continue_142984817;
                v6 = *(uint32_u *)&g_147bbcc98;
                v7 = (uint32_t)v5 == v6;
                *(uint32_u *)&g_147bbcc98 = v7 ? (uint32_t)(v5 - 1) : v6;
                if (v7) break;
            continue_142984817:
                pause();
                v5 = *(uint32_u *)&g_147bbcc98;
            }
            v1 = 0;
            v2 = (void *)&g_147bbcc98;
        } else {
            v2 = NULL;
        }
    }
    v8 = *(ptr_u *)&g_147bbcc60;
    v9 = *(uint32_u *)&g_147bbcc58;
    *(ptr_u *)local_68 = v8;
    *(uint32_u *)&local_68[8] = v9;
    if (v9 == 0) {
        v10 = 0;
        v11 = 0;
        v12 = a2;
    } else {
        v12 = v8;
        v10 = 0;
        for (;;) {
            *(uint64_u *)&local_68[16] = 0x1ffff;
            *(uint128_u *)&local_68[24] = 0;
            if ((((uint128_t)*(uint64_u *)(v12 + 16) ^ (uint128_t)*(uint64_u *)&local_68[32]) | (*(uint128_u *)v12 ^ *(uint128_u *)&local_68[16])) != 0) break;
            v10 = v10 + 1;
            v12 = v12 + 32;
            if (v9 == v10) {
                v10 = v9;
                v11 = v9;
                goto L_b15;
            }
        }
        v11 = v9;
    }
L_b15:
    *(uint32_u *)&local_68[12] = v10;
    if (v11 == (uint32_t)v10) {
        v13 = NULL;
    } else {
        v14 = v8 + ((uint64_t)(uint32_t)v10 << 5);
        if (a4 == NULL) {
            v15 = (uint64_t)v9 << 5;
            for (;;) {
                v13 = (struct s_1429847b0_35 *)v14->f0x18_64;
                if (a1 == NULL) {
                    v16 = 1;
                } else {
                    v17 = *(uint32_u *)a1;
                    v16 = v17 == v13->f0x0_32;
                }
                if (a2 == NULL) {
                    v18 = 1;
                } else {
                    v19 = *(uint64_u *)a2;
                    v18 = v19 == v13->f0x8_64;
                }
                if (a3 == NULL) {
                    v20 = 1;
                } else {
                    v21 = *(uint64_u *)a3;
                    v20 = v21 == v13->f0x10_64;
                }
                if ((v16 & v18) == 1 && v20 != 0) break;
                sub_1456f7c30(local_68);
                v14 = (struct s_1429847b0_34 *)(((uint64_t)*(uint32_u *)&local_68[12] << 5) + *(uint64_u *)local_68);
                if ((uint64_t)v14 == (uint64_t)v8 + v15) {
                    v13 = NULL;
                    break;
                }
                v12 = (void *)__clobbered_rdx;
            }
        } else {
            v22 = v9;
            for (;;) {
                v13 = (struct s_1429847b0_35 *)v14->f0x18_64;
                if (a1 == NULL) {
                    v23 = 1;
                } else {
                    v24 = *(uint32_u *)a1;
                    v23 = v24 == v13->f0x0_32;
                }
                if (a2 == NULL) {
                    v25 = 1;
                } else {
                    v26 = *(uint64_u *)a2;
                    v25 = v26 == v13->f0x8_64;
                }
                if (a3 == NULL) {
                    v27 = 1;
                } else {
                    v28 = *(uint64_u *)a3;
                    v27 = v28 == v13->f0x10_64;
                }
                if ((v23 & v25) != 1 || v27 == 0) goto continue_142984928;
                v29 = sub_144e40400(v13->f0x18_32);
                if (v29 == 0) goto continue_142984928;
                v30 = *(ptr_u *)v29;
                if (v30 != NULL && v30->f0x230_32 == *(uint32_u *)a4) break;
            continue_142984928:
                sub_1456f7c30(local_68);
                v14 = (struct s_1429847b0_34 *)(((uint64_t)*(uint32_u *)&local_68[12] << 5) + *(uint64_u *)local_68);
                v22 = ((uint64_t)*(uint32_u *)&g_147bbcc58 << 5) + *(uint64_u *)&g_147bbcc60;
                if ((uint64_t)v14 == v22) {
                    v13 = NULL;
                    break;
                }
                v12 = (void *)__clobbered_rdx;
            }
        }
    }
    if (v1 == 0) {
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    }
    return (void *)v13;
}
