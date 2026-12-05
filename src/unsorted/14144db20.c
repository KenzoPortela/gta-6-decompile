#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14144db20.h"

void *sub_14144db20(void *a1)
{
    uint32_t v1, v5, v6, v9, v10, v11, v12, v13, v14, v16, v18, v19, v22, v23, v24, v25;
    uint64_t v2;
    void *v3, *v7, *v15, *v20;
    uint128_t v4, v8, v21;
    bool v17;

    v1 = *(uint32_u *)&g_147c363c8;
    if (v1 != 0) {
        v2 = *(uint64_u *)a1;
        v3 = *(ptr_u *)&g_147c363d0;
        v4 = (uint8_t)v2 & 0x7f;
        v5 = (uint32_t)v2 >> 7;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = v3 + (uint64_t)v6 * 4880;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint64_u *)(v7 + 16 + (uint64_t)v11 * 304) != v2) goto continue_14144db8e;
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) goto break_b10;
                    return (void *)((v12 != -1 ? (uint64_t)(v11 & 0xf) * 304 + ((uint64_t)v3 + (uint64_t)(v12 >> 4) * 4880) + 16 : 0) + 8);
                continue_14144db8e:
                    v13 = (v10 - 1) & v10;
                    v10 = v13;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b10:
    *(uint64_u *)a1 = 0x964e35f77d2e6f77;
    v14 = *(uint32_u *)&g_147c363c8;
    v15 = *(ptr_u *)&g_147c363d0;
    if (v14 == 0) {
        v16 = 0xffffffff;
        v17 = v16 == -1;
        return (void *)(v17 ? 0 : (v17 ? 0 : (uint64_t)(v16 & 0xf) * 304 + ((uint64_t)v15 + (uint64_t)(v16 >> 4) * 4880) + 16) + 8);
    }
    v18 = 0xfa5cde;
    for (;;) {
        v19 = v18 & (v14 - 1);
        v20 = v15 + (uint64_t)v19 * 4880;
        v21 = *(uint128_t *)v20;
        v22 = movemask8x16(v_eq8x16(v21, u128(0x7777777777777777, 0x7777777777777777)));
        if (v22 != 0) {
            v23 = (uint16_t)v22;
            do {
                v24 = ctz32(v23);
                if (*(uint64_u *)(v20 + 16 + (uint64_t)v24 * 304) == 0x964e35f77d2e6f77) {
                    v16 = v24 | (v19 << 4);
                    v17 = v16 == -1;
                    return (void *)(v17 ? 0 : (v17 ? 0 : (uint64_t)(v16 & 0xf) * 304 + ((uint64_t)v15 + (uint64_t)(v16 >> 4) * 4880) + 16) + 8);
                }
                v25 = (v23 - 1) & v23;
                v23 = v25;
            } while (v23 != 0);
        }
        if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
            v16 = 0xffffffff;
            break;
        }
        v18 = v19 + 1;
    }
    v17 = v16 == -1;
    return (void *)(v17 ? 0 : (v17 ? 0 : (uint64_t)(v16 & 0xf) * 304 + ((uint64_t)v15 + (uint64_t)(v16 >> 4) * 4880) + 16) + 8);
}
