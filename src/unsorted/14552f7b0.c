#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14552f7b0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140229980.h"
#include "unsorted/140fbeab0.h"

void sub_14552f7b0(struct s_14552f7b0_0 *a1)
{
    uint32_t v1, v2, v5, v10, v11, v12, v13, v15, v16, v19, v20, v21, v22, v23;
    void *v3, *v6, *v7, *v9, *v17;
    uint64_t v4, v8;
    uint128_t v14, v18;

    v1 = *(uint32_u *)&g_1487a1158;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_1487a115c;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_1487a1150;
    v4 = 0;
    do {
        v5 = a1->f0x0_32;
        if (v5 == 0) goto continue_b18;
        v6 = *(ptr_u *)(v3 + (v4 << 3));
        v7 = (void *)a1->f0x8_64;
        v8 = 0;
        do {
            v9 = v6 + v8 * 56;
            if ((*(uint32_u *)(v9 + 12) & *(uint32_u *)(v9 + 8)) == -1 || *(uint32_u *)(v9 + 36) == -1) goto L_b7;
            v10 = *(uint32_u *)(v9 + 44);
            v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
            v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
            v13 = (v12 >> 16) ^ v12;
            v14 = (uint8_t)v13 & 0x7f;
            v15 = v13 >> 7;
            for (;;) {
                v16 = v15 & (v5 - 1);
                v17 = v7 + (uint64_t)v16 * 336;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = (uint16_t)v19;
                    for (;;) {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(v17 + 16 + (uint64_t)v21 * 20) == v10) {
                            v22 = (v16 << 4) | v21;
                            if (v22 == -1) goto L_b7;
                            if (*(uint32_u *)(v9 + 16) >= *(uint8_t *)((uint64_t)(v22 >> 4) * 336 + a1->f0x8_64 + (uint64_t)(v21 & 0xf) * 20 + 32)) goto L_b7;
                            *(uint8_t *)(v9 + 52) = 1;
                            goto L_b7;
                        }
                        v23 = (v20 - 1) & v20;
                        if (v23 == 0) break;
                        v20 = v23;
                    }
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                v15 = v16 + 1;
            }
        L_b7:
            v8 = v8 + 1;
        } while (v8 != v2);
    continue_b18:
        v4 = v4 + 1;
    } while (v4 != v1);
    return;
}
