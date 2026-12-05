#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141933520.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14002c7f0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1400fb700.h"
#include "unsorted/14013b010.h"
#include "unsorted/1402a6520.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140cb5900.h"
#include "unsorted/14128a290.h"
#include "unsorted/1415a7a10.h"
#include "unsorted/141f7af30.h"
#include "unsorted/141f7b090.h"
#include "unsorted/141f7b580.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1454bfed0.h"

void sub_141933520(struct s_1402a6520_1 *a1, struct s_141933530_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    sub_141933530(a1, a2, a3, a4, a5, a6); return;
}

void sub_141933530(struct s_1402a6520_1 *a1, struct s_141933530_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t r14;
    uint64_t rbp;
    uint32_t v1, v4, v14, v16, v22, v24;
    uint8_t v2, v23, v25;
    struct s_141933530_32 *v3;
    void *v5, *v7, *v12, *v13, *v21;
    struct s_141933530_34 *v6;
    uint64_t v8, v11, v15, v17, v18, v19, v20;
    int32_t v9;
    struct s_141933530_33 *v10;
    uint32_t local_54;
    uint8_t local_50[17];

    v1 = (rbp & 0xffffffffffffff00) | a6;
    v2 = a5;
    local_54 = a4;
    *(uint128_u *)a1 = 0;
    v3 = (struct s_141933530_32 *)sub_144e63d10(a2->f0x9c_32);
    if (v3 != NULL) {
        sub_1415a7a10(v3->f0x8_64, &g_14ab440c8);
    }
    if ((a2->f0xa4_32 & 0xfffe) == 0x7ffe) {
        sub_14128ac60(a2, 0, 1);
    }
    sub_1454bfed0(local_50, a3);
    v4 = *(uint32_u *)local_50;
    v5 = (void *)sub_144e3bfa0(a2);
    if (sub_144e8f430(v5, *(uint32_u *)&g_14aae383c) == 0) {
        if (v4 == 0) {
            return;
        }
        v6 = (struct s_141933530_34 *)sub_144f61f30(v4);
        if (v6 == NULL) {
            return;
        }
        if (v6->f0x344_8 == 7) {
            return;
        }
        if (*(uint64_u *)(sub_144f61f30(v4) + 888) == 0) {
            return;
        }
        if (v2 != 0) {
            v7 = *(ptr_u *)(sub_144f61f30(v4) + 888);
            if ((uint8_t)VCALL(v7, 29)(v7)   == 0) {
                return;
            }
        }
        v8 = *(uint64_u *)(sub_144f61f30(v4) + 888);
        sub_140cb5900(a2, (uint32_t)((r14 & 0xffffffffffffff00) | v2), v1, 0, v8, 0);
        sub_1402a6520(a2, a1, 2);
        v9 = local_54;
    } else {
        sub_1402a6520(a2, a1, 2);
        v9 = a4;
    }
    if (v9 == -1) {
        return;
    }
    v10 = *(ptr_u *)&g_14aad3cd0;
    sub_141f7af30((void *)v10 + 96, local_50, &local_54);
    v11 = *(uint32_u *)&local_50[12];
    v12 = *(ptr_u *)local_50;
    if (*(uint8_t *)&local_50[16] == 1) {
        v13 = v12 + v11 * 40;
        *(uint8_t *)(v13 + 16) = 0;
        *(uint64_u *)(v13 + 8) = 0;
        *(uint128_u *)(v13 + 24) = 0;
    }
    sub_141f7b090(v12 + v11 * 40 + 8, a1);
    v14 = v10->f0x60_32;
    if (v14 == 0) {
        return;
    }
    v15 = v9;
    v16 = v14 - 1;
    v17 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
    v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
    v19 = v10->f0x68_64;
    v20 = ((uint32_t)(v18 >> 33) ^ (uint32_t)v18) & v16;
    v21 = (void *)(v19 + v20 * 40);
    v22 = *(uint32_u *)v21;
    v23 = v22 != -1;
    if (((v22 == (uint32_t)v9) | (v22 == -1)) == 0) {
        for (;;) {
            v20 = ((uint32_t)((v19 + 40 + v20 * 40 - v19) >> 3) * 0xcccccccd) & v16;
            v21 = (void *)(v19 + v20 * 40);
            v24 = *(uint32_u *)v21;
            v25 = v24 != -1;
            v23 = v25;
            if ((v25 & (v24 != (uint32_t)v9)) != 0) continue;
            if (v23 != 0) {
                sub_141f7b580((void *)v10 + 96, v21); return;
            }
            return;
        }
    }
    if (v23 != 0) {
        sub_141f7b580((void *)v10 + 96, v21); return;
    }
    return;
}
