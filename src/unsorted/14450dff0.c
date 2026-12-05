#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14450dff0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/141e03e70.h"
#include "unsorted/142b36d20.h"
#include "unsorted/14450d4e0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_14450dff0(uint64_t a1, uint64_t a2, struct s_14450dff0_2 *a3)
{
    struct s_14450dff0_34 *v1;
    uint128_t v2, v6, v10, v22, v26;
    uint8_t v3;
    uint32_t v4, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v23, v24, v27, v28, v29, v30, v32, v33;
    void *v5, *v9, *v21, *v25;
    uint64_t v15, v31;
    struct s_14450dff0_35 *v16;

    if (*(int32_u *)&g_149e24f10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e24f10);
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        if (*(uint32_u *)&g_149e24f10 == -1) {
            *(uint8_t *)&g_149e24f08 = 0;
            *(v256_u *)&g_149e24e78 = v256(0, 0, 0, 0);
            *(uint32_u *)&g_149e24f00 = 0;
            *(uint32_u *)&g_149e24f03 = 0;
            atexit(sub_142b36d20);
            sub_1455db934(&g_149e24f10);
        }
    }
    v1 = *(ptr_u *)&g_149e24e78;
    if (v1 == NULL) {
        a3->f0x10_64 = 0;
        v2 = 0;
        v3 = 0;
    } else {
        v4 = v1->f0x0_32;
        if (v4 == 0) {
            a3->f0x10_64 = 0;
            v2 = 0;
            v3 = 0;
        } else {
            v5 = (void *)v1->f0x8_64;
            v6 = (uint8_t)a1 & 0x7f;
            v7 = (uint32_t)a1 >> 7;
            for (;;) {
                v8 = v7 & (v4 - 1);
                v9 = v5 + (uint64_t)v8 * 912;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 56) != (uint32_t)a1) goto continue_14450e08b;
                        v14 = (v8 << 4) | v13;
                        v15 = (uint64_t)(v13 & 0xf) * 56 + ((uint64_t)v5 + (uint64_t)(v14 >> 4) * 912);
                        v16 = (struct s_14450dff0_35 *)(v14 != -1 ? v15 + 16 : 0);
                        if (v14 == -1) {
                            a3->f0x10_64 = 0;
                            v2 = 0;
                            v3 = 0;
                            *(uint128_u *)a3 = v2;
                            return v3;
                        }
                        if ((uint8_t)a2 == 0) {
                            v16 = *(ptr_u *)(v15 + 48);
                            a3->f0x10_64 = (uint64_t)v16;
                            v2 = *(uint128_u *)(v15 + 32);
                        } else {
                            v17 = *(uint32_u *)(v15 + 56);
                            if (v17 == 0) {
                                a3->f0x10_64 = v16->f0x20_64;
                                v2 = *(uint128_u *)((void *)v16 + 16);
                            } else {
                                v18 = (uint32_t)(uint8_t)a2 * 0x85ebca6b;
                                v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
                                v20 = (v19 >> 16) ^ v19;
                                v21 = *(ptr_u *)(v15 + 64);
                                v22 = (uint8_t)v20 & 0x7f;
                                v23 = v20 >> 7;
                                for (;;) {
                                    v24 = v23 & (v17 - 1);
                                    v25 = v21 + (uint64_t)v24 * 528;
                                    v26 = *(uint128_t *)v25;
                                    v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v27 != 0) {
                                        v28 = (uint16_t)v27;
                                        do {
                                            v29 = ctz32(v28);
                                            if (*(uint8_t *)(v25 + 16 + (v29 << 5)) != (uint8_t)a2) goto continue_14450e165;
                                            v30 = (v24 << 4) | v29;
                                            if (v30 == -1) {
                                                a3->f0x10_64 = v16->f0x20_64;
                                                v2 = *(uint128_u *)((void *)v16 + 16);
                                                v3 = 1;
                                                *(uint128_u *)a3 = v2;
                                                return v3;
                                            }
                                            v31 = ((v29 & 0xf) << 5) + ((uint64_t)v21 + (uint64_t)(v30 >> 4) * 528);
                                            v16 = *(ptr_u *)(v31 + 40);
                                            a3->f0x10_64 = (uint64_t)v16;
                                            v2 = *(uint128_u *)(v31 + 24);
                                            v3 = 1;
                                            *(uint128_u *)a3 = v2;
                                            return v3;
                                        continue_14450e165:
                                            v32 = (v28 - 1) & v28;
                                            v28 = v32;
                                        } while (v28 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                                        a3->f0x10_64 = v16->f0x20_64;
                                        v2 = *(uint128_u *)((void *)v16 + 16);
                                        break;
                                    }
                                    v23 = v24 + 1;
                                }
                            }
                        }
                        v3 = 1;
                        *(uint128_u *)a3 = v2;
                        return v3;
                    continue_14450e08b:
                        v33 = (v12 - 1) & v12;
                        v12 = v33;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                    a3->f0x10_64 = 0;
                    v2 = 0;
                    v3 = 0;
                    break;
                }
                v7 = v8 + 1;
            }
        }
    }
    *(uint128_u *)a3 = v2;
    return v3;
}
