#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433e5cc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140e28840.h"

void sub_1433e5cc0(void *a1, uint8_t a2, uint64_t a3)
{
    struct s_1433e5cc0_32 *v1;
    uint32_t v2, v3, v4, v5, v7, v8, v9, v11, v12, v15, v16, v17, v18, v20, v21, v22, v23, v24, v26, v27,
        v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    bool v6;
    uint128_t v10, v14, v29;
    uint64_t v13, v28, v35, v45;
    struct s_1433e5cc0_33 *v19;
    uint8_t v25;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v4 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = *(uint32_u *)g_14875c3d0;
    v6 = v5 == 0;
    if (!v6) {
        v7 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & (v5 - 1);
            v13 = (uint64_t)v12 * 784;
            v14 = *(uint128_t *)(g_14875c3e0 + v13);
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)((void *)&g_14875c3f0 + v13 + v17 * 48) != v4) goto continue_1433e5dd3;
                    v18 = (v12 << 4) | v17;
                    if (v18 == -1) goto break_b11;
                    v19 = (void *)g_14875c3d0 + (uint64_t)(v18 >> 4) * 784 + (v17 & 0xf) * 48 + 48;
                    goto L_b7;
                continue_1433e5dd3:
                    v20 = (v16 - 1) & v16;
                    v16 = v20;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b11:
    v21 = v5 * 1392 / 100;
    if (*(uint32_u *)&g_14875c3d4 == v21) {
        return;
    }
    v22 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
    v24 = (v23 >> 16) ^ v23;
    v25 = (uint8_t)v24 & 0x7f;
    if (v6) {
        __trap("bp");
    }
    v26 = v24 >> 7;
    for (;;) {
        v27 = v26 & (v5 - 1);
        v28 = (uint64_t)v27 * 784 + (uint64_t)g_14875c3e0;
        v29 = *(uint128_t *)v28;
        v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v30 != 0) {
            v31 = (uint16_t)v30;
            for (;;) {
                v32 = ctz32(v31);
                if (*(uint32_u *)(v28 + v32 * 48 + 16) == v4) {
                    v33 = v5 << 4;
                    v34 = v32 | (v27 << 4);
                    if (v34 == v33) {
                        return;
                    }
                    v35 = v34;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_14875c3d0 + (uint64_t)((uint32_t)v35 >> 4) * 784 + ((uint32_t)v35 & 0xf) + 16))) {
                            return;
                        }
                        if (v33 - 1 != (uint32_t)v35) {
                            v35 = (uint32_t)(v35 + 1);
                        } else {
                            break;
                        }
                    }
                    return;
                }
                v36 = (v31 - 1) & v31;
                a3 = (uint32_t)a3;
                if (v36 == 0) break;
                v31 = v36;
            }
        }
        v37 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
        if (v37 != 0) break;
        v26 = v27 + 1;
    }
    v38 = *(uint32_u *)&g_14875c3d4;
    if (v38 == v21) {
        __trap("bp");
    }
    v39 = ctz32(v37);
    v40 = v5 << 4;
    v41 = (v27 << 4) | v39;
    *(uint8_t *)(v28 + v39) = v25;
    *(uint32_u *)&g_14875c3d4 = v38 + 1;
    if (v41 == v40) {
        v42 = v40;
    } else {
        v43 = v41;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(g_14875c3d0 + (uint64_t)(v43 >> 4) * 784 + (v43 & 0xf) + 16))) {
                v42 = v43;
                goto L_b21;
            }
            v44 = v43 + 1;
            v43 = v44;
        } while (v40 != v43);
        v42 = v40;
    }
L_b21:
    v45 = (v42 & 0xf) * 48 + ((uint64_t)(v42 >> 4) * 784 + (uint64_t)g_14875c3d0);
    v19 = (struct s_1433e5cc0_33 *)(v45 + 48);
    *(uint32_u *)(v45 + 32) = v4;
    *(uint128_t *)v19 = 0;
L_b7:
    v19->f0x10_8 = a2;
    v19->f0x11_8 = a3;
    v19->f0x14_32 = v2;
    return;
}
