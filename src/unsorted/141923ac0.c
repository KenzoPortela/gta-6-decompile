#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141923ac0.h"
#include "unsorted/140007210.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1405e0460.h"
#include "unsorted/14099ada0.h"
#include "unsorted/14134a270.h"
#include "unsorted/141923e80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145538d80.h"

void sub_141923ac0(struct s_141923ac0_0 *a1)
{
    struct s_141923ac0_32 *v1;
    uint32_t v2, v13;
    struct s_141923ac0_33 *v3;
    struct s_1405e0460_1 *v4;
    uint16_t v5;
    void *v6, *v12, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30;
    uint64_t v7, v14, v31;
    struct s_1405e0460_1 *v8;
    int32_t v9, v11;
    bool v10;
    uint8_t local_60[32];

    sub_14134a270((void *)a1 + 8);
    sub_14134a270((void *)a1 + 32);
    sub_14134a270((void *)a1 + 56);
    sub_14134a270((void *)a1 + 80);
    sub_14134a270((void *)a1 + 176);
    sub_14134a270((void *)a1 + 200);
    sub_14134a270((void *)a1 + 224);
    sub_14134a270((void *)a1 + 248);
    sub_14134a270((void *)a1 + 272);
    sub_14134a270((void *)a1 + 296);
    sub_14134a270((void *)a1 + 320);
    sub_14134a270((void *)a1 + 344);
    sub_14134a270((void *)a1 + 368);
    sub_14134a270((void *)a1 + 392);
    sub_141923e40((void *)a1 + 416);
    sub_14134a270((void *)a1 + 440);
    sub_14134a270((void *)a1 + 560);
    sub_14134a270((void *)a1 + 584);
    sub_14134a270((void *)a1 + 608);
    sub_14134a270((void *)a1 + 632);
    v1 = (void *)a1 + 656;
    sub_14134a270(v1);
    sub_14134a270((void *)a1 + 680);
    sub_14134a270((void *)a1 + 800);
    sub_14134a270((void *)a1 + 464);
    sub_14134a270((void *)a1 + 488);
    sub_14134a270((void *)a1 + 512);
    sub_141923e40((void *)a1 + 536);
    sub_14134a270((void *)a1 + 104);
    sub_14134a270((void *)a1 + 128);
    sub_14134a270((void *)a1 + 152);
    *(uint64_u *)local_60 = 0;
    *(uint32_u *)&local_60[8] = 0;
    *(uint128_u *)&local_60[16] = 0;
    sub_145538d80(local_60, 1);
    if (a1->f0x2a0_16 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
            v4 = (struct s_1405e0460_1 *)v3->f0x10_64;
            if (v4 != NULL) {
                sub_1405e0460(local_60, v4);
            }
            v5 = v3->f0x28_16;
            if (v5 == 0) goto continue_b9;
            v6 = (void *)v3->f0x20_64;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v6 + v7);
                if (v8 != NULL) {
                    sub_1405e0460(local_60, v8);
                }
                v7 = v7 + 16;
            } while ((uint32_t)v5 << 4 != v7);
        continue_b9:
            v9 = v2 + 1;
            v10 = v9 >= v1->f0x10_16;
            v11 = v10 ? 0 : v9;
            v1 = v10 ? NULL : v1;
            v2 = v11;
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    sub_141923e80(local_60);
    v12 = *(ptr_u *)&local_60[24];
    v13 = *(uint32_u *)&local_60[16];
    if (v13 != 0) {
        v14 = 0;
        do {
            v15 = v12 + v14;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v15 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v15 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v15 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v15 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v15 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v15 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v15 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v15 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v15 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v15 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v15 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v15 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v15 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v15 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v15 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v14 = v14 + 272;
        } while ((uint64_t)v13 * 272 != v14);
        v12 = *(ptr_u *)&local_60[24];
    }
    *(uint32_u *)&local_60[20] = 0;
    if (v12 != NULL) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)&local_60[16] = 0;
    *(uint64_u *)&local_60[24] = 0;
    if (*(uint16_u *)&local_60[10] != 0) {
        v31 = *(uint64_u *)local_60;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
    }
    return;
}

void sub_141923e40(struct s_141923e40_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5;
    struct s_141923e40_32 *v6;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = 8;
    v3 = 0;
    v4 = v1;
    do {
        v5 = a1->f0x8_64 + v2;
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            v6->f0x8_64 = *(uint64_u *)(v5 - 8);
            v4 = a1->f0x10_16;
        }
        v3 = v3 + 1;
        v2 = v2 + 16;
    } while (v3 < v4);
    return;
}
