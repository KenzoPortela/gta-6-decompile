#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dfa490.h"
#include "unsorted/140008d40.h"
#include "unsorted/1401bd1f0.h"

void sub_141dfa490(uint32_t a1, void *a2, struct s_1401bd1f0_0 *a3, uint32_t a4)
{
    void *v1, *v8, *v14;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v13, v16, v17, v18, v19, v20, v24;
    uint128_t v4, v5, v9, v15;
    bool v21;
    uint64_t v22;
    int64_t v23;

    if (a1 == 0) {
        v1 = NULL;
        sub_1401bd1f0(a3, v1, 0); return;
    }
    v2 = a1 - 1;
    v3 = a4 >> 7;
    v4 = (uint8_t)a4 & 0x7f;
    v5 = v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v6 = v3;
    for (;;) {
        v7 = v6 & v2;
        v8 = a2 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v5));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 24) != a4) goto continue_141dfa4eb;
                if ((v12 | (v7 << 4)) == -1) {
                    v1 = NULL;
                    sub_1401bd1f0(a3, v1, 0); return;
                }
                for (;;) {
                    v13 = v3 & v2;
                    v14 = a2 + (uint64_t)v13 * 400;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v5));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint32_u *)(v14 + 16 + (uint64_t)v18 * 24) == a4) {
                                v19 = v18 | (v13 << 4);
                                goto break_b18;
                            }
                            v20 = (v17 - 1) & v17;
                            v17 = v20;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                        v19 = 0xffffffff;
                        break;
                    }
                    v3 = v13 + 1;
                }
            break_b18:
                v21 = v19 == -1;
                v22 = v21 ? 0 : (v21 ? 0 : (uint64_t)a2 + (uint64_t)(v19 >> 4) * 400 + (uint64_t)(v19 & 0xf) * 24 + 16) + 8;
                if (*(int8_t *)(v22 + 15) < 0) {
                    *(uint128_u *)a3 = *(uint128_u *)v22;
                    return;
                }
                v1 = *(ptr_u *)v22;
                v23 = *(uint16_u *)(v22 + 8);
                sub_1401bd1f0(a3, v1, v23); return;
            continue_141dfa4eb:
                v24 = (v11 - 1) & v11;
                v11 = v24;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    v1 = NULL;
    sub_1401bd1f0(a3, v1, 0); return;
}
