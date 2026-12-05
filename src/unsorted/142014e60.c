#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142014e60.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140155000.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1403c96c0.h"
#include "unsorted/14333fdc0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144ea72a0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145310cd0.h"

uint64_t sub_142014e60(struct s_142014e60_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_142014e60_32 *v1;
    uint32_t v2, v3, v5, v19;
    struct s_142014e60_33 *v4;
    void *v6, *v7, *v8, *v15, *v17;
    uint128_t v9, v10;
    uint64_t v11, v12, v16, v18, v20;
    struct s_142014e60_35 *v13;
    uint8_t v14;
    uint8_t local_ab;
    uint8_t local_aa;
    uint8_t local_a9;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14aad4560;
    local_ab = a4;
    local_a9 = a3;
    local_aa = a2;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = v2 - 1;
    do {
        v4 = *(ptr_u *)&g_14aad4560;
        v5 = v3 & 0x1ffff;
        v6 = (void *)v4->f0x0_64;
        if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) != 0) {
            v1 = (struct s_142014e60_32 *)(uint64_t)v5;
            goto continue_b3;
        }
        v7 = v6 + v5 * v4->f0x8_32;
        v1 = (struct s_142014e60_32 *)sub_145310cd0(*(uint64_u *)(v7 + 8));
        if (*(uint64_u *)(v7 + 32) != 0) goto continue_b3;
        local_58 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_58, &local_a8);
        v8 = (void *)a1->f0x18_64;
        if (v8 == NULL) goto continue_b3;
        v9 = *(uint128_t *)((void *)a1 + 144);
        v10 = local_a8;
        local_78 = *(uint128_t *)((void *)a1 + 160);
        local_68 = v9;
        local_88 = v10;
        local_98 = v10;
        v11 = sub_144ea88c0(&local_68, &local_78, &local_88, &local_98);
        if ((uint8_t)v11 == 0) {
            v1 = (struct s_142014e60_32 *)v11;
            goto continue_b3;
        }
        v12 = VCALL(v8, 8)(v8, &local_a8, &local_88, &local_98);
        if ((uint8_t)v12 == 0) {
            v1 = (struct s_142014e60_32 *)v12;
            goto continue_b3;
        }
        v13 = *(ptr_u *)(v7 + 24);
        v14 = (v13->f0x60_8 & 0x40) == 0;
        if ((local_aa & v14) != 0) {
            v1 = (struct s_142014e60_32 *)(((uint64_t)v13 & 0xffffffffffffff00) | v14);
            goto continue_b3;
        }
        v15 = *(ptr_u *)((void *)v1 + 224);
        if (v15 != NULL) {
            v16 = VCALL(v15, 2)(v15);
            if ((uint8_t)v16 == 0) {
                v1 = (struct s_142014e60_32 *)v16;
                goto continue_b3;
            }
        }
        v17 = (void *)sub_144e3bfa0(v1);
        v18 = sub_144e8f430(v17, *(uint32_u *)&g_14aae383c);
        if (v18 != 0) {
            v1 = (struct s_142014e60_32 *)v18;
            goto continue_b3;
        }
        if (local_a9 == 0) {
            v19 = *(uint32_u *)((void *)v1 + 180) & 0x3e;
            if (v19 == 44) {
                v1 = (struct s_142014e60_32 *)(uint64_t)v19;
                goto continue_b3;
            }
            v18 = v19;
        }
        if (local_ab == 0 && (*(uint8_t *)((void *)v1 + 259) & 4) != 0) {
            v1 = (struct s_142014e60_32 *)v18;
            goto continue_b3;
        }
        v20 = sub_14333fdc0(v1);
        if ((uint8_t)v20 != 0) {
            v1 = (struct s_142014e60_32 *)v20;
            goto continue_b3;
        }
        v1 = (struct s_142014e60_32 *)sub_144fa4c80(v1, 18);
        if ((uint8_t)(uint64_t)v1 == 0) {
            v1 = (struct s_142014e60_32 *)sub_1403c96c0(v7, 0);
        }
    continue_b3:
        v3 = v3 - 1;
    } while (v3 != -1);
    return (uint64_t)v1;
}
