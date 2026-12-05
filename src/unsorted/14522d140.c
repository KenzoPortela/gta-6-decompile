#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14522d140.h"
#include "unsorted/140001000.h"
#include "unsorted/140014650.h"
#include "unsorted/140544050.h"
#include "unsorted/144eb1010.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144fc0620.h"
#include "unsorted/14522d530.h"
#include "unsorted/1452fbda0.h"
#include "unsorted/1452fbe00.h"
#include "unsorted/1455db8cc.h"

int32_t sub_14522d140(struct s_144fc0770_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v2, v3, v4;
    uint64_t v5, v11, v13, v17, v23, v27, v30, v31, v34;
    uint32_t v6, v7, v9, v10, v12, v15, v16, v18, v19, v20, v21, v22, v24, v25, v26, v28, v29, v32, v33;
    struct s_14522d140_37 *v8;
    struct s_14522d140_39 *v14;
    uint8_t local_108[40];
    uint8_t local_e0[44];
    uint32_t local_ac;
    uint8_t local_a8[44];
    uint8_t local_70[48];

    if ((uint8_t)sub_144fc0770(a1, 1) == 0) {
        return 0;
    }
    v1 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452fbe00(local_70, a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_ac = 2;
    sub_1452fbda0(local_70, local_e0, &local_ac);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint128_t *)local_a8 = *(uint128_u *)local_e0;
        if (v2 != 0) {
            *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_e0[16];
            *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_e0[24];
        } else {
            sub_1455db994();
            v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_e0[16];
            if (v3 != 0) {
                *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_e0[24];
            } else {
                sub_1455db994();
                v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_e0[24];
                if (v4 == 0) {
                    sub_1455db994();
                }
            }
        }
    } else {
        *(uint128_t *)local_a8 = *(uint128_u *)local_e0;
        *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_e0[16];
        *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_e0[24];
    }
    v5 = *(uint64_u *)&local_e0[32];
    v6 = *(uint32_u *)&local_e0[40];
    *(uint32_u *)&local_a8[28] = ((uint32_t)v1 << 5) + ((uint64_t)a4 << 3) + 2;
    *(uint64_u *)&local_a8[32] = v5;
    *(uint32_u *)&local_a8[40] = v6;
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
    v7 = *(uint32_u *)&local_e0[40];
    if (v7 == -1) {
        return 0;
    }
    v8 = *(ptr_u *)&local_e0[8];
    v9 = 0;
    v10 = v7;
    for (;;) {
        if (v9 >= a3) break;
        v11 = v9;
        v12 = *(uint32_u *)(sub_144f3f250(local_e0) + 8);
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 != 0x1ffff) {
            v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
            if (v14 != NULL) {
                v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                if (((v15 >> 17) & 0x3ff) == v12 >> 22 && (v16 = v14->f0x30_32, (v15 & v16) == v16)) {
                    v17 = v14->f0x0_64;
                    if (v17 != 0) {
                        *(uint64_u *)(a2 + (v11 << 3)) = v17 + (uint32_t)v13 * v14->f0x8_32;
                        v11 = v9 + 1;
                    }
                }
            }
        }
        if (v8 == NULL) {
            v18 = 63;
        } else {
            v19 = v8->f0x1c_32;
            v18 = v19 == 0 ? 63 : v19 - 1;
        }
        v20 = v18 >> 6;
        for (;;) {
            v21 = v10 + 1;
            v22 = v21 >> 6;
            if (v22 > v20) {
                v10 = 0xffffffff;
            } else {
                v23 = *(uint64_u *)(local_108 + ((uint64_t)v22 << 3) + 56);
                if (v23 != 0) {
                    v24 = v21 & 0x3f;
                    if (v24 == 0) {
                        v25 = v22;
                        v26 = (v25 << 6) - (uint32_t)clz64(-v23 & v23) + 63;
                        v10 = v26 > v18 ? 0xffffffff : v26;
                        goto L_b19;
                    }
                    v27 = shl64(lshr64(v23, (uint8_t)v24), (uint8_t)v24);
                    if (v27 != 0) {
                        v28 = v22;
                        v29 = (v28 << 6) - (uint32_t)clz64(-v27 & v27) + 63;
                        v10 = v29 > v18 ? 0xffffffff : v29;
                        goto L_b19;
                    }
                    v30 = v22;
                } else {
                    v30 = v22;
                }
                for (;;) {
                    if (v20 == v30) {
                        v10 = 0xffffffff;
                        break;
                    }
                    v31 = *(uint64_u *)(local_108 + (v30 << 3) + 64);
                    v30 = v30 + 1;
                    if (v31 != 0) {
                        v32 = v30;
                        v33 = (v32 << 6) - (uint32_t)clz64(-v31 & v31) + 63;
                        v10 = v33 > v18 ? 0xffffffff : v33;
                        break;
                    }
                }
            }
        L_b19:
            *(uint32_u *)&local_e0[40] = v10;
            v34 = sub_144eb1010(local_e0, v10);
            v9 = v11;
            if ((uint8_t)v34 != 0) break;
            if ((uint8_t)sub_144eb1250(v8, v10) == 0) break;
        }
        if (v10 == -1) break;
    }
    return v9;
}
