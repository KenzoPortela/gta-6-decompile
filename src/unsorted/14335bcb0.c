#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14335bcb0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400583f0.h"
#include "unsorted/14006e3c0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401bd830.h"
#include "unsorted/1402e95a0.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/141761060.h"
#include "unsorted/141cd37f0.h"
#include "unsorted/1420abfe0.h"
#include "unsorted/1420ac060.h"
#include "unsorted/14405b630.h"
#include "unsorted/1455859f0.h"

uint64_t sub_14335bcb0(struct s_14335bcb0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v6, v7, v8, v11, v13, v21, v25;
    uint64_t v2, v3, v10, v12, v15, v19, v23, v24;
    struct s_14335bcb0_33 *v4;
    struct s_14335bcb0_32 *v5;
    struct s_14335bcb0_34 *v9;
    bool v14;
    void *v16, *v18, *v20;
    struct s_14335bcb0_35 *v17;
    uint8_t v22;
    uint8_t local_89;
    uint32_t local_88;
    uint8_t local_84[12];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x74_32;
    *(uint64_u *)&local_84[4] = a4;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = a3;
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v3 = (uint64_t)g_14abbe7c0;
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v2 << 2));
            v8 = (v7 & v6) ^ v6;
            v3 = v8;
            v4 = (struct s_14335bcb0_33 *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | v8) == 0 ? v5->f0x8_32 * (uint32_t)v2 + v5->f0x0_64 : 0);
        }
    }
    v9 = *(ptr_u *)&g_14a9b33c0;
    local_78 = *(uint128_t *)a1;
    local_68 = *(uint128_t *)((void *)a1 + 32);
    v10 = v9->f0x10_64 & a2;
    if (v10 >= v9->f0x18_32) {
        v10 = 0;
    }
    v11 = a1->f0xac_32;
    v12 = (v3 & 0xffffffffffffff00) | a1->f0xbd_8;
    local_88 = a1->f0xa0_32;
    local_89 = a1->f0xbe_8;
    v13 = *(uint32_u *)(v9->f0x20_64 + v9->f0x1c_32 * v10 + 64);
    *(uint32_u *)local_84 = v13;
    v14 = v4 == NULL;
    if (v14 || ((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1) {
        v15 = v13;
    } else {
        sub_1455859f0(*(uint64_u *)&g_1492e32c8, &local_78, &local_68, local_84);
        v15 = *(uint32_u *)local_84;
        v12 = (uint32_t)v12;
    }
    v16 = (void *)a5;
    v17 = (struct s_14335bcb0_35 *)sub_14405b650(v11, v15, v12);
    if (v17 != NULL) {
        v18 = (void *)a6;
        *(uint64_u *)v16 = sub_1420ac060(v17);
        ((float (*)(FD_ANYARGS))sub_1420abfe0)(v17,   &v19);
        *(uint64_u *)*(uint64_u *)&local_84[4] = v19;
        v20 = (void *)a7;
        v21 = v17->f0x8_32;
        *(uint32_u *)v18 = v21;
        v22 = v17->f0xc_8;
        *(uint8_t *)v20 = v22;
        v17 = (struct s_14335bcb0_35 *)(((uint64_t)v21 & 0xffffffffffffff00) | v22);
    }
    if ((uint8_t)a3 == 0) {
        v23 = *(uint64_u *)&g_14ab4e7c0;
        v24 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v24;
        v25 = ((uint32_t)v24 & 0x7fffffff) * 0xba2e8ba3 + 0x5d1745d1;
        if (v25 > 0x1745d173) {
            v17 = (struct s_14335bcb0_35 *)(uint64_t)v25;
            goto L_b16;
        }
    } else if (local_88 != 4) goto L_b16;
    local_58 = local_78;
    v17 = (struct s_14335bcb0_35 *)sub_141cd37f0(&local_58);
    if ((uint8_t)(uint64_t)v17 == 0) {
        v17 = (struct s_14335bcb0_35 *)sub_141761060(a1);
    }
L_b16:
    if (local_89 != 0) {
        v17 = (struct s_14335bcb0_35 *)sub_14405b650(v11, 150, 0);
        if (v17 != NULL) {
            ((float (*)(FD_ANYARGS))sub_1420abfe0)(v17,   &v17);
            if (v17 != NULL) {
                *(ptr_u *)*(uint64_u *)&local_84[4] = v17;
            }
        }
    }
    if (v14 || v4->f0x30_8 != 2) {
        return (uint64_t)v17;
    }
    v17 = *(ptr_u *)&g_14a9b33c0;
    if ((uint16_t)a2 == *(uint64_u *)((void *)v17 + 536)) {
        v17 = (struct s_14335bcb0_35 *)sub_14405b650(v11, 136, 0);
        if (v17 != NULL) {
            v17 = (struct s_14335bcb0_35 *)sub_1420ac060(v17);
            if (v17 != NULL) {
                *(ptr_u *)v16 = v17;
            }
        }
    }
    return (uint64_t)v17;
}
