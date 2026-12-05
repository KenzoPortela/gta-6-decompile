#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145534c80.h"
#include "unsorted/140cba630.h"
#include "unsorted/14186d900.h"

void sub_145534c80(void)
{
    void *v1, *v6, *v15;
    uint32_t v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v17, v18, v24, v29, v30, v32, v33;
    uint64_t v5, v14, v19, v20, v21, v22, v23, v25, v26, v27, v31, v34;
    uint128_t v16, v28;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_147c174d0;
    v2 = *(uint32_u *)&g_147c174c8 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
    if (v5 == (uint64_t)v2 * 9) {
        return;
    }
    v6 = v1 + (v5 + 16);
    v7 = v2;
    for (;;) {
        if ((uint8_t)sub_14186d900(*(uint64_u *)v6) == 0) {
            if (v3 != v7) {
                for (;;) {
                    v8 = v3 + 1;
                    if (v8 >= v7) {
                        if (v8 == v7) break;
                        v3 = v8;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v8 >> 4) * 144 + (v8 & 0xf)))) {
                            v3 = v8;
                            goto L_b21;
                        }
                        v3 = v8;
                    }
                }
                v3 = v7;
            } else {
                v7 = v3;
            }
        } else {
            if (v3 != v7) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
                    v9 = v3 + 1;
                    if (v7 == v9) {
                        v3 = v7;
                        break;
                    }
                    v3 = v9;
                }
            }
            v1 = *(ptr_u *)&g_147c174d0;
            v10 = *(uint32_u *)&g_147c174c8;
            v11 = v3 >> 4;
            v12 = v11;
            v13 = v3 & 0xf;
            for (;;) {
                v14 = v11;
                v15 = v1 + v14 * 144;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                v18 = v17 == 0 ? 16 : ctz32(v17);
                if (v11 != v12) {
                    if (v18 == 0) break;
                    local_48 = v18;
                    v19 = 0;
                    for (;;) {
                        v20 = (uint64_t)v15 + (v19 << 3) + 16;
                        v21 = *(uint64_u *)v20;
                        v22 = ((v21 >> 33) ^ v21) * 0xff51afd7ed558ccd;
                        v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
                        v24 = (((uint32_t)(v23 >> 33) ^ (uint32_t)v23) >> 7) & (v10 - 1);
                        if ((v12 < v24 ? v10 : 0) + (v12 - v24) <= (v11 < v24 ? v10 : 0) + (v11 - v24)) break;
                        v19 = v19 + 1;
                        if (v18 == v19) {
                            v25 = v18;
                            goto L_b16;
                        }
                    }
                    v26 = v13;
                    v27 = (uint64_t)v12 * 144 + (uint64_t)v1;
                    *(uint8_t *)(v26 + v27) = *(uint8_t *)(v15 + v19);
                    *(uint64_u *)(v27 + (v26 << 3) + 16) = *(uint64_u *)v20;
                    v28 = *(uint128_t *)v15;
                    v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                    v25 = v29 != 0 ? ctz32(v29) : 16;
                } else {
                    v25 = v18;
                    v19 = v13;
                }
                v30 = v25 - 1;
                if (v30 == (uint32_t)v19) {
                    v12 = v14;
                    v13 = v19;
                } else {
                    v31 = (uint32_t)v19;
                    *(uint8_t *)(v15 + v31) = *(uint8_t *)(v15 + v30);
                    *(uint64_u *)(v15 + (v31 << 3) + 16) = *(uint64_u *)(v15 + ((uint64_t)v30 << 3) + 16);
                    v12 = v14;
                    v13 = v30;
                }
            L_b16:
                if ((uint32_t)v25 != 16) break;
                v11 = (v11 + 1) & (v10 - 1);
            }
            v32 = v10 << 4;
            *(uint8_t *)(v1 + (uint64_t)v12 * 144 + v13) = 128;
            *(uint32_u *)&g_147c174cc = *(uint32_u *)&g_147c174cc - 1;
            if (v3 == v32) {
                v7 = v3;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) {
                        v7 = v32;
                        break;
                    }
                    v33 = v3 + 1;
                    if (v32 == v33) {
                        v7 = v32;
                        v3 = v7;
                        break;
                    }
                    v3 = v33;
                }
            }
        }
    L_b21:
        v34 = (uint64_t)(v3 >> 4) * 144 + (uint64_t)v1 + ((uint64_t)(v3 & 0xf) << 3);
        if (v34 == (uint64_t)(*(uint32_u *)&g_147c174c8 & 0xfffffff) * 144 + *(uint64_u *)&g_147c174d0) break;
        v6 = (void *)(v34 + 16);
    }
    return;
}
