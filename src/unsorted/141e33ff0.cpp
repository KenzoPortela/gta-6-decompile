#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e33ff0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/140c7cc80.h"
#include "unsorted/1414ec640.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145b26940.h"
#include "unsorted/145da2600.h"

void sub_141e33ff0(void)
{
    struct s_141e33ff0_33 *v1;
    uint32_t v2, v17, v18, v21, v23, v24, v25, v30;
    uint64_t v3, v6, v8, v12, v26, v27, v28;
    struct s_141e33ff0_34 *v4, *v19;
    void *v5, *v7, *v11, *v22, *v29;
    struct s_141e33ff0_36 *v9;
    uint8_t v10, v14;
    struct s_141e33ff0_37 *v13;
    struct s_141e33ff0_38 *v15;
    struct s_141e33ff0_39 *v16;
    struct s_141e33ff0_40 *v20;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    sub_145da2600();
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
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
    *(uint64_u *)&local_68[16] = 0xffffffff000001ca;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(((char *)(v5)) + v3 + 336) == 458) {
            v4 = ((struct s_14041bc50_35 *)(((char *)(v5)) + v6));
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
    if (v4->f0x94_32 != -1) {
        v7 = (void *)*(uint64_t __seg_gs *)0x58;
        v8 = *(uint64_u *)v7 + 4176;
        v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v10 = v9->f0x8_8;
        v11 = ((char *)((void *)v4)) + 148;
        do {
            if (v10 == 0) {
                sub_1455db994();
            }
            v12 = *(uint64_u *)&g_1492757c0;
            *(uint64_u *)v8 = 0x100000;
            sub_145b26940(v4, v12);
            v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v14 = v13->f0x8_8;
            if (v14 != 0) {
                v10 = v14;
            } else {
                sub_1455db994();
                v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v10 = v15->f0x8_8;
            }
            v16 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
            *(uint64_u *)v8 = 0;
            v17 = v16->f0x4_32;
            v18 = *(uint32_u *)v11 + 1;
            for (;;) {
                if (v18 >= v17) {
                    v4 = ((struct s_14041bc50_35 *)(((char *)((void *)v16)) + 96));
                    break;
                }
                v19 = (struct s_141e33ff0_34 *)(v16->f0x8_64 + (uint64_t)v18 * 192);
                if (v19->f0x90_32 == v4->f0x90_32) {
                    v4 = v19;
                    break;
                }
                v18 = v18 + 1;
            }
            v11 = ((char *)((void *)v4)) + 148;
        } while (v4->f0x94_32 != -1);
    }
    v20 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_1492757c0));
    v21 = v20->f0x0_32;
    v22 = (void *)v20->f0x8_64;
    v23 = v21 << 4;
    if (v23 == 0) {
        v24 = 0;
    } else {
        v24 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v24 >> 4) * 528 + (v24 & 0xf)))) break;
            v25 = v24 + 1;
            if (v23 == v25) {
                v24 = v23;
                break;
            }
            v24 = v25;
        }
    }
    v26 = (uint64_t)(v21 & 0xfffffff) * 528;
    v27 = (uint64_t)(v24 >> 4) * 528 + ((v24 & 0xf) << 5);
    if (v27 == v26) {
        return;
    }
    v28 = v27 + 16;
    do {
        v29 = ((char *)(v22)) + v28;
        ((struct class_1461ba660 *)((struct class_1461ba660 *)((uint64_t)v29 + 8)))->vf9(*(uint32_u *)v29);
        if (v24 == v23) {
            v30 = v23;
            goto continue_b33;
        }
        v30 = v24 + 1;
        for (;;) {
            if (v30 >= v23) {
                if (v30 == v23) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v30 >> 4) * 528 + (v30 & 0xf)))) goto continue_b33;
            v30 = v30 + 1;
        }
        v30 = v23;
    continue_b33:
        v28 = (uint64_t)(v30 >> 4) * 528 + ((v30 & 0xf) << 5) + 16;
        v24 = v30;
    } while (v28 != v26 + 16);
    return;
}
