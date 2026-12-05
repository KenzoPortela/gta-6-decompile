#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e32e70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140a54dc0.h"
#include "unsorted/14186a0c0.h"
#include "unsorted/145741b00.h"
#include "unsorted/145c3dce0.h"

void sub_141e32e70(struct s_141e32e70_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v16, v18, v19, v20, v23, v24, v26;
    void *v5, *v9, *v17;
    uint128_t v6, v10;
    uint64_t v15, v21, v22, v25;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (void *)a1->f0x18_64;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 24) != a2) goto continue_141e33046;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                v15 = (uint64_t)(v14 >> 4) * 400 + (uint64_t)v5 + (uint64_t)(v13 & 0xf) * 24;
                v16 = *(uint32_u *)(v15 + 24);
                v17 = *(ptr_u *)(v15 + 32);
                v18 = v16 << 4;
                if (v18 == 0) {
                    v19 = 0;
                } else {
                    v19 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v17 + ((uint64_t)(v19 >> 4) << 5) + (v19 & 0xf)))) break;
                        v20 = v19 + 1;
                        if (v18 == v20) {
                            v19 = v18;
                            break;
                        }
                        v19 = v20;
                    }
                }
                v21 = (uint64_t)(v16 & 0xfffffff) << 5;
                v22 = ((uint64_t)(v19 >> 4) << 5) | (v19 & 0xf);
                if (v22 == v21) {
                    v23 = v1;
                } else {
                    do {
                        sub_14186a110(*(uint64_u *)&g_14a4bbff8, *(uint8_t *)(v17 + v22 + 16), 0);
                        if (v19 == v18) {
                            v24 = v18;
                            goto continue_b19;
                        }
                        v24 = v19 + 1;
                        for (;;) {
                            if (v24 >= v18) {
                                if (v24 == v18) {
                                    v24 = v18;
                                    break;
                                }
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v17 + ((uint64_t)(v24 >> 4) << 5) + (v24 & 0xf)))) break;
                            v24 = v24 + 1;
                        }
                    continue_b19:
                        v22 = ((uint64_t)(v24 >> 4) << 5) | (v24 & 0xf);
                        v19 = v24;
                    } while (v22 != v21);
                    v23 = a1->f0x10_32;
                    v5 = (void *)a1->f0x18_64;
                }
                v25 = sub_145741b00(v23, v5, a2);
                if ((uint32_t)v25 == -1) {
                    return;
                }
                sub_145c3dce0((void *)a1 + 16, (uint32_t)v25); return;
            continue_141e33046:
                v26 = (v12 - 1) & v12;
                v12 = v26;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}
