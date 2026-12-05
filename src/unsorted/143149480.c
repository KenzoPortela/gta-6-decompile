#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143149480.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1403db0b0.h"
#include "unsorted/140521ee0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/140661a20.h"
#include "unsorted/14084bc00.h"
#include "unsorted/143149710.h"
#include "unsorted/1437e1b90.h"

int32_t sub_143149480(struct s_140667820_0 *a1, uint32_t a2, struct s_143149480_2 *a3)
{
    uint32_t v1, v7, v11, v12, v14, v18, v19, v22;
    uint64_t v2, v3, v5, v6, v8, v15, v16;
    void *v4, *v13, *v20, *v21;
    struct s_143149480_33 *v9;
    struct s_143149480_32 *v10;
    struct s_143149480_34 *v17;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = a2;
    sub_143149710((void *)a1 + 2456, local_38, &local_3c);
    v1 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v2 = v1 >> 4;
        v3 = v1 & 0xf;
        v4 = *(ptr_u *)local_38;
    } else {
        v3 = v1 & 0xf;
        v4 = *(ptr_u *)local_38;
        v2 = v1 >> 4;
        v5 = v3 * 344 + (v2 * 5520 + (uint64_t)v4);
        *(uint32_u *)(v5 + 16) = a2;
        *(uint64_u *)(v5 + 24) = 0x10000000002;
        *(uint32_u *)(v5 + 32) = 0;
        *(uint128_u *)(v5 + 120) = 0;
        *(uint64_u *)(v5 + 136) = 0;
        *(uint128_u *)(v5 + 224) = 0;
        *(uint64_u *)(v5 + 240) = 0;
        *(uint128_u *)(v5 + 328) = 0;
        *(uint64_u *)(v5 + 344) = 0;
        *(uint32_u *)(v5 + 352) = 0x1ffff;
    }
    v6 = v3 * 344 + (v2 * 5520 + (uint64_t)v4);
    v7 = a3->f0x148_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_143149480_33 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    v13 = (void *)(v6 + 352);
    v14 = *(uint32_u *)v13;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 == 0x1ffff) {
        v16 = 0;
    } else {
        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
        if (v17 == NULL) {
            v16 = 0;
        } else {
            v18 = v17->f0x30_32;
            v19 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
            v16 = (((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64 : 0;
        }
    }
    if ((uint64_t)v9 != v16) {
        sub_14084bc00(a1, v6 + 24);
        if (v9 != NULL) {
            if (a3->f0x4_8 == 1) {
                *(uint8_t *)local_38 = 0;
                sub_140667800(v9, 7, local_38);
            }
            sub_1403db0b0(&g_14ab43058);
            v20 = (void *)sub_1406663a0(v9->f0x9c_32);
            if (v20 == NULL) {
                sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v9, v9->f0xc0_16, 11, 1, 1, 1, 1, 5);
                v21 = (void *)sub_1406663a0(v9->f0x9c_32);
                if (v21 != NULL) {
                    sub_1437e1b90(v21);
                    sub_140522430(&g_14ab43058);
                } else {
                    sub_140522430(&g_14ab43058);
                }
            } else {
                sub_1437e1b90(v20);
                sub_140522430(&g_14ab43058);
            }
        }
    }
    *(uint8_t *)(v6 + 28) = a3->f0x4_8;
    *(uint32_u *)v13 = a3->f0x148_32;
    v22 = a3->f0x8_32;
    *(uint32_u *)(v6 + 32) = v22;
    return v22;
}
