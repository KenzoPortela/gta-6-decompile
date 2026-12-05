#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14532bd50.h"
#include "unsorted/1400053d0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1405e9850.h"

int32_t sub_14532bd50(struct s_14532bd50_0 *a1, struct s_14532bd50_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v6, v8, v10, v11, v14, v15, v16, v17, v22;
    uint64_t v3, v4, v18, v19, v21;
    struct s_14532bd50_32 *v5;
    void *v7, *v12;
    uint128_t v9, v13;
    struct s_14532bd50_33 *v20;

    v1 = a1->f0x10_16;
    v2 = (uint32_t)v1 << 4;
    if (v1 == 0) {
        return v2;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = (struct s_14532bd50_32 *)a2->f0x8_64;
        v6 = v5->f0x98_32;
        if (v6 != 0) {
            v7 = (void *)v5->f0xa0_64;
            v8 = *(uint32_u *)(a1->f0x8_64 + (v3 << 2));
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & (v6 - 1);
                v12 = v7 + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v12 + 16 + (v16 << 4)) != v8) goto continue_14532bde3;
                        v17 = (v11 << 4) | v16;
                        v18 = ((v16 & 0xf) << 4) + ((uint64_t)v7 + (uint64_t)(v17 >> 4) * 272) + 16;
                        if (v17 == -1) goto break_b9;
                        v19 = (v17 != -1 ? v18 : 0) + 8;
                        v20 = *(ptr_u *)v19;
                        if (v20 == NULL) {
                            v2 = v2;
                            goto break_b9;
                        }
                        v21 = VCALL(v20, 4)(v20, v4, v17, v18);
                        v2 = v2 + (uint32_t)sub_1405e9850(*(uint64_u *)v19, a2->f0x8_64, a2, 1) + (uint32_t)v21;
                        v4 = a1->f0x10_16;
                        goto break_b9;
                    continue_14532bde3:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
        }
    break_b9:
        v3 = v3 + 1;
        if (v3 >= (uint16_t)v4) break;
    }
    return v2;
}
