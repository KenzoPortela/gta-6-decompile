#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145517230.h"
#include "unsorted/140001000.h"
#include "unsorted/1413fa060.h"
#include "unsorted/143285830.h"
#include "unsorted/1454d35e0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14575ac00.h"

int32_t sub_145517230(uint64_t a1)
{
    v256_t v1;
    uint32_t v2, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v20, v21, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    void *v3, *v13, *v19, *v22;
    uint8_t v9;
    uint128_t v10, v14, v23;
    uint64_t v18;
    uint8_t local_68[32];
    uint8_t local_48[16];

    if (*(int32_u *)&g_1484db7a0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1484db7a0);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_1484db7a0 == -1) {
            v1 = *(v256_u *)&g_1463dd708;
            *(ptr_u *)local_48 = local_68;
            *(ptr_u *)&local_48[8] = local_48;
            *(v256_u *)local_68 = v1;
            sub_14575ac00(local_48);
            atexit(sub_1432882e0);
            sub_1455db934(&g_1484db7a0);
        }
    }
    v2 = *(uint32_u *)&g_1484db790;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = *(ptr_u *)&g_1484db798;
    v4 = *(uint32_u *)(g_1463dd6d0 + ((uint64_t)(uint32_t)a1 << 2));
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = v7 >> 7;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v11 = v8;
    for (;;) {
        v12 = v11 & (v2 - 1);
        v13 = v3 + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v10));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v4) goto continue_1455172f5;
                if ((v17 | (v12 << 4)) == -1) {
                    return 0xffffffff;
                }
                v18 = v2;
                for (;;) {
                    if ((uint32_t)v18 != 0) {
                        v19 = *(ptr_u *)&g_1484db798;
                        v20 = v18 - 1;
                        v21 = v20 & v8;
                        for (;;) {
                            v22 = v19 + (uint64_t)v21 * 144;
                            v23 = *(uint128_t *)v22;
                            v24 = movemask8x16(v_eq8x16(v23, v10));
                            if (v24 != 0) {
                                v25 = (uint16_t)v24;
                                do {
                                    v26 = ctz32(v25);
                                    if (*(uint32_u *)(v22 + ((uint64_t)v26 << 3) + 16) != v4) goto continue_1455173cc;
                                    v27 = (uint32_t)v18 << 4;
                                    v28 = v26 | (v21 << 4);
                                    if (v28 == v27) {
                                        v29 = v27;
                                        return *(uint32_u *)(v19 + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 20);
                                    }
                                    v30 = v28;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v30 >> 4) * 144 + (v30 & 0xf)))) {
                                            v29 = v30;
                                            return *(uint32_u *)(v19 + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 20);
                                        }
                                        v31 = v30 + 1;
                                        v30 = v31;
                                    } while (v27 != v30);
                                    v29 = v27;
                                    return *(uint32_u *)(v19 + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 20);
                                continue_1455173cc:
                                    v32 = (v25 - 1) & v25;
                                    v25 = v32;
                                } while (v25 != 0);
                            }
                            v33 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                            if (v33 != 0) break;
                            v21 = (v21 + 1) & v20;
                        }
                        v34 = *(uint32_u *)&g_1484db794;
                        if (v34 == (uint32_t)v18 * 1392 / 100) {
                            v35 = v34;
                            goto continue_b29;
                        }
                        v36 = ctz32(v33);
                        *(uint8_t *)(v22 + v36) = v9;
                        *(uint32_u *)&g_1484db794 = *(uint32_u *)&g_1484db794 + 1;
                        v37 = (v21 << 4) | v36;
                        v19 = *(ptr_u *)&g_1484db798;
                        v38 = *(uint32_u *)&g_1484db790 << 4;
                        if (v37 == v38) {
                            v29 = v37;
                            *(uint32_u *)(v19 + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 16) = v4;
                            return *(uint32_u *)(v19 + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 20);
                        }
                        v29 = v37;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) {
                                *(uint32_u *)(v19 + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 16) = v4;
                                return *(uint32_u *)(v19 + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 20);
                            }
                            v39 = v29 + 1;
                            v29 = v39;
                        } while (v38 != v29);
                        v29 = v38;
                        *(uint32_u *)(v19 + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 16) = v4;
                        return *(uint32_u *)(v19 + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 20);
                    }
                    v35 = 0;
                continue_b29:
                    sub_1454d35e0(&g_1484db790, v35 << 1);
                    v18 = *(uint32_u *)&g_1484db790;
                }
            continue_1455172f5:
                v40 = (v16 - 1) & v16;
                v16 = v40;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
            v41 = 0xffffffff;
            break;
        }
        v11 = v12 + 1;
    }
    return v41;
}
