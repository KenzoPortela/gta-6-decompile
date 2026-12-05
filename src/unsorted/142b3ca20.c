#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b3ca20.h"
#include "unsorted/142ab3d70.h"
#include "unsorted/142abf290.h"
#include "unsorted/142ac4690.h"

void sub_142b3ca20(uint32_t a1)
{
    uint32_t v1, v3, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v27, v28,
        v31, v36, v37, v39;
    void *v2, *v8, *v25, *v34;
    uint128_t v5, v9, v26, v35;
    uint64_t v20, v23, v24, v29, v30, v32, v33, v38;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147bdb960;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147bdb968;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v2 = *(ptr_u *)&g_147bdb968;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = v2 + (uint64_t)v7 * 144;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + ((uint64_t)v12 << 3) + 16) != a1) goto continue_142b3ca97;
                    v13 = v12 | (v7 << 4);
                    if (v13 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b12;
                    }
                    v14 = v1 << 4;
                    if (v13 == v14) {
                        v4 = v13;
                        v3 = v13;
                        goto L_b12;
                    }
                    v4 = v13;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) {
                            v3 = v14;
                            goto L_b12;
                        }
                        v15 = v4 + 1;
                        if (v14 == v15) {
                            v3 = v14;
                            v4 = v3;
                            goto L_b12;
                        }
                        v4 = v15;
                    }
                continue_142b3ca97:
                    v16 = (v11 - 1) & v11;
                    v11 = v16;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b12:
    if ((uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3) == (uint64_t)(v1 << 4) * 9) {
        return;
    }
    if (v4 == v3) {
        v17 = v3 >> 4;
        v18 = v17;
        v19 = v3 & 0xf;
        v20 = v1;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) goto continue_142b3cb15;
            v21 = v4;
            v17 = v21 >> 4;
            v18 = v17;
            v19 = v21 & 0xf;
            v20 = v1;
            goto L_b23;
        continue_142b3cb15:
            v22 = v4 + 1;
            v4 = v22;
        } while (v3 != v4);
        v17 = v3 >> 4;
        v18 = v17;
        v19 = v3 & 0xf;
        v20 = v1;
    }
    for (;;) {
    L_b23:
        v23 = v17;
        v24 = v23 * 144;
        v25 = v2 + v24;
        v26 = *(uint128_t *)v25;
        v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
        v28 = v27 == 0 ? 16 : ctz32(v27);
        if (v17 != v18) {
            if (v28 == 0) break;
            v29 = 0;
            for (;;) {
                v30 = (uint64_t)v25 + (v29 << 3) + 16;
                v31 = (*(uint32_u *)v30 >> 7) & (uint32_t)(v20 + 0x1ffffff);
                if (v18 - v31 + (v18 < v31 ? (uint32_t)v20 : 0) <= (v17 < v31 ? (uint32_t)v20 : 0) + (v17 - v31)) break;
                v29 = v29 + 1;
                if (v28 == v29) {
                    v32 = v28;
                    goto L_b34;
                }
            }
            v33 = v19;
            v34 = v2 + (uint64_t)v18 * 144;
            *(uint8_t *)(v34 + v33) = *(uint8_t *)(v25 + v29);
            *(uint64_u *)(v34 + (v33 << 3) + 16) = *(uint64_u *)v30;
            v2 = *(ptr_u *)&g_147bdb968;
            v25 = v2 + v24;
            v35 = *(uint128_t *)v25;
            v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
            v32 = v36 == 0 ? 16 : ctz32(v36);
        } else {
            v32 = v28;
            v29 = v19;
        }
        v37 = v32 - 1;
        if (v37 != (uint32_t)v29) {
            v38 = (uint32_t)v29;
            *(uint8_t *)(v25 + v38) = *(uint8_t *)(v25 + v37);
            *(uint64_u *)(v25 + (v38 << 3) + 16) = *(uint64_u *)(v25 + ((uint64_t)v37 << 3) + 16);
            v2 = *(ptr_u *)&g_147bdb968;
            v18 = v23;
            v19 = v37;
        } else {
            v18 = v23;
            v19 = v29;
        }
    L_b34:
        if ((uint32_t)v32 != 16) break;
        v39 = *(uint32_u *)&g_147bdb960;
        v17 = (v17 + 1) & (v39 - 1);
        v20 = v39;
    }
    *(uint8_t *)(v2 + (uint64_t)v18 * 144 + v19) = 128;
    *(uint32_u *)&g_147bdb964 = *(uint32_u *)&g_147bdb964 - 1;
    return;
}
