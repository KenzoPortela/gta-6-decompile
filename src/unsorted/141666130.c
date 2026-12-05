#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141666130.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140072420.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403243e0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/141621ae0.h"
#include "unsorted/143bb8170.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e4cc20.h"
#include "unsorted/144f97130.h"
#include "unsorted/14582ac50.h"
#include "unsorted/145937470.h"
#include "unsorted/145efa930.h"
#include "unsorted/145efa940.h"
#include "unsorted/145efa950.h"
#include "unsorted/145efa970.h"

void sub_141666130(struct s_141666130_0 *a1)
{
    void *v1, *v10, *v12, *v15;
    uint16_t v2, v13;
    uint64_t v3, v4, v8, v11, v14, v16, v23, v25, v26;
    struct s_141666130_32 *v5;
    uint32_t v6, v7, v17, v20, v21, v22, v24;
    struct s_141666130_33 *v9;
    struct s_145efa970_0 *v18;
    struct s_141666130_34 *v19;
    uint64_t local_200;
    uint64_t local_1f8;
    uint8_t local_1f0[20];
    uint8_t local_1d8[127];
    uint8_t local_158[128];
    uint8_t local_d8[64];

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x10_16;
    local_200 = (uint64_t)&a1->f0x8_64;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(uint64_u *)(v1 + v3);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v3 = v3 + 8;
        } while ((uint32_t)v2 << 3 != v3);
        v1 = *(ptr_u *)local_200;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    v5 = *(ptr_u *)&g_14abcd238;
    v6 = a1->f0x0_32;
    sub_1401bd1f0(local_d8, 0, 0);
    *(uint64_u *)&local_d8[29] = 0;
    *(uint64_u *)&local_d8[24] = 0;
    *(uint32_u *)&local_d8[37] = 1;
    *(uint8_t *)&local_d8[41] = 1;
    *(uint64_u *)&local_d8[44] = 0;
    *(uint64_u *)&local_d8[56] = 0;
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[96] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_d8[20] = 0xffffffff;
    *(uint32_u *)&local_d8[16] = v6;
    v7 = v5->f0x4_32 + 1;
    v8 = 0xffffffffffffff40;
    for (;;) {
        if (v7 == 1) {
            v9 = (void *)v5 + 96;
            break;
        }
        v10 = (void *)v5->f0x8_64;
        v11 = v8 + 192;
        if (*(uint32_u *)(v10 + v8 + 336) == v6) {
            v9 = v10 + v11;
            break;
        }
        v7 = v7 - 1;
        v8 = v11;
    }
    sub_1403c9020(local_d8);
    if (v9->f0x94_32 == -1) {
        return;
    }
    v12 = (void *)v9 + 148;
    do {
        v13 = a1->f0x10_16;
        if (v13 == a1->f0x12_16) {
            sub_14582c260(local_200, (uint64_t)v13 + 16, v13);
            v14 = a1->f0x10_16;
        } else {
            v14 = v13;
        }
        v15 = (void *)a1->f0x8_64;
        v16 = (uint16_t)v14;
        a1->f0x10_16 = v14 + 1;
        v17 = a1->f0x4_32;
        if (v17 == 1) {
            sub_143bb82b0(local_1f0);
            *(uint8_t *)&local_1f0[8] = *(uint8_t *)&local_1f0[8] & 0xfa;
            *(uint128_t *)local_1d8 = 0;
            *(uint32_u *)&local_1d8[123] = 0;
            *(uint32_u *)&local_1d8[120] = 0;
            *(uint64_u *)&local_1f0[12] = 0x100000001;
            sub_144e4cc20(local_158, "%s.%s", v9, "zmt");
            sub_141621ae0(local_1f0, &local_1f8, local_158, local_1d8);
            if (*(uint8_t *)&local_1d8[120] != 0) {
                *(uint64_u *)(v15 + (v16 << 3)) = *(uint64_u *)local_1d8;
                sub_1403243e0(local_1f8, local_1d8);
            }
        } else if (v17 == 0) {
            v18 = (struct s_145efa970_0 *)sub_144f97130(64);
            *(v256_u *)v18 = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v18 + 32) = v256(0, 0, 0, 0);
            sub_145efa970(v18);
            sub_145efa930((void *)v18 + 40);
            sub_145efa950((void *)v18 + 44);
            sub_145efa940((void *)v18 + 56);
            *(ptr_u *)(v15 + (v16 << 3)) = v18;
            sub_145937470(*(uint64_u *)&g_14abcd240, v9, v18);
        }
        v19 = *(ptr_u *)&g_14abcd238;
        v20 = *(uint32_u *)v12;
        v21 = v19->f0x4_32;
        v22 = v20;
        v23 = (uint64_t)(v20 + 1) * 192 - 192;
        for (;;) {
            v24 = v22 + 1;
            if (v24 >= v21) {
                v9 = (void *)v19 + 96;
                break;
            }
            v25 = v19->f0x8_64;
            v26 = v23 + 192;
            if (*(uint32_u *)(v25 + v23 + 336) == v9->f0x90_32) {
                v9 = (struct s_141666130_33 *)(v25 + v26);
                break;
            }
            v22 = v24;
            v23 = v26;
        }
        v12 = (void *)v9 + 148;
    } while (v9->f0x94_32 != -1);
    return;
}
