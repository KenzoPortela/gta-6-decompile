#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14404cad0.h"
#include "unsorted/14087d240.h"
#include "unsorted/1440481c0.h"
#include "unsorted/14404cd50.h"

void sub_14404cad0(uint64_t a1, uint8_t a2)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v13, v14, v15, v21, v22, v25, v30, v31, v33, v34, v35,
        v36;
    void *v3, *v7, *v19, *v28;
    uint128_t v4, v8, v20, v29;
    uint64_t v16, v17, v18, v23, v24, v26, v27, v32;
    uint8_t local_60[17];
    uint64_t local_48;

    if (a2 == 0) {
        v1 = *(uint32_u *)&g_14999b318;
        if (v1 == 0) {
            v2 = *(uint32_u *)&g_14999b31c;
            if (v2 == 0) {
                sub_14087d240(&g_14999b318); return;
            }
            return;
        }
        v3 = *(ptr_u *)&g_14999b320;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = (uint32_t)a1 >> 7;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = v3 + (uint64_t)v6 * 144;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint64_u *)(v7 + ((uint64_t)v11 << 3) + 16) != a1) goto continue_14404cb92;
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) {
                        v2 = *(uint32_u *)&g_14999b31c;
                        if (v2 == 0) {
                            sub_14087d240(&g_14999b318); return;
                        }
                        return;
                    }
                    v13 = v12 >> 4;
                    v14 = v13;
                    v15 = v11 & 0xf;
                    v16 = v1;
                    for (;;) {
                        v17 = v13;
                        v18 = v17 * 144;
                        v19 = v3 + v18;
                        v20 = *(uint128_t *)v19;
                        v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                        v22 = v21 == 0 ? 16 : ctz32(v21);
                        if (v13 != v14) {
                            if (v22 == 0) break;
                            v23 = 0;
                            for (;;) {
                                v24 = (uint64_t)v19 + (v23 << 3) + 16;
                                v25 = (*(uint32_u *)v24 >> 7) & (uint32_t)(v16 - 1);
                                if (v14 - v25 + (v14 < v25 ? (uint32_t)v16 : 0) <= (v13 < v25 ? (uint32_t)v16 : 0) + (v13 - v25)) break;
                                v23 = v23 + 1;
                                if (v22 == v23) {
                                    v26 = v22;
                                    goto L_b24;
                                }
                            }
                            v27 = v15;
                            v28 = v3 + (uint64_t)v14 * 144;
                            *(uint8_t *)(v28 + v27) = *(uint8_t *)(v19 + v23);
                            *(uint64_u *)(v28 + (v27 << 3) + 16) = *(uint64_u *)v24;
                            v3 = *(ptr_u *)&g_14999b320;
                            v19 = v3 + v18;
                            v29 = *(uint128_t *)v19;
                            v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                            v26 = v30 == 0 ? 16 : ctz32(v30);
                        } else {
                            v26 = v22;
                            v23 = v15;
                        }
                        v31 = v26 - 1;
                        if (v31 != (uint32_t)v23) {
                            v32 = (uint32_t)v23;
                            *(uint8_t *)(v19 + v32) = *(uint8_t *)(v19 + v31);
                            *(uint64_u *)(v19 + (v32 << 3) + 16) = *(uint64_u *)(v19 + ((uint64_t)v31 << 3) + 16);
                            v3 = *(ptr_u *)&g_14999b320;
                            v14 = v17;
                            v15 = v31;
                        } else {
                            v14 = v17;
                            v15 = v23;
                        }
                    L_b24:
                        if ((uint32_t)v26 != 16) break;
                        v33 = *(uint32_u *)&g_14999b318;
                        v13 = (v13 + 1) & (v33 - 1);
                        v16 = v33;
                    }
                    *(uint8_t *)(v3 + (uint64_t)v14 * 144 + v15) = 128;
                    v34 = *(uint32_u *)&g_14999b31c - 1;
                    *(uint32_u *)&g_14999b31c = v34;
                    v2 = v34;
                    if (v2 == 0) {
                        sub_14087d240(&g_14999b318); return;
                    }
                    return;
                continue_14404cb92:
                    v35 = (v10 - 1) & v10;
                    v10 = v35;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
        v2 = *(uint32_u *)&g_14999b31c;
        if (v2 == 0) {
            sub_14087d240(&g_14999b318); return;
        }
        return;
    }
    local_48 = a1;
    sub_14404cd50(&g_14999b318, local_60, &local_48);
    if (*(uint8_t *)&local_60[16] == 1) {
        v36 = *(uint32_u *)&local_60[12];
        *(uint64_u *)((uint64_t)(v36 >> 4) * 144 + *(uint64_u *)local_60 + ((uint64_t)(v36 & 0xf) << 3) + 16) = a1;
    }
    return;
}
