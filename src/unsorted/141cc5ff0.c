#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cc5ff0.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"
#include "unsorted/1412cec70.h"

int32_t sub_141cc5ff0(uint64_t a1)
{
    uint32_t v1, v2, v4, v5, v8, v11, v12, v15, v16, v17, v19, v21, v23, v25, v27;
    bool v3, v24, v29, v33;
    uint64_t v6, v7, v18, v20, v22;
    void *v9, *v13;
    uint128_t v10, v14;
    int64_t v26, v28, v30, v31, v32;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14800e340;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_14800e340;
            v3 = v1 == v2;
            *(uint32_u *)&g_14800e340 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148010990;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(&g_14800e340);
                return v5;
            }
            v6 = (((uint64_t)(uint32_t)a1 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
            v7 = ((v6 >> 47) ^ v6 ^ 4) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ v7) * 0xeb382d69;
            v9 = *(ptr_u *)&g_1480109a0;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & (v4 - 1);
                v13 = v9 + (uint64_t)v12 * 464;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    for (;;) {
                        v17 = ctz32(v16);
                        v18 = (uint64_t)v13 + 16 + ((uint64_t)v17 * 9 + (uint64_t)v17 * 18 + v17);
                        if (*(uint32_u *)(v18 + 4) == 4 && *(uint32_u *)v18 == (uint32_t)a1) {
                            v19 = (v12 << 4) | v17;
                            if (v19 == -1) {
                                v5 = 0;
                                sub_140323580(&g_14800e340);
                                return v5;
                            }
                            v20 = v17 & 0xf;
                            if (*(uint16_u *)(v9 + (uint64_t)(v19 >> 4) * 464 + (v20 * 9 + v20 * 18 + v20) + 42) != 0) {
                                v5 = (a1 & 0xffffffffffffff00) | 1;
                                sub_140323580(&g_14800e340);
                                return v5;
                            }
                            v5 = 0;
                            sub_140323580(&g_14800e340);
                            return v5;
                        }
                        v21 = (v16 - 1) & v16;
                        if (v21 == 0) break;
                        v16 = v21;
                    }
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            v5 = 0;
            sub_140323580(&g_14800e340);
            return v5;
        }
        v22 = v1;
        v23 = *(uint32_u *)&g_14800e340;
        v24 = v1 == v23;
        *(uint32_u *)&g_14800e340 = v24 ? v1 + 256 : v23;
        if (v1 != v23) {
            v1 = v24 ? v22 : (uint64_t)v23;
            continue;
        }
        v25 = ((uint32_t)*(uint64_u *)&g_14800e348 >> 7) & 0xffffff;
        v26 = *(uint64_u *)&g_14800e348;
        v27 = v25;
        while (v27 != 0) {
            if (v26 < 4294967296) {
                pause();
                v26 = *(uint64_u *)&g_14800e348;
            } else {
                v28 = *(uint64_u *)&g_14800e348;
                v29 = v26 == v28;
                *(uint64_u *)&g_14800e348 = v29 ? v26 + -4294967296 : v28;
                v30 = v29 ? v26 : v28;
                if (v26 == v30) goto L_b16;
                v26 = v30;
            }
            v27 = v27 - 1;
        }
        v31 = *(uint64_u *)&g_14800e348;
        do {
            local_38 = v31;
            for (; v31 <= 4294967295; v31 = local_38) {
                if ((uint8_t)sub_140006180(&g_14800e348, 1, &local_38) != 0) goto L_b16;
            }
            v32 = *(uint64_u *)&g_14800e348;
            v33 = v31 == v32;
            *(uint64_u *)&g_14800e348 = v33 ? v31 + -4294967296 : v32;
            v31 = v33 ? v31 : v32;
        } while (local_38 != (uint64_t)v31);
    L_b16:
        v1 = v22;
    }
}
