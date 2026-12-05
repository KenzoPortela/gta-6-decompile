#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451cf1f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14030c4a0.h"
#include "unsorted/1404b0340.h"

uint64_t sub_1451cf1f0(struct class_14633c280 *a1, void *a2)
{
    uint8_t v1;
    struct s_1451cf1f0_32 *v2;
    struct s_1451cf1f0_33 *v3;

    v1 = *(uint8_t *)(a2 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v1 != 255) {
        v2 = *(ptr_u *)(a2 + ((uint64_t)v1 << 3) + 16);
        if (v2 != NULL) {
            v3 = (struct s_1451cf1f0_33 *)sub_14030c4a0(v2->f0x20_64, 0x275822c4);
            if (v3 != NULL) {
                return sub_1451cf250(a1->f0x48_32, a1->f0x50_64, *(uint64_u *)(v3->f0x8_64 + 24));
            }
        }
    }
    return 0;
}

uint64_t sub_1451cf250(uint64_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v4, v6, v7, v10, v11, v12, v13, v16, v17, v18;
    uint64_t v2, v3, v14, v15;
    uint128_t v5, v9;
    void *v8;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
        v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v4 = (v3 >> 33) ^ v3;
        v5 = (uint8_t)v4 & 0x7f;
        v6 = v4 >> 7;
        for (;;) {
            v7 = v6 & (uint32_t)(a1 - 1);
            v8 = a2 + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(v8 + 16 + (v12 << 4)) != a3) goto continue_1451cf358;
                    v13 = v12 | (v7 << 4);
                    if (v13 == -1) {
                        v1 = (uint32_t)a1 << 4;
                        v14 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                        if (v14 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                            v15 = 0;
                        } else {
                            v15 = *(uint64_u *)(a2 + (v14 + 16) + 8);
                        }
                        return v15;
                    }
                    v16 = (uint32_t)a1 << 4;
                    if (v13 == v16) {
                        v1 = v13;
                        v14 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                        if (v14 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                            v15 = 0;
                        } else {
                            v15 = *(uint64_u *)(a2 + (v14 + 16) + 8);
                        }
                        return v15;
                    }
                    v1 = v13;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v1 >> 4) * 272 + (v1 & 0xf)))) goto continue_1451cf385;
                        v14 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                        if (v14 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                            v15 = 0;
                        } else {
                            v15 = *(uint64_u *)(a2 + (v14 + 16) + 8);
                        }
                        return v15;
                    continue_1451cf385:
                        v17 = v1 + 1;
                        v1 = v17;
                    } while (v16 != v1);
                    v1 = v16;
                    v14 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                    if (v14 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                        v15 = 0;
                    } else {
                        v15 = *(uint64_u *)(a2 + (v14 + 16) + 8);
                    }
                    return v15;
                continue_1451cf358:
                    v18 = (v11 - 1) & v11;
                    v11 = v18;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v1 = (uint32_t)a1 << 4;
                break;
            }
            v6 = v7 + 1;
        }
    }
    v14 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
    if (v14 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
        v15 = 0;
    } else {
        v15 = *(uint64_u *)(a2 + (v14 + 16) + 8);
    }
    return v15;
}
