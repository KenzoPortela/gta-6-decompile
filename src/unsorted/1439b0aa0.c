#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439b0aa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003a10.h"
#include "unsorted/140007210.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140052c00.h"
#include "unsorted/140074070.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1404caea0.h"
#include "unsorted/140531240.h"
#include "unsorted/14143a890.h"
#include "unsorted/14143aaf0.h"
#include "unsorted/1416b6b50.h"
#include "unsorted/143981e50.h"
#include "unsorted/144f3e760.h"
#include "unsorted/14522d530.h"
#include "unsorted/1452fbe00.h"
#include "unsorted/145315c50.h"
#include "unsorted/1455db8cc.h"

void *sub_1439b0aa0(struct s_1439b0aa0_0 *a1)
{
    uint64_t v1, v3, v4, v8, v15, v16, v17, v20, v22, v26, v29;
    uint32_t v2, v11, v13, v14, v18, v21, v25, v28;
    void *v5;
    struct s_1439b0aa0_33 *v6;
    struct s_1439b0aa0_34 *v7;
    uint8_t v9, v10, v23, v24;
    struct s_1439b0aa0_35 *v12;
    struct s_1439b0aa0_36 *v19;
    struct s_1439b0aa0_38 *v27;
    uint32_t local_fc;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[44];
    uint8_t local_a8[44];
    uint8_t local_70[48];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    local_f0 = v1;
    local_e8 = sub_144f3f020(v2);
    local_e0 = (uint64_t)a1;
    local_f8 = (uint64_t)a1 + 88;
    v3 = 0;
    v4 = 0;
    v5 = (void *)&g_14670ec90;
    do {
        if (((uint64_t)1551 >> (v4 & 0x3f)) & 1) {
            v6 = (void *)a1 + 136 + (int64_t)*(int32_u *)v5 * 40;
        } else {
            v6 = (struct s_1439b0aa0_33 *)&g_14ab6c948;
        }
        v7 = (struct s_1439b0aa0_34 *)v6->f0x8_64;
        v8 = sub_145315c50(v7);
        if ((uint8_t)v8 != 0) {
            v9 = v6->f0x24_8;
            v10 = (v9 & 2) == 0;
            if ((v10 & (v9 ^ 1)) == 0) {
                if (v7 != NULL) {
                    v11 = v7->f0x18_32;
                    if (v11 == 0x1ffff) {
                        v12 = (struct s_1439b0aa0_35 *)((v8 & 0xffffffffffffff00) | v10);
                    } else {
                        v12 = *(ptr_u *)&g_14abbe2e8;
                        v13 = v11 & 0x1ffff;
                        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                        if ((~v14 & v12->f0x30_32) == 0 && (v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                            v15 = v12->f0x0_64;
                            if (v15 != 0) {
                                v16 = v13 * v12->f0x8_32;
                                v17 = sub_14143a890(local_f8, (uint32_t)v4);
                                if ((uint32_t)v17 == 0) {
                                    v3 = (uint32_t)v3;
                                } else {
                                    if ((uint32_t)v17 != 3) {
                                        v3 = (v17 & 0xffffffffffffff00) | 1;
                                        goto continue_b25;
                                    }
                                    v18 = v6->f0x10_32;
                                    if (v18 != 0) {
                                        local_fc = v18;
                                        v19 = (struct s_1439b0aa0_36 *)v6->f0x0_64;
                                        v20 = v15 + v16;
                                        if (v19 != NULL) {
                                            v21 = v19->f0x30_32;
                                            if (v21 != 0) {
                                                v22 = sub_1404cdb40(local_f0, v21);
                                                if (v22 == v20 && (v6->f0x24_8 & 2) == 0) goto L_b22;
                                            }
                                        }
                                        sub_1452fbe00(local_70, local_e8);
                                        sub_1400b2e00(local_70, local_d8, local_fc, 1, 0);
                                        *(uint64_u *)&local_d8[32] = v20;
                                        *(uint128_t *)local_a8 = *(uint128_u *)local_d8;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                            v23 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                            *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_d8[16];
                                            if (v23 != 0) {
                                                *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_d8[24];
                                            } else {
                                                sub_1455db994();
                                                v24 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                                *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_d8[24];
                                                if (v24 == 0) {
                                                    sub_1455db994();
                                                }
                                            }
                                        } else {
                                            *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_d8[16];
                                            *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_d8[24];
                                        }
                                        v25 = *(uint32_u *)&local_d8[40];
                                        v26 = *(uint64_u *)&local_d8[32];
                                        *(uint32_u *)&local_a8[28] = *(uint32_u *)&local_d8[28];
                                        *(uint64_u *)&local_a8[32] = v26;
                                        *(uint32_u *)&local_a8[40] = v25;
                                        sub_14522d530(local_a8, local_d8);
                                        v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                        if (v27->f0x8_8 == 0) {
                                            sub_1455db994();
                                            v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                            if (v27->f0x8_8 == 0) {
                                                sub_1455db994();
                                                v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                                if (v27->f0x8_8 == 0) {
                                                    ((void (*)(FD_ANYARGS))sub_1455db994)(  &v27);
                                                }
                                            }
                                        }
                                        v22 = ((uint64_t)v27 & 0xffffffffffffff00) | 1;
                                        if (*(uint32_u *)&local_d8[40] != -1) {
                                            v3 = v22;
                                            goto continue_b25;
                                        }
                                    L_b22:
                                        v28 = *(uint32_u *)&g_149978394;
                                        *(uint32_u *)&g_149978394 = v28 + 1;
                                        if (v28 - 3 < 0xfffffffc) {
                                            v3 = (v22 & 0xffffffffffffff00) | 1;
                                            goto continue_b25;
                                        }
                                        v29 = sub_1416b6b50(local_f8, (uint32_t)v4, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                                        v3 = (v29 & 0xffffffffffffff00) | (((uint8_t)v29 ^ 1) | (uint8_t)v3);
                                        goto continue_b25;
                                    }
                                    v3 = (uint32_t)v3;
                                }
                                goto continue_b25;
                            }
                        }
                    }
                    if (v7->f0x40_32 != -1) {
                        v3 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
                        goto continue_b25;
                    }
                }
                v3 = (sub_14143aaf0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 960), local_e0) & 0xffffffffffffff00) | 1;
                goto continue_b25;
            }
        }
        v3 = (uint32_t)v3;
    continue_b25:
        v4 = v4 + 1;
        v5 = v5 + 4;
    } while (v4 != 18);
    return (void *)((v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1));
}
