#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142374db0.h"
#include "unsorted/14235c630.h"
#include "unsorted/142372420.h"

void *sub_142374db0(uint64_t a1)
{
    uint32_t v1, v2, v5, v7, v8, v11, v12, v13, v14, v17, v18, v19;
    uint64_t v3, v4, v9, v15;
    uint128_t v6, v10;
    void *v16;

    v1 = *(uint32_u *)g_14751b180;
    if (v1 == 0) {
        v2 = v1 << 4;
    } else {
        v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = (uint64_t)v8 * 272;
            v10 = *(uint128_t *)(g_14751b190 + v9);
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)((void *)&g_14751b1a0 + v9 + (v13 << 4)) != a1) goto continue_142374e53;
                    v14 = v13 | (v8 << 4);
                    if (v14 == -1) {
                        v2 = v1 << 4;
                        v15 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
                        if (v15 != (uint64_t)(v1 & 0xfffffff) * 272) {
                            v16 = *(ptr_u *)(g_14751b1a8 + v15);
                        } else {
                            v16 = NULL;
                        }
                        return v16;
                    }
                    v17 = v1 << 4;
                    if (v14 == v17) {
                        v2 = v14;
                        v15 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
                        if (v15 != (uint64_t)(v1 & 0xfffffff) * 272) {
                            v16 = *(ptr_u *)(g_14751b1a8 + v15);
                        } else {
                            v16 = NULL;
                        }
                        return v16;
                    }
                    v2 = v14;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(g_14751b180 + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf) + 16))) goto continue_142374ea6;
                        v15 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
                        if (v15 != (uint64_t)(v1 & 0xfffffff) * 272) {
                            v16 = *(ptr_u *)(g_14751b1a8 + v15);
                        } else {
                            v16 = NULL;
                        }
                        return v16;
                    continue_142374ea6:
                        v18 = v2 + 1;
                        v2 = v18;
                    } while (v17 != v2);
                    v2 = v17;
                    v15 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
                    if (v15 != (uint64_t)(v1 & 0xfffffff) * 272) {
                        v16 = *(ptr_u *)(g_14751b1a8 + v15);
                    } else {
                        v16 = NULL;
                    }
                    return v16;
                continue_142374e53:
                    v19 = (v12 - 1) & v12;
                    v12 = v19;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v2 = v1 << 4;
                break;
            }
            v7 = v8 + 1;
        }
    }
    v15 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (v15 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v16 = *(ptr_u *)(g_14751b1a8 + v15);
    } else {
        v16 = NULL;
    }
    return v16;
}
