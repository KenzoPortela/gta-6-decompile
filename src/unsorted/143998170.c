#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143998170.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005030.h"
#include "unsorted/140014c20.h"
#include "unsorted/141ad8510.h"
#include "unsorted/143997ff0.h"
#include "unsorted/143e46560.h"
#include "unsorted/144da2350.h"

int8_t sub_143998170(struct s_143998170_0 *a1, struct s_143998170_1 *a2)
{
    uint64_t v1, v3, v5, v25, v26, v28, v31, v33;
    uint32_t v2, v4, v9, v10, v13, v14, v17, v18, v19, v20, v22, v23, v24, v30, v35, v36;
    void *v6, *v11, *v15, *v21, *v34;
    struct s_143998170_32 *v7;
    struct s_143998170_33 *v8;
    uint128_t v12, v16;
    uint16_t v27;
    struct s_143998170_34 *v29, *v32;

    if (a2->f0x4_32 == 0) {
        return 0;
    }
    v1 = sub_143997ff0(a1->f0x154_32, a1->f0x158_64);
    v2 = a1->f0x160_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    do {
        v4 = (uint32_t)sub_144da2350(v3);
        v5 = *(uint64_u *)((void *)a1 + ((uint64_t)(v4 / 3) << 3) + 360) + (uint64_t)(v4 % 3) * 40;
        if (*(uint64_u *)v5 == 0) goto continue_b41;
        v6 = (void *)(v5 + 8);
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) goto continue_b41;
        if (*(uint64_u *)(v5 + 24) == 0) goto continue_b41;
        v8 = *(ptr_u *)(v5 + 32);
        if (v8 == NULL || v8->f0x8_32 == 0) goto continue_b41;
        v9 = a2->f0x0_32;
        if (v9 != 0) {
            v10 = v7->f0x8_32;
            v11 = (void *)a2->f0x8_64;
            v12 = (uint8_t)v10 & 0x7f;
            v13 = v10 >> 7;
            for (;;) {
                v14 = v13 & (v9 - 1);
                v15 = v11 + (uint64_t)v14 * 80;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = (uint16_t)v17;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(v15 + ((uint64_t)v19 << 2) + 16) == v10) {
                            if ((v19 | (v14 << 4)) == -1) goto break_b17;
                            return 1;
                        }
                        v20 = (v18 - 1) & v18;
                        v18 = v20;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
        }
    break_b17:
        v7 = (struct s_143998170_32 *)sub_143e49850(v7->f0x0_32, v7->f0x4_32, (uint8_t)v1);
        if (v7 == NULL) goto continue_b41;
        v21 = (void *)a2->f0x8_64;
        v22 = a2->f0x0_32 << 4;
        if (v22 == 0) {
            v23 = 0;
        } else {
            v23 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v23 >> 4) * 80 + (v23 & 0xf)))) break;
                v24 = v23 + 1;
                if (v22 == v24) {
                    v23 = v22;
                    break;
                }
                v23 = v24;
            }
        }
        v25 = (uint64_t)v22 * 5;
        v26 = (uint64_t)(v23 >> 4) * 80 + ((uint64_t)(v23 & 0xf) << 2);
        if (v26 == v25) goto continue_b41;
        v27 = v7->f0x18_16;
        v28 = v26 + 16;
        do {
            if (v27 != 0) {
                v29 = (struct s_143998170_34 *)v7->f0x10_64;
                v30 = *(uint32_u *)(v21 + v28);
                v31 = v27;
                v32 = v29;
                do {
                    v33 = v31 >> 1;
                    v34 = (void *)v32 + (v33 << 3);
                    v35 = *(uint32_u *)v34;
                    v31 = v35 >= v30 ? v33 : ~v33 + v31;
                    v32 = (struct s_143998170_34 *)(v35 < v30 ? (uint64_t)v34 + 8 : (uint64_t)v32);
                } while ((int64_t)v31 > 0);
                if ((uint64_t)v32 != (uint64_t)v29 + ((uint64_t)v27 << 3) && v32->f0x0_32 == v30 && *(uint32_u *)(*(uint64_u *)v6 + 8) == v32->f0x4_32) {
                    return 1;
                }
            }
            if (v23 == v22) {
                v36 = v22;
                goto continue_b40;
            }
            v36 = v23 + 1;
            for (;;) {
                if (v36 >= v22) {
                    if (v36 == v22) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v36 >> 4) * 80 + (v36 & 0xf)))) goto continue_b40;
                v36 = v36 + 1;
            }
            v36 = v22;
        continue_b40:
            v28 = (uint64_t)(v36 >> 4) * 80 + ((uint64_t)(v36 & 0xf) << 2) + 16;
            v23 = v36;
        } while (v28 != v25 + 16);
    continue_b41:
        v3 = v3 + 1;
    } while (v3 != v2);
    return 0;
}
