#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454d99a0.h"
#include "unsorted/14175b290.h"
#include "unsorted/141d41190.h"
#include "unsorted/141e0ee60.h"
#include "unsorted/14334c630.h"

void sub_1454d99a0(void)
{
    uint32_t v1, v3, v4, v5, v8, v10, v14, v17, v18, v22, v24, v25, v27, v28, v29;
    void *v2, *v9, *v13, *v15, *v16, *v23;
    uint64_t v6, v7, v11, v12, v19, v20;
    uint8_t v21;
    bool v26;

    v1 = *(uint32_u *)&g_148570268;
    v2 = *(ptr_u *)&g_148570270;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 == v6) {
        return;
    }
    v8 = *(uint32_u *)&g_148570288;
    v9 = *(ptr_u *)&g_148570290;
    v10 = v8 << 4;
    v11 = (uint64_t)(v8 & 0xfffffff) * 272 + 16;
    v12 = v7 + 16;
    do {
        v13 = v2 + v12;
        v14 = *(uint32_u *)(v13 + 12);
        if (v14 != 0) {
            v15 = *(ptr_u *)(v13 + 16);
            v16 = v15;
            do {
                if (v10 == 0) {
                    v17 = 0;
                } else {
                    v17 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) break;
                        v18 = v17 + 1;
                        if (v10 == v18) {
                            v17 = v10;
                            break;
                        }
                        v17 = v18;
                    }
                }
                v19 = (uint64_t)(v17 >> 4) * 272;
                v20 = v19 + (uint8_t)(v17 << 4) + 16;
                if (v20 != v11) {
                    v21 = 1;
                    do {
                        if ((v21 & 1) != 0) {
                            v22 = *(uint32_u *)v16;
                            v23 = v9 + v20;
                            v21 = (*(uint32_u *)(v23 + 8) != v22) & (*(uint32_u *)(v23 + 12) != v22);
                        } else {
                            v21 = 0;
                        }
                        if (v17 == v10) {
                            v24 = v10;
                            goto continue_b13;
                        }
                        v25 = v17 + 1;
                        if (v25 < v10) {
                            v24 = v25;
                            goto L_b19;
                        }
                        v26 = v25 == v10;
                        v24 = v25;
                    L_b21:
                        if (v26) {
                            v24 = v10;
                            goto continue_b13;
                        }
                    L_b20:
                        v27 = v24 + 1;
                        if (v27 >= v10) {
                            v26 = v27 == v10;
                            v24 = v27;
                            goto L_b21;
                        }
                        v24 = v27;
                    L_b19:
                        if (sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) goto L_b20;
                    continue_b13:
                        v20 = (uint64_t)(v24 >> 4) * 272 + (uint8_t)(v24 << 4) + 16;
                        v17 = v24;
                    } while (v20 != v11);
                    if (v21 == 0) goto continue_1454d9b44;
                }
                v28 = *(uint32_u *)v16;
                if (v28 != 0) {
                    sub_14175b290(v28);
                    *(uint32_u *)v16 = 0;
                }
            continue_1454d9b44:
                v16 = v16 + 8;
            } while ((uint64_t)v16 != (uint64_t)v15 + ((uint64_t)v14 << 3));
        }
        if (v4 == v3) {
            v29 = v3;
            goto continue_b31;
        }
        v29 = v4 + 1;
        for (;;) {
            if (v29 >= v3) {
                if (v29 == v3) {
                    v29 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
            v29 = v29 + 1;
        }
    continue_b31:
        v12 = (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf) * 24 + 16;
        v4 = v29;
    } while (v12 != v6 + 16);
    return;
}
