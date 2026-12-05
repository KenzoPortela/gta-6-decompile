#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454a3c10.h"
#include "unsorted/141259440.h"

void *sub_1454a3c10(uint32_t a1)
{
    uint32_t v1, v4, v5, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26;
    void *v2, *v11, *v21;
    bool v3, v6;
    uint128_t v8, v12, v22;

    v1 = *(uint32_u *)&g_1487651e8;
    v2 = *(ptr_u *)&g_1487651f0;
    v3 = v1 == 0;
    if (v3) {
        v4 = 0xffffffff;
        v5 = v4 & 0xf;
        v6 = v4 == -1;
        return (void *)(v6 ? 0 : (v6 ? 0 : (v5 << 7) + ((uint64_t)v5 << 3) + ((uint64_t)v2 + (uint64_t)(v4 >> 4) * 2192) + 16) + 8);
    }
    v7 = v1 - 1;
    v8 = (uint8_t)a1 & 0x7f;
    v9 = a1 >> 7;
    for (;;) {
        v10 = v9 & v7;
        v11 = v2 + (uint64_t)v10 * 2192;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + 16 + ((v15 << 7) + ((uint64_t)v15 << 3))) != a1) goto continue_1454a3c83;
                v16 = (v10 << 4) | v15;
                v17 = v15 & 0xf;
                if (v16 == -1) goto break_1454a3c9e;
                return (void *)((v16 != -1 ? (v17 << 7) + ((uint64_t)v17 << 3) + ((uint64_t)(v16 >> 4) * 2192 + (uint64_t)v2) + 16 : 0) + 8);
            continue_1454a3c83:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
break_1454a3c9e:
    if (v3) {
        v4 = 0xffffffff;
        v5 = v4 & 0xf;
        v6 = v4 == -1;
        return (void *)(v6 ? 0 : (v6 ? 0 : (v5 << 7) + ((uint64_t)v5 << 3) + ((uint64_t)v2 + (uint64_t)(v4 >> 4) * 2192) + 16) + 8);
    }
    v19 = 0x1c9be8d;
    for (;;) {
        v20 = v19 & v7;
        v21 = v2 + (uint64_t)v20 * 2192;
        v22 = *(uint128_t *)v21;
        v23 = movemask8x16(v_eq8x16(v22, u128(0x5555555555555555, 0x5555555555555555)));
        if (v23 != 0) {
            v24 = (uint16_t)v23;
            do {
                v25 = ctz32(v24);
                if (*(uint32_u *)(v21 + 16 + ((v25 << 7) + ((uint64_t)v25 << 3))) == 0xe4df46d5) {
                    v4 = v25 | (v20 << 4);
                    v5 = v4 & 0xf;
                    v6 = v4 == -1;
                    return (void *)(v6 ? 0 : (v6 ? 0 : (v5 << 7) + ((uint64_t)v5 << 3) + ((uint64_t)v2 + (uint64_t)(v4 >> 4) * 2192) + 16) + 8);
                }
                v26 = (v24 - 1) & v24;
                v24 = v26;
            } while (v24 != 0);
        }
        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
            v4 = 0xffffffff;
            break;
        }
        v19 = v20 + 1;
    }
    v5 = v4 & 0xf;
    v6 = v4 == -1;
    return (void *)(v6 ? 0 : (v6 ? 0 : (v5 << 7) + ((uint64_t)v5 << 3) + ((uint64_t)v2 + (uint64_t)(v4 >> 4) * 2192) + 16) + 8);
}
