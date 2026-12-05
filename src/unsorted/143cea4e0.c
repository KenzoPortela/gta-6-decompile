#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cea4e0.h"
#include "unsorted/142efcc60.h"

void sub_143cea4e0(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v13, v14, v20, v21, v24, v29, v30, v32, v33;
    void *v2, *v6, *v18, *v27;
    uint128_t v3, v7, v19, v28;
    uint64_t v15, v16, v17, v22, v23, v25, v26, v31;

    v1 = *(uint32_u *)&g_149e25450;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149e25458;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 144;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + ((uint64_t)v10 << 3) + 16) != a1) goto continue_143cea54e;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                v12 = v11 >> 4;
                v13 = v12;
                v14 = v10 & 0xf;
                v15 = v1;
                for (;;) {
                    v16 = v12;
                    v17 = v16 * 144;
                    v18 = v2 + v17;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                    v21 = v20 == 0 ? 16 : ctz32(v20);
                    if (v12 != v13) {
                        if (v21 == 0) break;
                        v22 = 0;
                        for (;;) {
                            v23 = (uint64_t)v18 + (v22 << 3) + 16;
                            v24 = (*(uint32_u *)v23 >> 7) & (uint32_t)(v15 + 0x1ffffff);
                            if (v13 - v24 + (v13 < v24 ? (uint32_t)v15 : 0) <= (v12 < v24 ? (uint32_t)v15 : 0) + (v12 - v24)) break;
                            v22 = v22 + 1;
                            if (v21 == v22) {
                                v25 = v21;
                                goto L_b21;
                            }
                        }
                        v26 = v14;
                        v27 = v2 + (uint64_t)v13 * 144;
                        *(uint8_t *)(v27 + v26) = *(uint8_t *)(v18 + v22);
                        *(uint64_u *)(v27 + (v26 << 3) + 16) = *(uint64_u *)v23;
                        v2 = *(ptr_u *)&g_149e25458;
                        v18 = v2 + v17;
                        v28 = *(uint128_t *)v18;
                        v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                        v25 = v29 == 0 ? 16 : ctz32(v29);
                    } else {
                        v25 = v21;
                        v22 = v14;
                    }
                    v30 = v25 - 1;
                    if (v30 != (uint32_t)v22) {
                        v31 = (uint32_t)v22;
                        *(uint8_t *)(v18 + v31) = *(uint8_t *)(v18 + v30);
                        *(uint64_u *)(v18 + (v31 << 3) + 16) = *(uint64_u *)(v18 + ((uint64_t)v30 << 3) + 16);
                        v2 = *(ptr_u *)&g_149e25458;
                        v13 = v16;
                        v14 = v30;
                    } else {
                        v13 = v16;
                        v14 = v22;
                    }
                L_b21:
                    if ((uint32_t)v25 != 16) break;
                    v32 = *(uint32_u *)&g_149e25450;
                    v12 = (v12 + 1) & (v32 - 1);
                    v15 = v32;
                }
                *(uint8_t *)(v2 + (uint64_t)v13 * 144 + v14) = 128;
                *(uint32_u *)&g_149e25454 = *(uint32_u *)&g_149e25454 - 1;
                return;
            continue_143cea54e:
                v33 = (v9 - 1) & v9;
                v9 = v33;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}
