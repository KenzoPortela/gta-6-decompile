#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14152d0c0.h"
#include "unsorted/140090b80.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/14111fb20.h"
#include "unsorted/14152d220.h"

void sub_14152d0c0(struct s_14152d0c0_0 *a1)
{
    uint32_t v1, v6, v7, v8, v9, v11, v12, v13, v15, v16, v19, v20, v21, v22, v23;
    void *v2, *v3, *v10, *v17;
    uint64_t v4, v5;
    uint128_t v14, v18;

    a1->f0x110_16 = 0;
    v1 = *(uint32_u *)&g_14a951ccc;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a951cd0;
        v3 = v2;
        v4 = (uint64_t)v1 << 3;
        while (*(uint64_u *)v3 != (uint64_t)a1) {
            if (v4 == 8) goto L_b19;
            v3 = v3 + 8;
            v4 = v4 - 8;
        }
        v5 = (uint64_t)v3 - (uint64_t)v2;
        if ((uint32_t)(v5 >> 3) != -1) {
            v6 = v1 - 1;
            if (v6 == (uint32_t)(v5 >> 3)) {
                v7 = v5 >> 3;
            } else {
                *(uint64_u *)(v2 + ((uint64_t)(uint32_t)(v5 >> 3) << 3)) = *(uint64_u *)(v2 + ((uint64_t)v6 << 3));
                v7 = *(uint32_u *)&g_14a951ccc - 1;
            }
            *(uint32_u *)&g_14a951ccc = v7;
            v8 = *(uint32_u *)&g_14a951d70;
            if (v8 == 0) {
                *(uint16_u *)&g_14a952342 = 257;
            } else {
                v9 = a1->f0xb8_16;
                v10 = *(ptr_u *)&g_14a951d78;
                v11 = v9 * 0x85ebca6b;
                v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
                v13 = (v12 >> 16) ^ v12;
                v14 = (uint8_t)v13 & 0x7f;
                v15 = v13 >> 7;
                for (;;) {
                    v16 = v15 & (v8 - 1);
                    v17 = v10 + (uint64_t)v16 * 80;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v19 != 0) {
                        v20 = (uint16_t)v19;
                        for (;;) {
                            v21 = ctz32(v20);
                            if (*(uint32_u *)(v17 + ((uint64_t)v21 << 2) + 16) == v9) {
                                v22 = v21 | (v16 << 4);
                                if (v22 == -1) {
                                    *(uint16_u *)&g_14a952342 = 257;
                                    goto L_b19;
                                }
                                sub_14152d220(&g_14a951d70, v22);
                                *(uint16_u *)&g_14a952342 = 257;
                                goto L_b19;
                            }
                            v23 = (v20 - 1) & v20;
                            if (v23 == 0) break;
                            v20 = v23;
                        }
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                    v15 = v16 + 1;
                }
                *(uint16_u *)&g_14a952342 = 257;
            }
        }
    }
L_b19:
    if (*(uint64_u *)&g_147f0ad30 == (uint64_t)a1) {
        *(uint64_u *)&g_147f0ad30 = 0;
    }
    return;
}
