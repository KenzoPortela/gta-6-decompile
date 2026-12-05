#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a95870.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140031d50.h"
#include "unsorted/1401648f0.h"
#include "unsorted/140450d10.h"
#include "unsorted/141cc8570.h"
#include "unsorted/141d12e60.h"
#include "unsorted/145254e00.h"

uint64_t sub_145a95870(struct s_145a95870_0 *a1, struct s_145a95870_1 *a2, uint32_t a3)
{
    uint64_t v1, v8, v18, v19, v20, v24, v28;
    struct s_145a95870_32 *v2;
    int32_t v3;
    void *v4, *v7, *v30;
    bool v5;
    uint32_t v6, v10, v11, v12, v13, v15, v17, v21, v23, v25, v27, v29, v31, v33;
    struct s_145a95870_33 *v9;
    struct s_1404532f0_0 *v14;
    struct s_145a95870_37 *v16;
    struct s_145a95870_35 *v22;
    struct s_145a95870_36 *v26;
    struct s_145a95870_34 *v32;
    uint64_t local_58;
    uint8_t local_50[4];
    uint8_t local_4c[4];
    uint128_t local_48;
    uint128_t local_38;

    local_58 = 0;
    v1 = sub_141d12e60(a1, a3, &local_58);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_145a95870_32 *)local_58;
    v2->f0xc_8 = 1;
    if (v2->f0x18_32 == 6) {
        return v1;
    }
    v3 = a1->f0xb30_32;
    a1->f0xb30_32 = v3 + 1;
    v4 = (void *)a1 + (int64_t)v3 * 44;
    v5 = a2 == NULL;
    if (v5) {
        v6 = 0x1ffff;
        v7 = (void *)(uint64_t)a3;
        v8 = (uint64_t)&local_58;
    } else {
        v9 = *(ptr_u *)&g_14abbe8c8;
        v8 = v9->f0x8_32;
        v7 = (void *)v9->f0x28_64;
        v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v8) & 0x1ffff;
        v6 = (*(uint32_u *)(v7 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    }
    *(uint32_u *)(v4 + 48) = v6;
    *(uint32_u *)(v4 + 52) = v2->f0x68_32;
    *(uint8_t *)(v4 + 64) = 0;
    v11 = v2->f0x18_32;
    if (v11 != 0) {
        v12 = v11 - 1;
        if (v12 > 4) {
            return v12;
        }
        v1 = *(int32_u *)(g_146753cc0 + ((uint64_t)v12 << 2)) + (uint64_t)g_146753cc0;
        switch ((uint64_t)v12) {
        case 0:
            *(uint32_u *)(v4 + 56) = 1;
            break;
        case 1:
            *(uint32_u *)(v4 + 56) = 2;
            v13 = v2->f0x10_32;
            *(uint32_u *)(v4 + 68) = v13;
            v1 = v13;
            break;
        case 2:
            if ((uint8_t)VCALL(a2, 107)(a2, v7, v8)   == 0) {
                v14 = (struct s_1404532f0_0 *)a2->f0x20_64;
                if (v14 != NULL) {
                    sub_1404532f0(v14, local_4c, local_50);
                }
            } else {
                VCALL(a2, 138)(a2, &local_38, 0);
                local_48 = local_38;
                if ((uint8_t)sub_145254e00(&g_14aad3e50, &local_48, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0) != 0) {
                    sub_141cc8570(a2);
                }
            }
            *(uint32_u *)(v4 + 56) = 3;
            v15 = v2->f0x10_32;
            *(uint32_u *)(v4 + 68) = v15;
            v16 = *(ptr_u *)&g_14abbe8c8;
            v17 = (uint32_t)(((uint64_t)a2 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
            *(uint32_u *)(a1->f0xde8_64 + (uint64_t)v15 * 24) = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
            v18 = v2->f0x10_32;
            *(uint8_t *)(a1->f0xde8_64 + v18 * 24 + 6) = 0;
            v1 = v18 * 3;
            break;
        case 3:
            *(uint32_u *)(v4 + 56) = 5;
            v19 = v2->f0x10_64;
            *(uint64_u *)(v4 + 68) = v19;
            *(uint32_u *)(v4 + 76) = v2->f0x70_32;
            v20 = a1->f0xdd8_64 + (v19 >> 32) * 56 + 48;
            if (v5) {
                v21 = 0x1ffff;
            } else {
                v22 = *(ptr_u *)&g_14abbe8c8;
                v23 = (uint32_t)(((uint64_t)a2 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
                v21 = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
            }
            *(uint32_u *)v20 = v21;
            *(uint8_t *)(a1->f0xdd8_64 + (uint64_t)v2->f0x14_32 * 56 + 1) = 0;
            v24 = (uint64_t)v2->f0x10_32 * 24 + a1->f0xde8_64;
            if (v5) {
                v25 = 0x1ffff;
            } else {
                v26 = *(ptr_u *)&g_14abbe8c8;
                v27 = (uint32_t)(((uint64_t)a2 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
                v25 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
            }
            *(uint32_u *)v24 = v25;
            v28 = a1->f0xde8_64 + (uint64_t)v2->f0x10_32 * 24;
            *(uint8_t *)(v28 + 6) = 0;
            v1 = *(uint64_u *)(v28 + 16);
            *(uint8_t *)(v1 + ((uint64_t)v2->f0x70_32 << 3) + 1) = 0;
            break;
        case 4:
            *(uint32_u *)(v4 + 56) = 7;
            break;
        default:
            __unreachable();
        }
    } else {
        *(uint32_u *)(v4 + 56) = 0;
        *(uint32_u *)(v4 + 76) = v2->f0x70_32;
        v29 = v2->f0x14_32;
        *(uint32_u *)(v4 + 72) = v29;
        v1 = a1->f0xdd8_64;
        v30 = (void *)(v1 + (uint64_t)v29 * 56);
        *(uint8_t *)(v30 + 1) = 0;
        if (v5) {
            v31 = 0x1ffff;
        } else {
            v32 = *(ptr_u *)&g_14abbe8c8;
            v33 = (uint32_t)(((uint64_t)a2 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
            v31 = (*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
            v1 = v33;
        }
        *(uint32_u *)(v30 + 48) = v31;
    }
    return v1;
}
