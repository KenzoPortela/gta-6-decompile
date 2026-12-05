#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e326c0.h"
#include "unsorted/1400580d0.h"
#include "unsorted/14005ae10.h"
#include "unsorted/1400bf270.h"

int32_t sub_142e326c0(uint32_t a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v17, v19, v20, v21, v23, v24, v25;
    uint64_t v2;
    uint128_t v4, v5, v9;
    void *v8, *v18;
    int32_t v14;
    bool v15;
    float v16, v22;

    v1 = a5;
    if (a3 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14a1e8a10;
    v3 = v1 >> 7;
    v4 = (uint8_t)v1 & 0x7f;
    v5 = v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v6 = v3;
    for (;;) {
        v7 = v6 & (a3 - 1);
        v8 = a4 + (uint64_t)v7 * 1744;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v5));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 108) != v1) goto continue_142e32730;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return 0;
                }
                v14 = *(uint32_u *)(a4 + (uint64_t)(v12 & 0xf) * 108 + (uint64_t)(v13 >> 4) * 1744 + (v2 << 3) + 28);
                v15 = v14 > 0;
                v16 = (float)(int32_t)(v14 - (uint32_t)v15) * 0.008333334f * (float)(int32_t)((-(*(uint32_u *)&g_14ab5cdd0 & 1) & 0x3c) + *(uint32_u *)&g_14ab5cdd4);
                for (;;) {
                    v17 = v3 & (a1 - 1);
                    v18 = a2 + (uint64_t)v17 * 208;
                    v19 = movemask8x16(v_eq8x16(v5, *(uint128_u *)v18));
                    if (v19 == 0) goto continue_142e327ea;
                    v20 = (uint16_t)v19;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(v18 + 16 + (uint64_t)v21 * 12) != v1) goto continue_142e327e3;
                        if (v15) {
                            v22 = 1.0f;
                        } else {
                            v22 = 0.0f;
                        }
                        return f32_to_i32_trunc(v16 + v22) - *(uint8_t *)(a2 + (uint64_t)(((v17 << 4) | v21) >> 4) * 208 + (uint64_t)(v21 & 0xf) * 12 + 20);
                    continue_142e327e3:
                        v23 = (v20 - 1) & v20;
                        v20 = v23;
                    } while (v20 != 0);
                continue_142e327ea:
                    v3 = v17 + 1;
                }
            continue_142e32730:
                v24 = (v11 - 1) & v11;
                v11 = v24;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v25 = 0;
            break;
        }
        v6 = v7 + 1;
    }
    return v25;
}
