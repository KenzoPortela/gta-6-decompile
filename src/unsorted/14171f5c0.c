#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14171f5c0.h"
#include "unsorted/142608700.h"

int32_t sub_14171f5c0(uint64_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    void *v2, *v6;
    uint128_t v3, v7;
    uint64_t local_30;
    uint8_t local_28[16];

    v1 = *(uint32_u *)&g_1476611a8;
    local_30 = a1;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1476611b0;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = (uint32_t)a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 3856;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint64_u *)(v6 + 16 + (uint64_t)v10 * 240) != a1) goto continue_14171f636;
                if ((v10 | (v5 << 4)) == -1) {
                    return 0;
                }
                sub_14260e320(local_28, &local_30);
                v11 = *(uint32_u *)&local_28[12];
                if (*(uint32_u *)((uint64_t)(v11 & 0xf) * 240 + ((uint64_t)(v11 >> 4) * 3856 + *(uint64_u *)local_28) + 32) == 0) {
                    sub_14260e320(local_28, &local_30);
                    v12 = *(uint32_u *)&local_28[12];
                    if (*(uint8_t *)((uint64_t)(v12 & 0xf) * 240 + ((uint64_t)(v12 >> 4) * 3856 + *(uint64_u *)local_28) + 66) != 1) {
                        return 0;
                    }
                }
                sub_14260e320(local_28, &local_30);
                v13 = *(uint32_u *)&local_28[12];
                if (*(uint32_u *)((uint64_t)(v13 & 0xf) * 240 + ((uint64_t)(v13 >> 4) * 3856 + *(uint64_u *)local_28) + 88) == 0) {
                    sub_14260e320(local_28, &local_30);
                    v14 = *(uint32_u *)&local_28[12];
                    if (*(uint8_t *)((uint64_t)(v14 & 0xf) * 240 + ((uint64_t)(v14 >> 4) * 3856 + *(uint64_u *)local_28) + 122) != 1) {
                        return 1;
                    }
                }
                sub_14260e320(local_28, &local_30);
                v15 = *(uint32_u *)&local_28[12];
                if (*(uint32_u *)((uint64_t)(v15 & 0xf) * 240 + ((uint64_t)(v15 >> 4) * 3856 + *(uint64_u *)local_28) + 144) == 0) {
                    sub_14260e320(local_28, &local_30);
                    v16 = *(uint32_u *)&local_28[12];
                    if (*(uint8_t *)((uint64_t)(v16 & 0xf) * 240 + ((uint64_t)(v16 >> 4) * 3856 + *(uint64_u *)local_28) + 178) != 1) {
                        return 2;
                    }
                }
                sub_14260e320(local_28, &local_30);
                v17 = *(uint32_u *)&local_28[12];
                if (*(uint32_u *)((uint64_t)(v17 & 0xf) * 240 + ((uint64_t)(v17 >> 4) * 3856 + *(uint64_u *)local_28) + 200) == 0) {
                    sub_14260e320(local_28, &local_30);
                    v18 = *(uint32_u *)&local_28[12];
                    if (*(uint8_t *)((uint64_t)(v18 & 0xf) * 240 + ((uint64_t)(v18 >> 4) * 3856 + *(uint64_u *)local_28) + 234) != 1) {
                        return 3;
                    }
                }
                return 4;
            continue_14171f636:
                v19 = (v9 - 1) & v9;
                v9 = v19;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            v20 = 0;
            break;
        }
        v4 = v5 + 1;
    }
    return v20;
}
