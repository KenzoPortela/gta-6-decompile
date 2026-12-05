#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142779700.h"
#include "unsorted/1400f9050.h"
#include "unsorted/143e45490.h"
#include "unsorted/144fc2180.h"

void class_1462eb300__vf2(uint64_t a1, struct s_142779700_1 *a2)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v14, v15, v16, v22, v23, v26, v31, v32, v34, v35;
    uint64_t v2, v17, v18, v19, v25, v27, v28, v33;
    void *v4, *v8, *v20, *v24, *v29;
    uint128_t v5, v9, v21, v30;

    v1 = a2->f0x90_32;
    if (v1 == 496) {
        sub_143e45490();
    } else {
        if (v1 != 459) {
            *(uint8_t *)&g_1478a9774 = 1;
            return;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
        v3 = *(uint32_u *)&g_14ab56a08;
        if (v3 == 0) {
            *(uint8_t *)&g_1478a9774 = 1;
            return;
        }
        v4 = *(ptr_u *)&g_14ab56a10;
        v5 = (uint8_t)v2 & 0x7f;
        v6 = (uint32_t)v2 >> 7;
        for (;;) {
            v7 = v6 & (v3 - 1);
            v8 = v4 + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + 16 + (v12 << 4)) != (uint32_t)v2) goto continue_142779799;
                    v13 = (v7 << 4) | v12;
                    if (v13 == -1) {
                        *(uint8_t *)&g_1478a9774 = 1;
                        return;
                    }
                    v14 = v13 >> 4;
                    v15 = v14;
                    v16 = v12 & 0xf;
                    v17 = v3;
                    for (;;) {
                        v18 = v14;
                        v19 = v18 * 272;
                        v20 = v4 + v19;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                        v23 = v22 == 0 ? 16 : ctz32(v22);
                        if (v14 != v15) {
                            if (v23 == 0) break;
                            v24 = v20 + 16;
                            v25 = 0;
                            while ((v26 = (*(uint32_u *)v24 >> 7) & (uint32_t)(v17 + 0x1ffffff), (v15 < v26 ? (uint32_t)v17 : 0) + (v15 - v26) > (v14 < v26 ? (uint32_t)v17 : 0) + (v14 - v26))) {
                                v25 = v25 + 1;
                                if (v23 == v25) {
                                    v27 = v23;
                                    goto L_b25;
                                }
                                v24 = v24 + 16;
                            }
                            v28 = v16;
                            v29 = v4 + (uint64_t)v15 * 272;
                            *(uint8_t *)(v29 + v28) = *(uint8_t *)(v20 + v25);
                            *(uint128_u *)(v29 + (v28 << 4) + 16) = *(uint128_u *)v24;
                            v4 = *(ptr_u *)&g_14ab56a10;
                            v20 = v4 + v19;
                            v30 = *(uint128_t *)v20;
                            v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                            v27 = v31 == 0 ? 16 : ctz32(v31);
                        } else {
                            v27 = v23;
                            v25 = v16;
                        }
                        v32 = v27 - 1;
                        if (v32 != (uint32_t)v25) {
                            v33 = (uint32_t)v25;
                            *(uint8_t *)(v20 + v33) = *(uint8_t *)(v20 + v32);
                            *(uint128_u *)(v20 + (v33 << 4) + 16) = *(uint128_u *)(v20 + ((uint64_t)v32 << 4) + 16);
                            v4 = *(ptr_u *)&g_14ab56a10;
                            v15 = v18;
                            v16 = v32;
                        } else {
                            v15 = v18;
                            v16 = v25;
                        }
                    L_b25:
                        if ((uint32_t)v27 != 16) break;
                        v34 = *(uint32_u *)&g_14ab56a08;
                        v14 = (v14 + 1) & (v34 - 1);
                        v17 = v34;
                    }
                    *(uint8_t *)(v4 + (uint64_t)v15 * 272 + v16) = 128;
                    *(uint32_u *)&g_14ab56a0c = *(uint32_u *)&g_14ab56a0c - 1;
                    *(uint8_t *)&g_1478a9774 = 1;
                    return;
                continue_142779799:
                    v35 = (v11 - 1) & v11;
                    v11 = v35;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
    *(uint8_t *)&g_1478a9774 = 1;
    return;
}
