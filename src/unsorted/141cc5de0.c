#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cc5de0.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"
#include "unsorted/1412cec70.h"
#include "unsorted/1415a6eb0.h"

int32_t sub_141cc5de0(uint64_t a1)
{
    uint32_t v1, v2, v4, v5, v8, v11, v12, v15, v16, v17, v19, v20, v22, v24, v26;
    bool v3, v23, v28, v32;
    uint64_t v6, v7, v18, v21;
    void *v9, *v13;
    uint128_t v10, v14;
    int64_t v25, v27, v29, v30, v31;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14800e310;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_14800e310;
            v3 = v1 == v2;
            *(uint32_u *)&g_14800e310 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1480101a0;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(&g_14800e310);
                return v5;
            }
            v6 = (((uint64_t)(uint32_t)a1 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
            v7 = ((v6 >> 47) ^ v6 ^ 4) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ v7) * 0xeb382d69;
            v9 = *(ptr_u *)&g_1480101b0;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & (v4 - 1);
                v13 = v9 + (uint64_t)v12 * 400;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    for (;;) {
                        v17 = ctz32(v16);
                        v18 = (uint64_t)v13 + 16 + (uint64_t)v17 * 24;
                        if (*(uint32_u *)(v18 + 4) == 4 && *(uint32_u *)v18 == (uint32_t)a1) {
                            v19 = (v12 << 4) | v17;
                            if (v19 == -1) {
                                v5 = 0;
                                sub_140323580(&g_14800e310);
                                return v5;
                            }
                            if (*(uint16_u *)(v9 + (uint64_t)(v19 >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24 + 34) != 0) {
                                v5 = (a1 & 0xffffffffffffff00) | 1;
                                sub_140323580(&g_14800e310);
                                return v5;
                            }
                            v5 = 0;
                            sub_140323580(&g_14800e310);
                            return v5;
                        }
                        v20 = (v16 - 1) & v16;
                        if (v20 == 0) break;
                        v16 = v20;
                    }
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            v5 = 0;
            sub_140323580(&g_14800e310);
            return v5;
        }
        v21 = v1;
        v22 = *(uint32_u *)&g_14800e310;
        v23 = v1 == v22;
        *(uint32_u *)&g_14800e310 = v23 ? v1 + 256 : v22;
        if (v1 != v22) {
            v1 = v23 ? v21 : (uint64_t)v22;
            continue;
        }
        v24 = ((uint32_t)*(uint64_u *)&g_14800e318 >> 7) & 0xffffff;
        v25 = *(uint64_u *)&g_14800e318;
        v26 = v24;
        while (v26 != 0) {
            if (v25 < 4294967296) {
                pause();
                v25 = *(uint64_u *)&g_14800e318;
            } else {
                v27 = *(uint64_u *)&g_14800e318;
                v28 = v25 == v27;
                *(uint64_u *)&g_14800e318 = v28 ? v25 + -4294967296 : v27;
                v29 = v28 ? v25 : v27;
                if (v25 == v29) goto L_b16;
                v25 = v29;
            }
            v26 = v26 - 1;
        }
        v30 = *(uint64_u *)&g_14800e318;
        do {
            local_38 = v30;
            for (; v30 <= 4294967295; v30 = local_38) {
                if ((uint8_t)sub_140006180(&g_14800e318, 1, &local_38) != 0) goto L_b16;
            }
            v31 = *(uint64_u *)&g_14800e318;
            v32 = v30 == v31;
            *(uint64_u *)&g_14800e318 = v32 ? v30 + -4294967296 : v31;
            v30 = v32 ? v30 : v31;
        } while (local_38 != (uint64_t)v30);
    L_b16:
        v1 = v21;
    }
}
