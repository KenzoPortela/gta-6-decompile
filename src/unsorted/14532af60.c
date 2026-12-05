#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14532af60.h"
#include "unsorted/14003a170.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/140253860.h"
#include "unsorted/1405e5f50.h"
#include "unsorted/1405e6010.h"

void sub_14532af60(struct s_14532af60_0 *a1, struct s_14532af60_1 *a2)
{
    uint32_t v1, v4, v6, v10, v12, v13, v16, v17, v18, v19, v20, v21, v22;
    struct s_14532af60_32 *v2, *v3;
    void *v5, *v14;
    uint64_t v7, v8, v9, v23;
    uint128_t v11, v15;

    v1 = a2->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14532af60_32 *)a2->f0x20_64;
    v3 = v2;
    do {
        if (v3->f0x3d_8 != 0) goto continue_b3;
        v4 = *(uint32_u *)&g_147129080;
        v5 = *(ptr_u *)&g_147129088;
        if (v4 == 0) {
            v6 = v4 << 4;
        } else {
            v7 = v3->f0x30_64;
            v8 = ((v7 >> 33) ^ v7) * 0xff51afd7ed558ccd;
            v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
            v10 = (v9 >> 33) ^ v9;
            v11 = (uint8_t)v10 & 0x7f;
            v12 = v10 >> 7;
            for (;;) {
                v13 = v12 & (v4 - 1);
                v14 = v5 + (uint64_t)v13 * 400;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint64_u *)(v14 + 16 + (uint64_t)v18 * 24) != v7) goto continue_14532b0f5;
                        v19 = v18 | (v13 << 4);
                        if (v19 == -1) {
                            v6 = v4 << 4;
                            goto L_b13;
                        }
                        v20 = v4 << 4;
                        if (v19 == v20) {
                            v6 = v19;
                            goto L_b13;
                        }
                        v6 = v19;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf)))) goto L_b13;
                            v21 = v6 + 1;
                            if (v20 == v21) {
                                v6 = v20;
                                goto L_b13;
                            }
                            v6 = v21;
                        }
                    continue_14532b0f5:
                        v22 = (v17 - 1) & v17;
                        v17 = v22;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            v6 = v4 << 4;
        }
    L_b13:
        v23 = (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf) * 24;
        if (v23 != (uint64_t)(v4 & 0xfffffff) * 400) {
            sub_1405e6010(v5 + (v23 + 16) + 8, a1->f0xc8_32, v3->f0x3c_8, a2->f0x7b_8);
        }
    continue_b3:
        v3 = (void *)v3 + 64;
    } while ((uint64_t)v3 != ((uint64_t)v1 << 6) + (uint64_t)v2);
    return;
}
