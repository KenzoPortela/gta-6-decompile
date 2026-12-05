#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14275b000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400f6360.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1402b7ec0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/1410d6220.h"
#include "unsorted/14157fab0.h"
#include "unsorted/141c1ace0.h"
#include "unsorted/141dee3f0.h"
#include "unsorted/142a89780.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1456cf170.h"

void sub_14275b000(struct s_141dee3f0_1 *a1)
{
    struct s_14275b000_32 *v1;
    uint32_t v2, v11, v12, v13, v15, v16, v23, v25, v26, v29, v35;
    uint64_t v3, v6, v8, v17, v20, v31, v32, v34;
    struct s_14275b000_33 *v4, *v14;
    void *v5, *v9, *v10, *v19, *v21, *v22, *v28, *v30;
    struct s_14275b000_34 *v7;
    struct s_14275b000_35 *v18, *v27;
    struct s_14275b000_36 *v24;
    struct class_14631cdd0 *v33;
    uint8_t local_128[12];
    uint8_t local_118[128];
    uint8_t local_98[64];
    uint8_t local_50[12];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    *(uint64_u *)local_128 = 0;
    *(uint32_u *)&local_128[8] = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_98)), 0, 0);
    *(uint64_u *)&local_98[29] = 0;
    *(uint64_u *)&local_98[24] = 0;
    *(uint32_u *)&local_98[37] = 1;
    *(uint8_t *)&local_98[41] = 1;
    *(uint64_u *)&local_98[44] = 0;
    *(uint64_u *)&local_98[56] = 0;
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_98[16] = 0xffffffff000000d9;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = ((struct s_14157fab0_33 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(((char *)(v5)) + v3 + 336) == 217) {
            v4 = ((struct s_14157fab0_33 *)(((char *)(v5)) + v6));
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
    if (v4->f0x94_32 == -1) {
        v7 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v8 = 0;
    } else {
        v8 = 0;
        v9 = NULL;
        v10 = ((char *)((void *)v4)) + 148;
        do {
            sub_1410d6400();
            if (v4->f0xa1_8 == 0) {
                if ((uint16_t)v8 == *(uint16_u *)&local_128[10]) {
                    sub_1456cf170(((struct s_1417c4350_0 *)(local_128)), (uint64_t)(uint16_t)v8 + 512, (uint16_t)v8);
                    v8 = *(uint16_u *)&local_128[8];
                    v9 = *(ptr_u *)local_128;
                }
                v11 = v8 + 1;
                *(uint16_u *)&local_128[8] = v11;
                *(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint16_t)v8 << 3)) = v4;
                v8 = v11;
            }
            v7 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
            v12 = v7->f0x4_32;
            v13 = *(uint32_u *)v10 + 1;
            for (;;) {
                if (v13 >= v12) {
                    v4 = ((struct s_14157fab0_33 *)(((char *)((void *)v7)) + 96));
                    break;
                }
                v14 = (struct s_14275b000_33 *)(v7->f0x8_64 + (uint64_t)v13 * 192);
                if (v14->f0x90_32 == v4->f0x90_32) {
                    v4 = v14;
                    break;
                }
                v13 = v13 + 1;
            }
            v10 = ((char *)((void *)v4)) + 148;
        } while (v4->f0x94_32 != -1);
    }
    v15 = (uint8_t)sub_141c1ace0() != 0 ? (uint32_t)0 : 218;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_98)), 0, 0);
    *(uint64_u *)&local_98[29] = 0;
    *(uint64_u *)&local_98[24] = 0;
    *(uint32_u *)&local_98[37] = 1;
    *(uint8_t *)&local_98[41] = 1;
    *(uint64_u *)&local_98[44] = 0;
    *(uint64_u *)&local_98[56] = 0;
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[20] = 0xffffffff;
    *(uint32_u *)&local_98[16] = v15;
    v16 = v7->f0x4_32 + 1;
    v17 = 0xffffffffffffff40;
    for (;;) {
        if (v16 == 1) {
            v18 = ((struct s_14157fab0_33 *)(((char *)((void *)v7)) + 96));
            break;
        }
        v19 = (void *)v7->f0x8_64;
        v20 = v17 + 192;
        if (*(uint32_u *)(((char *)(v19)) + v17 + 336) == v15) {
            v18 = ((struct s_14157fab0_33 *)(((char *)(v19)) + v20));
            break;
        }
        v16 = v16 - 1;
        v17 = v20;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
    v21 = ((char *)((void *)v18)) + 148;
    while (v18->f0x94_32 != -1) {
        sub_1410d6400();
        if (v18->f0xa1_8 == 0) {
            if ((uint16_t)v8 == *(uint16_u *)&local_128[10]) {
                sub_1456cf170(((struct s_1417c4350_0 *)(local_128)), (uint64_t)(uint16_t)v8 + 512, (uint16_t)v8);
                v8 = *(uint16_u *)&local_128[8];
            }
            v22 = *(ptr_u *)local_128;
            v23 = v8 + 1;
            *(uint16_u *)&local_128[8] = v23;
            *(ptr_u *)(((char *)(v22)) + ((uint64_t)(uint16_t)v8 << 3)) = v18;
            v8 = v23;
        }
        v24 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v25 = v24->f0x4_32;
        v26 = *(uint32_u *)v21 + 1;
        for (;;) {
            if (v26 >= v25) {
                v18 = ((struct s_14157fab0_33 *)(((char *)((void *)v24)) + 96));
                break;
            }
            v27 = (struct s_14275b000_35 *)(v24->f0x8_64 + (uint64_t)v26 * 192);
            if (v27->f0x90_32 == v18->f0x90_32) {
                v18 = v27;
                break;
            }
            v26 = v26 + 1;
        }
        v21 = ((char *)((void *)v18)) + 148;
    }
    *(uint64_u *)local_118 = 0;
    *(uint32_u *)&local_118[8] = 0;
    if ((uint16_t)v8 == 0) {
        ((struct class_14631cdd0 *)((struct class_14631cdd0 *)*(uint64_u *)&g_147bc7fc0))->vf123(((struct s_140040120_33 *)(local_118)));
    } else {
        v28 = (void *)sub_144d9c140(8, (uint32_t)(uint16_t)v8 << 3);
        *(uint16_u *)&local_118[10] = v8;
        *(ptr_u *)local_118 = v28;
        v29 = *(uint32_u *)&local_128[8];
        v30 = *(ptr_u *)local_128;
        v31 = 0;
        do {
            v32 = v31 << 3;
            *(uint64_u *)(((char *)(v28)) + v32) = *(uint64_u *)(((char *)(v30)) + v32);
            v31 = v31 + 1;
            sub_1410d6400();
        } while ((uint16_t)(v29 + ((uint16_t)v29 == 0)) != v31);
        v33 = ((struct class_14631cdd0 *)(*(ptr_u *)&g_147bc7fc0));
        *(uint16_u *)&local_118[8] = v31;
        ((struct class_14631cdd0 *)(v33))->vf123(((struct s_140040120_33 *)(local_118)));
        sub_144d9c130(((uint64_t)(v28)));
    }
    v34 = *(uint64_u *)local_128;
    v35 = *(uint16_u *)&local_128[8];
    *(uint64_u *)local_50 = v34;
    *(uint32_u *)&local_50[8] = v35;
    sub_141dee3f0(((struct s_140004ce0_1 *)(local_50)), a1);
    if (((v34 == 0) | (*(uint16_u *)&local_128[10] == 0)) == 0) {
        sub_144d9c130(v34); return;
    }
    return;
}
