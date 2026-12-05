#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14253a070.h"
#include "unsorted/140001000.h"
#include "unsorted/140014650.h"
#include "unsorted/140049600.h"
#include "unsorted/140544050.h"
#include "unsorted/140547ce0.h"
#include "unsorted/144eb1010.h"
#include "unsorted/144f3e760.h"
#include "unsorted/14522d530.h"
#include "unsorted/1452fbe00.h"
#include "unsorted/1455db8cc.h"

int32_t sub_14253a070(uint64_t a1, struct s_1452fbe00_1 *a2, uint64_t a3, uint8_t a4)
{
    uint32_t local_24;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_24 = 10;
    return sub_14253a100(a1, a2, a3, &local_24, a4);
}

int32_t sub_14253a100(uint32_t a1, struct s_1452fbe00_1 *a2, uint64_t a3, void *a4, uint8_t a5)
{
    uint32_t v1, v3, v8, v9, v10, v12, v13, v16, v17, v19, v21, v22, v23, v24, v25, v27, v28, v29, v31,
        v32, v35, v36;
    uint8_t v2, v4, v5, v6;
    uint64_t v7, v14, v18, v26, v30, v33, v34;
    struct s_14253a100_38 *v11;
    struct s_14253a100_40 *v15;
    struct s_14253a100_42 *v20;
    uint8_t local_118[56];
    uint8_t local_e0[44];
    uint32_t local_ac;
    uint8_t local_a8[44];
    uint8_t local_70[48];

    v1 = *(uint32_u *)a4;
    *(uint64_u *)&local_118[40] = a3;
    v2 = a5;
    *(uint32_u *)a4 = ~v1 & 0x7f;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452fbe00(local_70, a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_ac = ((uint32_t)v2 << 2) | 0xfffffffa;
    sub_1405487b0(local_70, local_e0, a1, &local_ac, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ~*(uint32_u *)a4 & *(uint32_u *)&local_e0[28];
        v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint128_t *)local_a8 = *(uint128_u *)local_e0;
        if (v4 == 0) {
            sub_1455db994();
            v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_e0[16];
            if (v5 != 0) {
                *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_e0[24];
            } else {
                sub_1455db994();
                v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_e0[24];
                if (v6 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_e0[16];
            *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_e0[24];
        }
    } else {
        v3 = ~*(uint32_u *)a4 & *(uint32_u *)&local_e0[28];
        *(uint128_t *)local_a8 = *(uint128_u *)local_e0;
        *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_e0[16];
        *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_e0[24];
    }
    v7 = *(uint64_u *)&local_e0[32];
    v8 = *(uint32_u *)&local_e0[40];
    *(uint32_u *)&local_a8[28] = v3;
    *(uint64_u *)&local_a8[32] = v7;
    *(uint32_u *)&local_a8[40] = v8;
    sub_14522d530(local_a8, local_e0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v9 = *(uint32_u *)&local_e0[40];
    if (v9 == -1) {
        v10 = 0;
    } else {
        v11 = *(ptr_u *)&local_e0[8];
        *(uint32_u *)&local_118[52] = *(uint32_u *)*(uint64_u *)&local_118[40];
        v10 = 0;
        v12 = v9;
        do {
            v13 = *(uint32_u *)(sub_144f3f250(local_e0) + 8);
            v14 = (uint64_t)v13 & 0x1ffff;
            if (v14 != 0x1ffff) {
                v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
                if (v15 != NULL) {
                    v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                    v17 = v15->f0x30_32;
                    v18 = (((v13 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v17) ^ v17)) != 0 ? 0 : v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64;
                    v19 = *(uint32_u *)(*(uint64_u *)&local_118[40] + 4);
                    if (v19 != *(uint32_u *)&local_118[52] && v18 != 0) {
                        v20 = *(ptr_u *)&local_118[40];
                        v20->f0x4_32 = v19 + 1;
                        *(uint64_u *)((void *)v20 + ((uint64_t)v19 << 3) + 8) = v18;
                    }
                }
            }
            if (v11 == NULL) {
                v21 = 63;
            } else {
                v22 = v11->f0x1c_32;
                v21 = v22 == 0 ? 63 : v22 - 1;
            }
            v10 = v10 + 1;
            v23 = v21 >> 6;
            for (;;) {
                v24 = v12 + 1;
                v25 = v24 >> 6;
                if (v25 > v23) {
                    v12 = 0xffffffff;
                } else {
                    v26 = *(uint64_u *)(local_118 + ((uint64_t)v25 << 3) + 72);
                    if (v26 != 0) {
                        v27 = v24 & 0x3f;
                        if (v27 == 0) {
                            v28 = v25;
                            v29 = (v28 << 6) - (uint32_t)clz64(-v26 & v26) + 63;
                            v12 = v29 > v21 ? 0xffffffff : v29;
                            goto L_b23;
                        }
                        v30 = shl64(lshr64(v26, (uint8_t)v27), (uint8_t)v27);
                        if (v30 != 0) {
                            v31 = v25;
                            v32 = (v31 << 6) - (uint32_t)clz64(-v30 & v30) + 63;
                            v12 = v32 > v21 ? 0xffffffff : v32;
                            goto L_b23;
                        }
                        v33 = v25;
                    } else {
                        v33 = v25;
                    }
                    for (;;) {
                        if (v23 == v33) {
                            v12 = 0xffffffff;
                            break;
                        }
                        v34 = *(uint64_u *)(local_118 + (v33 << 3) + 80);
                        v33 = v33 + 1;
                        if (v34 != 0) {
                            v35 = v33;
                            v36 = (v35 << 6) - (uint32_t)clz64(-v34 & v34) + 63;
                            v12 = v36 > v21 ? 0xffffffff : v36;
                            break;
                        }
                    }
                }
            L_b23:
                *(uint32_u *)&local_e0[40] = v12;
                if ((uint8_t)sub_144eb1010(local_e0, v12) != 0) break;
                if ((uint8_t)sub_144eb1250(v11, v12) == 0) break;
            }
        } while (v12 != -1);
    }
    return v10;
}
