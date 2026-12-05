#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141daceb0.h"
#include "unsorted/140003340.h"
#include "unsorted/1400095e0.h"

void sub_141daceb0(struct s_141daceb0_0 *a1, struct s_141daceb0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a2->f0x20_64;
    if (v1 != 0) {
        v2 = a1->f0x10_32;
        if (v2 != 0) {
            sub_141daced0(v2, v1); return;
        }
    }
    return;
}

int32_t sub_141daced0(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33;
    uint8_t v3;
    uint64_t v6, v7, v19, v20, v23, v34, v35, v36;
    uint128_t v8;

    v1 = *(uint32_u *)g_149283b90;
    v2 = v1 * 1392 / 100;
    if (*(uint32_u *)&g_149283b94 == v2) {
        return (uint64_t)v1;
    }
    v3 = (uint8_t)a2 & 0x7f;
    if (v1 == 0) {
        __trap("bp");
    }
    v4 = (uint32_t)a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = (uint64_t)v5 * 528;
        v7 = v6 + (uint64_t)g_149283ba0;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint64_u *)((void *)&g_149283bb0 + v6 + (v11 << 5)) != a2) goto continue_141dacf98;
                v12 = v1 << 4;
                v13 = v11 | (v5 << 4);
                if (v13 != v12) {
                    v14 = a1;
                    v15 = v13;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149283b90 + (uint64_t)(v15 >> 4) * 528 + (v15 & 0xf) + 16))) {
                            v16 = v15;
                            goto L_b18;
                        }
                        v17 = v15 + 1;
                        v15 = v17;
                    } while (v12 != v15);
                    v16 = v12;
                } else {
                    v16 = v12;
                    v14 = a1;
                }
            L_b18:
                v18 = v16 & 0xf;
                v19 = v16 >> 4;
                v20 = (v18 << 5) + (v19 * 528 + (uint64_t)g_149283b90);
                v21 = *(uint32_u *)(v20 + 44);
                if (v21 != *(uint32_u *)(v20 + 40)) {
                    v22 = v18;
                    v23 = v21;
                    goto break_b19;
                }
                return (uint64_t)v18;
            continue_141dacf98:
                v24 = (v10 - 1) & v10;
                v10 = v24;
            } while (v10 != 0);
        }
        v25 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        if (v25 == 0) goto continue_141dacfad;
        v26 = *(uint32_u *)&g_149283b94;
        if (v26 == v2) {
            __trap("bp");
        }
        v27 = ctz32(v25);
        v28 = v1 << 4;
        v29 = (v5 << 4) | v27;
        *(uint8_t *)(v7 + v27) = v3;
        *(uint32_u *)&g_149283b94 = v26 + 1;
        if (v29 != v28) {
            v14 = a1;
            v30 = v29;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_149283b90 + (uint64_t)(v30 >> 4) * 528 + (v30 & 0xf) + 16))) {
                    v31 = v30;
                    goto L_b28;
                }
                v32 = v30 + 1;
                v30 = v32;
            } while (v28 != v30);
            v31 = v28;
        } else {
            v31 = v28;
            v14 = a1;
        }
    L_b28:
        v33 = v31 & 0xf;
        v19 = v31 >> 4;
        v34 = (v33 << 5) + (v19 * 528 + (uint64_t)g_149283b90);
        *(uint64_u *)(v34 + 32) = a2;
        *(uint64_u *)(v34 + 40) = 4;
        v22 = v33;
        v23 = 0;
        break;
    continue_141dacfad:
        v4 = v5 + 1;
    }
break_b19:
    v35 = v19 * 528 + (uint64_t)g_149283b90 + (v22 << 5);
    *(uint32_u *)(v35 + 44) = v23 + 1;
    v36 = (uint32_t)v23;
    *(uint32_u *)(v35 + (v36 << 2) + 48) = v14;
    return v36;
}
