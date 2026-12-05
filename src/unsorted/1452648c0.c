#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452648c0.h"
#include "unsorted/144ea5ef0.h"

uint64_t sub_1452648c0(uint32_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v13, v16, v17;
    uint32_t v4, v6, v7, v10, v11, v12, v14, v15, v18, v19, v20;
    uint128_t v5, v9;
    void *v8;

    if (a1 != 0) {
        v1 = (uint32_t)a4;
        v2 = ((a3 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
        v3 = ((v2 >> 47) ^ (v1 ^ v2)) * 0x9ddfea08eb382d69;
        v4 = ((v3 >> 47) ^ v3) * 0x9ddfea08eb382d69;
        v5 = (uint8_t)v4 & 0x7f;
        v6 = v4 >> 7;
        for (;;) {
            v7 = v6 & (a1 - 1);
            v8 = a2 + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    v13 = (uint64_t)v8 + 16 + (uint64_t)v12 * 24;
                    if ((uint8_t)sub_144ea5ef0(*(uint64_u *)v13, *(uint32_u *)(v13 + 8), a3, a4) == 0) goto continue_145264a35;
                    v14 = v12 | (v7 << 4);
                    if (v14 == -1) {
                        v15 = a1 << 4;
                        v16 = (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf) * 24;
                        if (v16 != (uint64_t)(a1 & 0xfffffff) * 400) {
                            v17 = *(uint64_u *)(a2 + (v16 + 16) + 16);
                        } else {
                            v17 = 0;
                        }
                        return v17;
                    }
                    v18 = a1 << 4;
                    if (v14 == v18) {
                        v15 = v14;
                        v16 = (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf) * 24;
                        if (v16 != (uint64_t)(a1 & 0xfffffff) * 400) {
                            v17 = *(uint64_u *)(a2 + (v16 + 16) + 16);
                        } else {
                            v17 = 0;
                        }
                        return v17;
                    }
                    v15 = v14;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf)))) goto continue_145264a19;
                        v16 = (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf) * 24;
                        if (v16 != (uint64_t)(a1 & 0xfffffff) * 400) {
                            v17 = *(uint64_u *)(a2 + (v16 + 16) + 16);
                        } else {
                            v17 = 0;
                        }
                        return v17;
                    continue_145264a19:
                        v19 = v15 + 1;
                        v15 = v19;
                    } while (v18 != v15);
                    v15 = v18;
                    v16 = (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf) * 24;
                    if (v16 != (uint64_t)(a1 & 0xfffffff) * 400) {
                        v17 = *(uint64_u *)(a2 + (v16 + 16) + 16);
                    } else {
                        v17 = 0;
                    }
                    return v17;
                continue_145264a35:
                    v20 = (v11 - 1) & v11;
                    a4 = (uint32_t)a4;
                    v11 = v20;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v15 = a1 << 4;
                break;
            }
            v6 = v7 + 1;
        }
    } else {
        v15 = a1 << 4;
    }
    v16 = (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf) * 24;
    if (v16 != (uint64_t)(a1 & 0xfffffff) * 400) {
        v17 = *(uint64_u *)(a2 + (v16 + 16) + 16);
    } else {
        v17 = 0;
    }
    return v17;
}
