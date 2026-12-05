#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a8ddb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004380.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140151a80.h"
#include "unsorted/14025f410.h"
#include "unsorted/1404d49a0.h"
#include "unsorted/140549cd0.h"
#include "unsorted/140571bc0.h"
#include "unsorted/14069c4e0.h"
#include "unsorted/1409ea7e0.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/14106fa20.h"
#include "unsorted/141580f60.h"
#include "unsorted/1417f48d0.h"
#include "unsorted/141d0ec80.h"
#include "unsorted/1430fd990.h"
#include "unsorted/143102ac0.h"
#include "unsorted/144f855e0.h"
#include "unsorted/1450c1010.h"
#include "unsorted/1452d1e30.h"
#include "unsorted/1455db8cc.h"

void sub_145a8ddb0(void)
{
    uint32_t v1, v2, v3, v5, v8, v9, v10, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27, v28;
    struct s_145a8ddb0_36 *v4;
    uint64_t v6, v12;
    void *v7, *v13;
    int8_t v11;
    struct s_145a8ddb0_40 *v14;
    uint8_t v22;
    struct s_145a8ddb0_38 *v23;
    struct s_141d0ec80_0 *v29;
    struct s_145a8ddb0_39 *v30;
    uint8_t local_1a8[48];
    uint8_t local_178[32];
    uint8_t local_158[12];

    v1 = *(uint32_u *)&g_14a210c60;
    if ((*(uint32_u *)&g_14a210c64 | v1) == 0) {
        return;
    }
    if (((uint8_t)v1 & 3) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)&local_1a8[40] = 0;
        }
        v2 = *(uint32_u *)&g_14a210c60;
        v3 = v2 & 1;
        if (((uint8_t)v2 & 3) != 0) {
            *(uint32_u *)&local_1a8[40] = ((uint8_t)v2 & 2) != 0 ? (v3 << 9) | 0x100 : 512;
        }
        v4 = *(ptr_u *)&g_14a4b9c48;
        v5 = v4->f0xc_32;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v7 = (void *)v4->f0x28_64;
            v8 = v4->f0x30_32;
            v6 = 0;
            for (;;) {
                if ((~*(uint32_u *)(v7 + ((uint64_t)((uint32_t)v6 & 0x1ffff) << 2)) & v8) == 0) break;
                v9 = (uint32_t)v6 + 1;
                if (v5 == v9) {
                    v10 = v3;
                    v11 = v2;
                    goto L_b47;
                }
                v6 = v9;
            }
        }
        if ((uint32_t)v6 == v5) {
            v10 = v3;
            v11 = v2;
        } else {
            do {
                v12 = v4->f0x0_64 + v4->f0x8_32 * (uint32_t)v6;
                if ((*(uint8_t *)(v12 + 16) & 4) != 0) {
                    v13 = (void *)(*(uint64_u *)(v12 + 8) & 0xfffffffffffffff0);
                    if (v13 != NULL) {
                        v14 = (struct s_145a8ddb0_40 *)sub_144f855e0(*(uint32_u *)(v13 + 156));
                        if (v14 != NULL) {
                            if ((uint8_t)sub_140c60560(*(uint64_u *)&g_1499aad30, v13) == 0 && (v15 = v14->f0x1e0_8, (*(uint32_u *)(local_1a8 + ((uint64_t)(v15 >> 5) << 2) + 40) >> (v15 & 0x1f)) & 1)) {
                                if ((uint8_t)sub_1450c1010(v13) != 0) {
                                    if ((uint8_t)sub_1452d20d0(v13) != 0) {
                                        sub_1409ea7e0(v13);
                                    }
                                }
                            }
                        }
                    }
                }
                v16 = v4->f0xc_32;
                v17 = v6 + 1;
                v18 = v16 > v17 ? v16 : v17;
                for (;;) {
                    if (v18 - 1 == (uint32_t)v6) {
                        v6 = v18;
                        break;
                    }
                    v19 = (uint32_t)v6 + 1;
                    if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v19 & 0x1ffff) << 2)) & v4->f0x30_32) == 0) {
                        v6 = v19;
                        break;
                    }
                    v6 = v19;
                }
            } while ((uint32_t)v6 != v5);
            v20 = *(uint32_u *)&g_14a210c60;
            v10 = v20 & 1;
            v11 = v20;
        }
    L_b47:
        if (v10 != 0) {
            sub_1417f48d0(local_158, 1);
            sub_141580f60(local_158);
            v11 = *(uint32_u *)&g_14a210c60;
        }
    } else {
        v11 = v1;
    }
    if ((v11 & 4) != 0) {
        sub_143104690();
        v11 = *(uint32_u *)&g_14a210c60;
    }
    if ((v11 & 8) != 0) {
        sub_1430fd990();
        v11 = *(uint32_u *)&g_14a210c60;
    }
    if (v11 < 0) {
        sub_14106fd20();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v21 = *(uint32_u *)&g_14a210c64 | *(uint32_u *)&g_14a210c60;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v22 = 0;
        } else {
            sub_1455db994();
            v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v22 = v23->f0x8_8 == 0;
        }
    } else {
        v21 = *(uint32_u *)&g_14a210c64 | *(uint32_u *)&g_14a210c60;
        v22 = 0;
    }
    v24 = (v21 & 2) << 7;
    v25 = -(v21 & 1) & 0x4200;
    v26 = ((uint8_t)v21 & 4) == 0 ? v25 + v24 : (uint32_t)(v25 + (uint64_t)v24 + 3072);
    v27 = (v21 & 8) << 9;
    v28 = ((v21 >> 4) & 8) | (((uint8_t)v21 & 0x70) == 0 ? v26 + v27 : (uint32_t)(v26 + (uint64_t)v27 + 0xffffffff80000000));
    v29 = *(ptr_u *)&g_14a922f10;
    if (v22 != 0) {
        sub_1455db994();
        v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)local_158 = v21;
        if (v30->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)local_158 = v21;
    }
    *(uint64_u *)&local_158[4] = (v21 & 0x300) == 0 ? v28 : v28 | 0x400000;
    *(ptr_u *)local_178 = local_158;
    *(ptr_u *)&local_178[8] = (void *)sub_143116fc0;
    *(ptr_u *)&local_178[16] = (void *)sub_143117070;
    *(ptr_u *)&local_178[24] = (void *)sub_140004380;
    sub_141d0ec80(v29, local_178);
    return;
}
