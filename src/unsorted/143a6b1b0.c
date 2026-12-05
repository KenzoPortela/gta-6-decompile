#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a6b1b0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/141db4810.h"
#include "unsorted/142070260.h"
#include "unsorted/144079490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a4def0.h"

void sub_143a6b1b0(void)
{
    uint32_t v1, v2, v5, v11, v18, v19, v21, v23;
    void *v3, *v14;
    uint64_t v4, v6, v9, v12, v15, v22, v26, v27;
    struct s_143a6b1b0_32 *v7, *v8;
    struct s_143a6b1b0_33 *v10;
    struct s_143a6b1b0_34 *v13, *v20;
    struct s_144079490_0 *v16;
    struct s_143a6b1b0_35 *v17;
    struct s_143a6b1b0_36 *v24, *v25;
    uint8_t local_f8[128];
    uint8_t local_78[64];

    v1 = *(uint32_u *)&g_1491ad8c8;
    v2 = *(uint32_u *)&g_1491ad8d0;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = *(ptr_u *)&g_1491ad8c0;
        v4 = 0;
        v5 = v2;
        do {
            v6 = v4 << 3;
            v7 = *(ptr_u *)(v3 + v6);
            if (v7 == NULL) goto continue_b8;
            do {
                v8 = (struct s_143a6b1b0_32 *)v7->f0x20_64;
                if (v7->f0x1a_16 == 0) goto continue_b6;
                v9 = v7->f0x10_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            continue_b6:
                sub_144d9c130(v7);
                v5 = v5 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v3 = *(ptr_u *)&g_1491ad8c0;
        continue_b8:
            *(uint64_u *)(v3 + v6) = 0;
            v4 = v4 + 1;
        } while (v4 < v1 && v5 != 0);
    }
    v10 = *(ptr_u *)&g_14abcd238;
    *(uint32_u *)&g_1491ad8d0 = 0;
    sub_1401bd1f0(local_78, 0, 0);
    *(uint64_u *)&local_78[29] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint32_u *)&local_78[37] = 1;
    *(uint8_t *)&local_78[41] = 1;
    *(uint64_u *)&local_78[44] = 0;
    *(uint64_u *)&local_78[56] = 0;
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[16] = 0xffffffff000001f4;
    v11 = v10->f0x4_32 + 1;
    v12 = 0xffffffffffffff40;
    for (;;) {
        if (v11 == 1) {
            v13 = (void *)v10 + 96;
            break;
        }
        v14 = (void *)v10->f0x8_64;
        v15 = v12 + 192;
        if (*(uint32_u *)(v14 + v12 + 336) == 500) {
            v13 = v14 + v15;
            break;
        }
        v11 = v11 - 1;
        v12 = v15;
    }
    sub_1403c9020(local_78);
    if (v13->f0x94_32 == -1) {
        return;
    }
    do {
        v16 = *(ptr_u *)&g_14abcd240;
        *(uint8_t *)&local_f8[23] = 0;
        *(uint128_t *)local_f8 = 0;
        *(uint32_u *)&local_f8[16] = 0;
        sub_145a4def0(v16, v13, local_f8);
        sub_142070260(local_f8);
        v17 = *(ptr_u *)&g_14abcd238;
        v18 = v17->f0x4_32;
        v19 = v13->f0x94_32 + 1;
        for (;;) {
            if (v19 >= v18) {
                v13 = (void *)v17 + 96;
                break;
            }
            v20 = (struct s_143a6b1b0_34 *)(v17->f0x8_64 + (uint64_t)v19 * 192);
            if (v20->f0x90_32 == v13->f0x90_32) {
                v13 = v20;
                break;
            }
            v19 = v19 + 1;
        }
        v21 = *(uint32_u *)&local_f8[8];
        if (v21 != 0) {
            v22 = 0;
            v23 = v21;
            do {
                v24 = *(ptr_u *)(*(uint64_u *)local_f8 + (v22 << 3));
                if (v24 == NULL) goto continue_b30;
                do {
                    v25 = (struct s_143a6b1b0_36 *)v24->f0x20_64;
                    if (v24->f0x1a_16 == 0) goto continue_b28;
                    v26 = v24->f0x10_64;
                    if (v26 != 0) {
                        sub_144d9c130(v26);
                    }
                continue_b28:
                    sub_144d9c130(v24);
                    v24 = v25;
                } while (v24 != NULL);
                v23 = *(uint32_u *)&local_f8[8];
            continue_b30:
                v22 = v22 + 1;
            } while (v22 < v23);
        }
        v27 = *(uint64_u *)local_f8;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    } while (v13->f0x94_32 != -1);
    return;
}
