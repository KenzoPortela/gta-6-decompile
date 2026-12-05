#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145091e40.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140008e10.h"
#include "unsorted/1401d6ff0.h"
#include "unsorted/144db8ed0.h"

void sub_145091e40(struct s_145091e40_0 *a1, struct s_145091e40_1 *a2)
{
    uint8_t v1, v8, v15;
    void *v2, *v3, *v6, *v7, *v11, *v17, *v20, *v24;
    uint64_t v4, v28;
    uint32_t v5, v9, v10, v13, v16, v18, v19, v21, v22, v23, v25, v26, v27, v29;
    uint128_t v12;
    uint16_t v14;

    if (a2->f0x2_8 == 0) {
        v1 = 0;
    } else {
        v1 = a2->f0x0_16 != 0;
    }
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + ((~(uint32_t)a1->f0x2784_8 & 1) << 4);
    v3 = v2 + 768;
    for (;;) {
        if (*(uint32_u *)v3 != 0) {
            v4 = sub_144db9200(a2, 4);
            v5 = *(uint32_u *)v3;
            v6 = v2 + 776;
            v7 = *(ptr_u *)v6;
            v8 = (uint8_t)v4 & 0x7f;
            v9 = (uint32_t)v4 >> 7;
            for (;;) {
                v10 = v9 & (v5 - 1);
                v11 = v7 + (uint64_t)v10 * 80;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = a2->f0x0_16;
                    v15 = a2->f0x2_8;
                    v16 = (uint16_t)v13;
                    for (;;) {
                        v17 = v11 + ((uint64_t)ctz32(v16) << 2);
                        if (*(uint16_u *)(v17 + 16) == v14 && *(uint8_t *)(v17 + 18) == v15) {
                            return;
                        }
                        v18 = (v16 - 1) & v16;
                        if (v18 == 0) break;
                        v16 = v18;
                    }
                }
                v19 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v19 != 0) break;
                v9 = v10 + 1;
            }
            v20 = v2 + 772;
            if (*(uint32_u *)v20 == v5 * 1392 / 100) {
                v21 = v5;
                goto continue_b20;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(v11 + v22) = v8;
            *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
            v23 = (v10 << 4) | v22;
            v24 = *(ptr_u *)v6;
            v25 = *(uint32_u *)v3 << 4;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 80 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            v28 = (uint64_t)v24 + (uint64_t)(v26 >> 4) * 80 + ((uint64_t)(v26 & 0xf) << 2);
            *(uint16_u *)(v28 + 16) = a2->f0x0_16;
            *(uint8_t *)(v28 + 18) = a2->f0x2_8;
            *(uint8_t *)(v28 + 19) = 0;
            break;
        }
        v21 = 0;
    continue_b20:
        v29 = (v21 * 1392 / 100) << 1;
        sub_1401d6ff0(v3, v29);
    }
    return;
}
