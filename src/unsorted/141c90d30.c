#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c90d30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140127220.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140551300.h"
#include "unsorted/140651480.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/14308c650.h"
#include "unsorted/14308c770.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144deb740.h"
#include "unsorted/144e52860.h"
#include "unsorted/144e72170.h"
#include "unsorted/144f212e0.h"
#include "unsorted/1451a3820.h"

void sub_141c90d30(void *a1, uint16_t a2, struct s_141c90d30_2 *a3, struct s_141c90d30_3 *a4)
{
    uint64_t v1, v14, v16, v19, v25, v27;
    uint32_t v2, v4, v5, v6, v9, v11, v12, v18, v23;
    struct s_141c90d30_32 *v3;
    void *v7, *v8, *v13, *v22, *v26, *v29;
    struct s_141c90d30_33 *v10;
    struct s_144d9e2f0_0 *v15;
    uint8_t v17, v20, v28;
    uint16_t v21;
    struct s_141c90d30_34 *v24;
    uint8_t local_59;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a3->f0x0_32 != 0x16ec8ad0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)(a1 + v1);
        if (v2 == 0x1ffff) goto continue_b4;
        v3 = *(ptr_u *)&g_14ab83d70;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) > 0x1ffff) goto continue_b4;
        v6 = v3->f0x30_32;
        if ((v5 & v6) != v6) goto continue_b4;
        v7 = (void *)v3->f0x0_64;
        if (v7 == NULL) goto continue_b4;
        v8 = v7 + v4 * v3->f0x8_32;
        v9 = *(uint32_u *)(v8 + 348);
        if (v9 == 0x1ffff) goto continue_b4;
        v10 = *(ptr_u *)&g_14abbe2e8;
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b4;
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) goto continue_b4;
        v14 = v11 * v10->f0x8_32;
        local_50 = (uint64_t)a1;
        v15 = (struct s_144d9e2f0_0 *)a3->f0x8_64;
        local_58 = (uint64_t)a3;
        v16 = sub_144d9e2f0(v15, 0x16ec8ad0);
        sub_144debac0(&local_48, v16);
        v17 = (uint8_t)sub_144f21480(local_48, (v16 & 0xffffffffffffff00) | 1);
        local_59 = v17;
        if (v17 != 0) {
            sub_14308c650(v8, a4);
        }
        v18 = a4->f0x9c_32;
        if ((uint8_t)sub_144e52860(v18) == 0) {
            v19 = sub_144e725b0(v18);
            v20 = v19;
            v21 = (uint32_t)(uint8_t)v19 << 8;
        } else {
            v20 = 1;
            v21 = 256;
        }
        v22 = v13 + v14;
        v23 = *(uint32_u *)(v22 + 156);
        if ((uint8_t)sub_1451a3820(v23) == 0) {
            v24 = (struct s_141c90d30_34 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v22, 34, 0, 1, 5);
            a3 = (struct s_141c90d30_2 *)local_58;
            a1 = (void *)local_50;
            if (v24 != NULL) {
                v25 = v24->f0x70_64;
                v26 = (void *)(((uint64_t)v24 + 31) & 0xfffffffffffffff0);
                if (v25 != 0) {
                    ((fn_t)v25)(v26, __noarg, a3, a4);
                    a1 = (void *)local_50;
                    a3 = (struct s_141c90d30_2 *)local_58;
                }
                if (v26 != NULL) {
                    *(uint16_u *)v26 = v21 | (uint32_t)local_59;
                    *(ptr_u *)(v26 + 8) = v22;
                }
                v24->f0x60_64 = (uint64_t)sub_14308c770;
                v24->f0x68_64 = (uint64_t)sub_1408d04c0;
                v24->f0x70_64 = (uint64_t)sub_140004380;
            }
        } else {
            v27 = sub_140a0aa60(v23);
            v28 = local_59;
            v29 = (void *)(v27 + 680);
            if (*(uint8_t *)v29 != v28) {
                *(uint8_t *)v29 = v28;
            }
            a3 = (struct s_141c90d30_2 *)local_58;
            a1 = (void *)local_50;
            if (v20 != 0) {
                *(uint8_t *)(v27 + 688) = 1;
            }
        }
    continue_b4:
        v1 = v1 + 4;
    } while ((uint32_t)a2 << 2 != v1);
    return;
}
