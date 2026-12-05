#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141867cc0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1407cc710.h"
#include "unsorted/14131c000.h"
#include "unsorted/141868090.h"
#include "unsorted/1422e6a20.h"
#include "unsorted/144034c40.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1454bfed0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457cfc30.h"

void sub_141867cc0(uint64_t a1)
{
    if (a1 != 0) {
        sub_141867cd0(a1); return;
    }
    return;
}

void sub_141867cd0(uint64_t a1)
{
    sub_141867cf0();
    sub_141867d60(0, a1); return;
}

void sub_141867cf0(void)
{
    if (*(int32_u *)&g_1474f92c0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1474f92c0);
        if (*(uint32_u *)&g_1474f92c0 == -1) {
            *(uint128_u *)&g_1474f92b0 = 0;
            atexit(sub_1422e6a20);
            sub_1455db934(&g_1474f92c0); return;
        }
    }
    return;
}

void sub_141867d60(uint64_t a1, uint64_t a2)
{
    struct s_141867d60_35 *v1;
    uint32_t v2, v3, v4, v5, v7, v8, v9, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v39, v42;
    uint8_t v6;
    void *v10, *v13, *v37, *v38;
    uint128_t v14;
    uint64_t v23, v24, v35, v36, v41;
    struct s_141867d60_37 *v40;
    uint32_t local_5c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x8_64 + 840);
    }
    v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    for (;;) {
        v7 = *(uint32_u *)&g_1474f92b0;
        if (v7 == 0) {
            v8 = 0;
            v9 = a1;
        } else {
            v10 = *(ptr_u *)&g_1474f92b8;
            v11 = v7 - 1;
            v12 = (v5 >> 7) & v11;
            for (;;) {
                v13 = v10 + (uint64_t)v12 * 336;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(v13 + 16 + (uint64_t)v17 * 20) != v2) goto continue_141867ee7;
                        v18 = v7 << 4;
                        v19 = v17 | (v12 << 4);
                        if (v19 == v18) {
                            v20 = v18;
                        } else {
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v21 >> 4) * 336 + (v21 & 0xf)))) {
                                    v20 = v21;
                                    goto L_b13;
                                }
                                v22 = v21 + 1;
                                v21 = v22;
                            } while (v18 != v21);
                            v20 = v18;
                        }
                    L_b13:
                        v23 = v20 >> 4;
                        v24 = v20 & 0xf;
                        goto break_b14;
                    continue_141867ee7:
                        v25 = (v16 - 1) & v16;
                        v16 = v25;
                    } while (v16 != 0);
                }
                v26 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                if (v26 != 0) break;
                v12 = (v12 + 1) & v11;
            }
            v27 = *(uint32_u *)&g_1474f92b4;
            if (v27 != v7 * 1392 / 100) {
                v28 = ctz32(v26);
                v29 = v7 << 4;
                v30 = (v12 << 4) | v28;
                *(uint8_t *)(v13 + v28) = v6;
                *(uint32_u *)&g_1474f92b4 = v27 + 1;
                v31 = v30;
                while (v29 != v31) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v31 >> 4) * 336 + (v31 & 0xf)))) {
                        v32 = v31;
                        v33 = a1;
                        goto L_b23;
                    }
                    v34 = v31 + 1;
                    v31 = v34;
                }
                v32 = v29;
                v33 = a1;
            L_b23:
                v24 = v32 & 0xf;
                v23 = v32 >> 4;
                v35 = v23 * 336 + (uint64_t)v10 + v24 * 20;
                *(uint32_u *)(v35 + 16) = v2;
                sub_1407cc710(v35 + 20);
                sub_1407cc710(v35 + 28);
                a1 = v33;
                break;
            }
            v8 = v27;
            v9 = a1;
        }
        sub_1457cfc30(v8 << 1);
        a1 = v9;
    }
break_b14:
    v36 = (uint64_t)v10 + v23 * 336 + v24 * 20 + ((uint64_t)(uint32_t)a1 << 3);
    v37 = (void *)(v36 + 20);
    v38 = (void *)(v36 + 24);
    sub_1454bfed0(&local_5c, *(uint32_u *)v38);
    v39 = local_5c;
    if (v39 == 0) {
        sub_141868090(v37, a2); return;
    }
    v40 = (struct s_141867d60_37 *)sub_144f61f30(v39);
    if (v40 == NULL) {
        sub_141868090(v37, a2); return;
    }
    if (v40->f0x344_8 == 7) {
        sub_141868090(v37, a2); return;
    }
    v41 = sub_144f61f30(local_5c) + 836;
    if (*(uint8_t *)v41 == 4 || *(uint8_t *)v41 == 5) {
        sub_141868090(v37, a2); return;
    }
    if (*(uint8_t *)v41 == 6) {
        sub_141868090(v37, a2); return;
    }
    v42 = *(uint32_u *)v37;
    if (v42 != 0 && *(uint32_u *)v38 != 0) {
        if ((uint8_t)sub_1440362b0(v42, a2) == 0) {
            return;
        }
    }
    sub_141868090(v37, a2); return;
}
