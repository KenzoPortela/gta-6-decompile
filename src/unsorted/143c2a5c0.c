#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c2a5c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1402a6520.h"
#include "unsorted/1407ba630.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144ffa230.h"
#include "unsorted/1450d8ed0.h"

uint64_t sub_143c2a5c0(struct s_143c2a5c0_0 *a1, struct s_143c2a5c0_1 *a2)
{
    struct s_143c2a5c0_32 *v1;
    uint64_t v2, v11, v17, v19, v24;
    struct s_144ef3fe0_0 *v3;
    uint32_t v4, v6, v8, v9, v12, v14, v15, v18, v21, v22, v25;
    void *v5, *v10, *v16, *v23;
    struct s_143c2a5c0_34 *v7;
    struct s_143c2a5c0_36 *v13;
    struct s_143c2a5c0_35 *v20;
    uint8_t local_28[16];

    v1 = (struct s_143c2a5c0_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143c2a5c0_32 *)sub_1407ba630(local_28);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143c2a5c0_32 *)sub_1450da490(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    a2->f0x10_64 = *(uint64_u *)((void *)v1 + 3072);
    *(uint128_t *)a2 = 0;
    v3 = *(ptr_u *)((void *)v1 + 2992);
    if (v3 != NULL) {
        sub_1402a6520(v3, a2, 2);
    }
    a2->f0x18_64 = *(uint64_u *)((void *)v1 + 3084);
    v4 = (int32_t)(*(uint32_u *)((void *)v1 + 3024) << 25) >> 25;
    if (v4 > 4) {
        return v4;
    }
    v5 = (void *)v1 + 3008;
    switch ((uint64_t)v4) {
    case 0:
        v6 = *(uint32_u *)((void *)v1 + 3048);
        v1 = (struct s_143c2a5c0_32 *)((uint64_t)v6 & 0x1ffff);
        if ((uint64_t)v1 == 0x1ffff) {
            return (uint64_t)v1;
        }
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v7 == NULL) {
            return (uint64_t)v1;
        }
        v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v1 << 2));
        if (((v8 >> 17) & 0x3ff) == v6 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9)) {
            v10 = (void *)v7->f0x0_64;
            if (v10 != NULL) {
                v11 = (uint32_t)(uint64_t)v1 * v7->f0x8_32;
                a2->f0x44_32 = 2;
                return sub_1402a6520(v10 + v11, (void *)a2 + 32, 2);
            }
        }
        break;
    case 1:
        v12 = *(uint32_u *)((void *)v1 + 3048);
        v1 = (struct s_143c2a5c0_32 *)((uint64_t)v12 & 0x1ffff);
        if ((uint64_t)v1 == 0x1ffff) {
            return (uint64_t)v1;
        }
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
        if (v13 == NULL) {
            return (uint64_t)v1;
        }
        v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v1 << 2));
        if (((v14 >> 17) & 0x3ff) == v12 >> 22) {
            v15 = v13->f0x30_32;
            if ((v14 & v15) == v15) {
                v16 = (void *)v13->f0x0_64;
                if (v16 != NULL) {
                    v17 = (uint32_t)(uint64_t)v1 * v13->f0x8_32;
                    a2->f0x44_32 = 3;
                    sub_1402a6520(v16 + v17, (void *)a2 + 32, 2);
                    return sub_144ffa230(v5, (void *)a2 + 48, 0);
                }
            }
        }
        break;
    case 2:
        v1 = (void *)g_14675a10c + *(int32_u *)(g_14675a10c + ((uint64_t)v4 << 2));
        break;
    case 3:
        v18 = *(uint32_u *)((void *)v1 + 3048);
        v19 = (uint64_t)v18 & 0x1ffff;
        if (v19 == 0x1ffff) {
            return v19;
        }
        v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
        if (v20 == NULL) {
            return v19;
        }
        v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
        if (((v21 >> 17) & 0x3ff) != v18 >> 22) {
            v1 = (struct s_143c2a5c0_32 *)v19;
        } else {
            v22 = v20->f0x30_32;
            if ((v21 & v22) != v22) {
                v1 = (struct s_143c2a5c0_32 *)v19;
            } else {
                v23 = (void *)v20->f0x0_64;
                if (v23 == NULL) {
                    v1 = (struct s_143c2a5c0_32 *)v19;
                } else {
                    v24 = (uint32_t)v19 * v20->f0x8_32;
                    a2->f0x44_32 = 4;
                    sub_1402a6520(v23 + v24, (void *)a2 + 32, 2);
                    sub_144ffa230(v5, (void *)a2 + 48, 0);
                    v25 = *(uint32_u *)((void *)v1 + 3056);
                    a2->f0x40_32 = v25;
                    v1 = (struct s_143c2a5c0_32 *)(uint64_t)v25;
                }
            }
        }
        break;
    case 4:
        a2->f0x44_32 = 1;
        v1 = (struct s_143c2a5c0_32 *)sub_144fa06a0(v5, local_28);
        *(uint128_t *)((void *)a2 + 48) = *(uint128_t *)local_28;
        break;
    default:
        __unreachable();
    }
    return (uint64_t)v1;
}
