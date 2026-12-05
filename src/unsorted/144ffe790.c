#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ffe790.h"
#include "unsorted/144ea5ef0.h"

uint64_t sub_144ffe790(uint32_t a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v15, v18, v19, v20;
    uint64_t v2, v3, v4, v14, v16, v17;
    uint128_t v6, v10;
    void *v9;

    if (a1 == 0) {
        v1 = a1 << 4;
    } else {
        v2 = a4;
        v3 = ((a3 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
        v4 = ((v3 >> 47) ^ (v2 ^ v3)) * 0x9ddfea08eb382d69;
        v5 = ((v4 >> 47) ^ v4) * 0x9ddfea08eb382d69;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (a1 - 1);
            v9 = a2 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    v14 = (uint64_t)v9 + 16 + (uint64_t)v13 * 24;
                    if ((uint8_t)sub_144ea5ef0(*(uint64_u *)v14, *(uint32_u *)(v14 + 8), a3, a4) == 0) goto continue_144ffe8ff;
                    v15 = v13 | (v8 << 4);
                    if (v15 == -1) {
                        v1 = a1 << 4;
                        v16 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
                        if (v16 == (uint64_t)(a1 & 0xfffffff) * 400) {
                            v17 = 0;
                        } else {
                            v17 = *(uint64_u *)(a2 + (v16 + 16) + 16);
                        }
                        return v17;
                    }
                    v18 = a1 << 4;
                    if (v15 == v18) {
                        v1 = v15;
                        v16 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
                        if (v16 == (uint64_t)(a1 & 0xfffffff) * 400) {
                            v17 = 0;
                        } else {
                            v17 = *(uint64_u *)(a2 + (v16 + 16) + 16);
                        }
                        return v17;
                    }
                    v1 = v15;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf)))) goto continue_144ffe92c;
                        v16 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
                        if (v16 == (uint64_t)(a1 & 0xfffffff) * 400) {
                            v17 = 0;
                        } else {
                            v17 = *(uint64_u *)(a2 + (v16 + 16) + 16);
                        }
                        return v17;
                    continue_144ffe92c:
                        v19 = v1 + 1;
                        v1 = v19;
                    } while (v18 != v1);
                    v1 = v18;
                    v16 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
                    if (v16 == (uint64_t)(a1 & 0xfffffff) * 400) {
                        v17 = 0;
                    } else {
                        v17 = *(uint64_u *)(a2 + (v16 + 16) + 16);
                    }
                    return v17;
                continue_144ffe8ff:
                    v20 = (v12 - 1) & v12;
                    v12 = v20;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v1 = a1 << 4;
                break;
            }
            v7 = v8 + 1;
        }
    }
    v16 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
    if (v16 == (uint64_t)(a1 & 0xfffffff) * 400) {
        v17 = 0;
    } else {
        v17 = *(uint64_u *)(a2 + (v16 + 16) + 16);
    }
    return v17;
}
