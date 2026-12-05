#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f745d0.h"
#include "unsorted/1401808c0.h"
#include "unsorted/141027e20.h"

int32_t sub_142f745d0(uint32_t a1, uint32_t a2)
{
    struct s_142f745d0_32 *v1;
    uint32_t v2, v9, v10, v11, v15, v17, v18, v21, v22, v23, v24, v25;
    uint16_t v3;
    struct s_142f745d0_33 *v4, *v6;
    uint64_t v5, v7, v14;
    void *v8, *v12, *v13, *v19;
    uint128_t v16, v20;

    v1 = *(ptr_u *)&g_1492dfb80;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x40_16;
        if (v3 == 0) {
            return 0xffffffff;
        }
        v4 = (struct s_142f745d0_33 *)v1->f0x38_64;
        v5 = v3;
        v6 = v4;
        do {
            v7 = v5 >> 1;
            v8 = (void *)v6 + ((v7 + (v5 & 0xfffffffffffffffe)) << 3);
            v9 = *(uint32_u *)v8;
            v5 = v9 >= a1 ? v7 : ~v7 + v5;
            v6 = (struct s_142f745d0_33 *)(v9 < a1 ? (uint64_t)v8 + 24 : (uint64_t)v6);
        } while ((int64_t)v5 > 0);
        if ((uint64_t)v6 == (uint64_t)v4 + (uint64_t)v3 * 24 || v6->f0x0_32 != a1) {
            return 0xffffffff;
        }
        v10 = v6->f0xc_32;
        if (v10 == 0) {
            return 0xffffffff;
        }
        v11 = v1->f0x20_32;
        if (v11 == 0) {
            return 0xffffffff;
        }
        v12 = (void *)v6->f0x10_64;
        v13 = (void *)v1->f0x28_64;
        v14 = 0;
        do {
            v15 = *(uint32_u *)(v12 + (v14 << 2));
            v16 = (uint8_t)v15 & 0x7f;
            v17 = v15 >> 7;
            for (;;) {
                v18 = v17 & (v11 - 1);
                v19 = v13 + (uint64_t)v18 * 912;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v21 != 0) {
                    v22 = (uint16_t)v21;
                    do {
                        v23 = ctz32(v22);
                        if (*(uint32_u *)(v19 + 16 + (uint64_t)v23 * 56) != v15) goto continue_142f746b5;
                        v24 = (v18 << 4) | v23;
                        if (v24 == -1 || *(uint32_u *)(v13 + (uint64_t)(v24 >> 4) * 912 + (uint64_t)(v23 & 0xf) * 56 + 44) != a2) goto break_142f746f1;
                        return v15;
                    continue_142f746b5:
                        v25 = (v22 - 1) & v22;
                        v22 = v25;
                    } while (v22 != 0);
                }
                if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                v17 = v18 + 1;
            }
        break_142f746f1:
            v14 = v14 + 1;
        } while (v14 != v10);
        v2 = 0xffffffff;
    }
    return v2;
}
