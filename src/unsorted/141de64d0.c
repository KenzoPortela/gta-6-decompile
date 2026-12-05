#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141de64d0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/14157fab0.h"
#include "unsorted/14591b6e0.h"
#include "unsorted/145937510.h"
#include "unsorted/145efcc00.h"

void sub_141de64d0(void)
{
    struct s_141de64d0_32 *v1;
    uint32_t v2, v7, v10, v11, v12, v14, v15, v20, v22, v24, v25, v27;
    uint64_t v3, v6, v16, v19;
    struct s_141de64d0_33 *v4, *v13;
    void *v5, *v9, *v18, *v21;
    struct s_141de64d0_34 *v8;
    struct s_141de64d0_35 *v17, *v26;
    struct s_141de64d0_36 *v23;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    sub_145efcc00();
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000114;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 276) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_68);
    v7 = v4->f0x94_32;
    if (v7 == -1) {
        v8 = *(ptr_u *)&g_14abcd238;
    } else {
        v9 = (void *)v4 + 148;
        v10 = v7;
        do {
            if (v4->f0xa1_8 == 0) {
                sub_145937510(*(uint64_u *)&g_14abcd240, v4, &g_149feefd0);
                v10 = *(uint32_u *)v9;
            }
            v8 = *(ptr_u *)&g_14abcd238;
            v11 = v8->f0x4_32;
            v12 = v10 + 1;
            for (;;) {
                if (v12 >= v11) {
                    v4 = (void *)v8 + 96;
                    break;
                }
                v13 = (struct s_141de64d0_33 *)(v8->f0x8_64 + (uint64_t)v12 * 192);
                if (v13->f0x90_32 == v4->f0x90_32) {
                    v4 = v13;
                    break;
                }
                v12 = v12 + 1;
            }
            v14 = v4->f0x94_32;
            v9 = (void *)v4 + 148;
            v10 = v14;
        } while (v10 != -1);
    }
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000179;
    v15 = v8->f0x4_32 + 1;
    v16 = 0xffffffffffffff40;
    for (;;) {
        if (v15 == 1) {
            v17 = (void *)v8 + 96;
            break;
        }
        v18 = (void *)v8->f0x8_64;
        v19 = v16 + 192;
        if (*(uint32_u *)(v18 + v16 + 336) == 377) {
            v17 = v18 + v19;
            break;
        }
        v15 = v15 - 1;
        v16 = v19;
    }
    sub_1403c9020(local_68);
    v20 = v17->f0x94_32;
    if (v20 == -1) {
        return;
    }
    v21 = (void *)v17 + 148;
    v22 = v20;
    do {
        if (v17->f0xa1_8 == 0) {
            sub_14591b6e0(*(uint64_u *)&g_14abcd240, v17);
            v22 = *(uint32_u *)v21;
        }
        v23 = *(ptr_u *)&g_14abcd238;
        v24 = v23->f0x4_32;
        v25 = v22 + 1;
        for (;;) {
            if (v25 >= v24) {
                v17 = (void *)v23 + 96;
                break;
            }
            v26 = (struct s_141de64d0_35 *)(v23->f0x8_64 + (uint64_t)v25 * 192);
            if (v26->f0x90_32 == v17->f0x90_32) {
                v17 = v26;
                break;
            }
            v25 = v25 + 1;
        }
        v27 = v17->f0x94_32;
        v21 = (void *)v17 + 148;
        v22 = v27;
    } while (v22 != -1);
    return;
}
