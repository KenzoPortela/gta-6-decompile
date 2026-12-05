#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b7eb00.h"

uint64_t sub_142b7eb00(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10, v13, v14, v15;
    uint128_t v2, v6;
    void *v5;
    uint64_t v11, v12;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = (uint8_t)a3 & 0x7f;
        v3 = a3 >> 7;
        for (;;) {
            v4 = v3 & (uint32_t)(a1 - 1);
            v5 = a2 + (uint64_t)v4 * 2064;
            v6 = *(uint128_t *)v5;
            v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v7 != 0) {
                v8 = (uint16_t)v7;
                do {
                    v9 = ctz32(v8);
                    if (*(uint32_u *)(v5 + 16 + (v9 << 7)) != a3) goto continue_142b7eb58;
                    v10 = v9 | (v4 << 4);
                    if (v10 == -1) {
                        v1 = (uint32_t)a1 << 4;
                        v11 = (uint64_t)(v1 >> 4) * 2064 + ((v1 & 0xf) << 7);
                        if (v11 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 2064) {
                            v12 = *(uint64_u *)(a2 + (v11 + 16) + 112);
                        } else {
                            v12 = 0;
                        }
                        return v12;
                    }
                    v13 = (uint32_t)a1 << 4;
                    if (v10 == v13) {
                        v1 = v10;
                        v11 = (uint64_t)(v1 >> 4) * 2064 + ((v1 & 0xf) << 7);
                        if (v11 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 2064) {
                            v12 = *(uint64_u *)(a2 + (v11 + 16) + 112);
                        } else {
                            v12 = 0;
                        }
                        return v12;
                    }
                    v1 = v10;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v1 >> 4) * 2064 + (v1 & 0xf)))) goto continue_142b7ebaa;
                        v11 = (uint64_t)(v1 >> 4) * 2064 + ((v1 & 0xf) << 7);
                        if (v11 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 2064) {
                            v12 = *(uint64_u *)(a2 + (v11 + 16) + 112);
                        } else {
                            v12 = 0;
                        }
                        return v12;
                    continue_142b7ebaa:
                        v14 = v1 + 1;
                        v1 = v14;
                    } while (v13 != v1);
                    v1 = v13;
                    v11 = (uint64_t)(v1 >> 4) * 2064 + ((v1 & 0xf) << 7);
                    if (v11 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 2064) {
                        v12 = *(uint64_u *)(a2 + (v11 + 16) + 112);
                    } else {
                        v12 = 0;
                    }
                    return v12;
                continue_142b7eb58:
                    v15 = (v8 - 1) & v8;
                    v8 = v15;
                } while (v8 != 0);
            }
            if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
                v1 = (uint32_t)a1 << 4;
                break;
            }
            v3 = v4 + 1;
        }
    }
    v11 = (uint64_t)(v1 >> 4) * 2064 + ((v1 & 0xf) << 7);
    if (v11 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 2064) {
        v12 = *(uint64_u *)(a2 + (v11 + 16) + 112);
    } else {
        v12 = 0;
    }
    return v12;
}
