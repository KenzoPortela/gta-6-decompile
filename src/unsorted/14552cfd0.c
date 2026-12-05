#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14552cfd0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1401a5f20.h"

void sub_14552cfd0(struct s_14552cfd0_0 *a1, void *a2, uint16_t a3)
{
    void *v1, *v2, *v4, *v13, *v19;
    uint64_t v3;
    uint32_t v5, v6, v7, v8, v9, v11, v12, v15, v16, v17, v18, v20;
    uint128_t v10, v14;

    if (a3 == 0) {
        return;
    }
    *(uint32_u *)((uint64_t)a1 + 0x131758) = *(uint32_u *)&g_14ab5d014;
    v1 = (void *)a1->f0xb4f0_64;
    v2 = (void *)a1->f0xb510_64;
    v3 = 0;
    do {
        v4 = a2 + v3 * 52;
        *(uint32_u *)(v4 + 48) = 0;
        if ((*(uint8_t *)(v4 + 13) & 1) == 0) goto L_b3;
        v5 = a1->f0xb500_32;
        if (v5 == 0) goto L_b3;
        v6 = *(uint32_u *)(v4 + 20);
        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & (v5 - 1);
            v13 = v2 + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v6) goto continue_14552d0ef;
                    v18 = (v12 << 4) | v17;
                    if (v18 == -1) goto L_b3;
                    v19 = *(ptr_u *)(*(uint64_u *)v1 + 8);
                    if (v19 == NULL) goto L_b3;
                    *(uint32_u *)(v19 + (uint64_t)*(uint32_u *)((uint64_t)(v18 >> 4) * 144 + a1->f0xb510_64 + ((uint64_t)(v17 & 0xf) << 3) + 20) * 60 + 48) = 0;
                    goto L_b3;
                continue_14552d0ef:
                    v20 = (v16 - 1) & v16;
                    v16 = v20;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    L_b3:
        v3 = v3 + 1;
    } while (v3 != a3);
    return;
}
