#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14326db40.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/140046660.h"
#include "unsorted/14011f640.h"
#include "unsorted/1406b6d90.h"
#include "unsorted/140bfb0b0.h"
#include "unsorted/140cba630.h"
#include "unsorted/143258110.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e39d60.h"
#include "unsorted/144e6cf90.h"
#include "unsorted/1455db8cc.h"

void sub_14326db40(void)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v5, v7;
    struct s_14326db40_36 *v3;
    struct s_144e6cf90_0 *v8;
    struct s_14326db40_35 *v9, *v12, *v17;
    struct s_14326db40_38 *v10;
    struct s_14326db40_39 *v11;
    struct s_144e6cf90_0 *v13;
    struct s_14326db40_42 *v14;
    struct s_14326db40_43 *v15;
    struct s_14326db40_45 *v16;
    uint8_t local_40[6];

    if (*(uint8_t *)&g_14840d8b2 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e39d60(*(uint64_u *)&g_14840d938, *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), local_40, sub_143266490);
    v1 = *(uint32_u *)&g_14840a4f4;
    if (v1 != 0) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v3 = (struct s_14326db40_36 *)g_14840a500;
        do {
            v4 = v3->f0x10c_32;
            if (v4 == 0) goto continue_b21;
            v5 = 0;
            v6 = v4;
            do {
                v7 = v5 << 3;
                v8 = *(ptr_u *)(v3->f0x68_64 + v7);
                if (v8 == NULL) goto continue_b20;
                if (*(uint64_u *)(v3->f0x78_64 + v7) == 0) goto continue_b20;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v8 = *(ptr_u *)(v3->f0x68_64 + v7);
                }
                v9 = *(ptr_u *)v2;
                v10 = *(ptr_u *)((void *)v8 + ((uint64_t)(uint32_t)sub_144e6cf90(v8) << 3) + 64);
                if (v10 != NULL) {
                    v11 = (struct s_14326db40_39 *)v10->f0x8_64;
                    if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        *(uint16_u *)&local_40[4] = v10->f0x16_16;
                        *(uint32_u *)local_40 = v10->f0x12_32;
                        v9->f0x121a4_8 = 1;
                        sub_144dbce00(v9, 0, v11, local_40, 259);
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v12 = *(ptr_u *)v2;
                v13 = *(ptr_u *)(v3->f0x78_64 + v7);
                v14 = *(ptr_u *)(*(uint64_u *)((void *)v13 + ((uint64_t)(uint32_t)sub_144e6cf90(v13) << 3)) + 40);
                if (v14 != NULL) {
                    v15 = (struct s_14326db40_43 *)v14->f0x8_64;
                    if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        *(uint16_u *)&local_40[4] = v14->f0x16_16;
                        *(uint32_u *)local_40 = v14->f0x12_32;
                        v12->f0x121a4_8 = 1;
                        sub_144dbce00(v12, 0, v15, local_40, 259);
                    }
                }
                v6 = v3->f0x10c_32;
            continue_b20:
                v5 = v5 + 1;
            } while (v5 < v6);
        continue_b21:
            v3 = (void *)v3 + 1120;
        } while ((uint64_t)v3 != (uint64_t)v1 * 1120 + (uint64_t)g_14840a500);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(ptr_u *)&g_1484063a0;
    if (v16 != NULL) {
        if ((uint16_t)((uint32_t)v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v17 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            v17->f0x121a4_8 = 1;
            *(uint32_u *)local_40 = 0xffffffff;
            *(uint16_u *)&local_40[4] = 0xffff;
            sub_144dbce00(v17, 1, v16, local_40, 259);
        }
    }
    return;
}
