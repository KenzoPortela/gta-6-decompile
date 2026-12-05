#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14404d400.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14023cb90.h"
#include "unsorted/14066d670.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fd8e70.h"

int8_t sub_14404d400(void *a1, struct s_14404d400_1 *a2)
{
    struct s_14404d400_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v20, v21, v23, v28, v31;
    void *v9, *v13, *v22, *v24, *v26, *v29;
    uint128_t v10, v14;
    struct s_14404d400_33 *v19;
    uint64_t v25, v27, v30;
    uint64_t local_28;

    v1 = *(ptr_u *)&g_14a9ec948;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = *(uint32_u *)&g_14999e580;
    if (v3 == 0) {
        return 0;
    }
    v4 = v2 & 0x1ffff;
    v5 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = *(ptr_u *)&g_14999e588;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & (v3 - 1);
        v13 = v9 + (uint64_t)v12 * 272;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + 16 + (v17 << 4)) != v5) goto continue_14404d4c6;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return 0;
                }
                v19 = *(ptr_u *)(v9 + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24);
                if (v19->f0x4_32 == 0) {
                    return 0;
                }
                sub_144fd9dd0(&local_28, sub_14023cb90());
                v20 = v19->f0x4_32;
                if (a2->f0x0_32 >= v20) {
                    v21 = v20;
                } else {
                    v22 = (void *)sub_144d9c140(4, (uint64_t)v20 << 2);
                    v23 = a2->f0x4_32;
                    if (v23 != 0) {
                        v24 = (void *)a2->f0x8_64;
                        if (v23 != 1) {
                            memcpy(v22, v24, (uint64_t)v23 << 2);
                        } else {
                            *(uint32_u *)v22 = *(uint32_u *)v24;
                        }
                    }
                    v25 = a2->f0x8_64;
                    if (v25 != 0) {
                        sub_144d9c130(v25);
                    }
                    a2->f0x8_64 = (uint64_t)v22;
                    a2->f0x0_32 = v20;
                    v21 = v19->f0x4_32;
                }
                if (v21 != 0) {
                    v26 = (void *)v19->f0x8_64;
                    v27 = 0;
                    do {
                        v28 = a2->f0x4_32;
                        v29 = (void *)a2->f0x8_64;
                        a2->f0x4_32 = v28 + 1;
                        v30 = v27 + 16;
                        *(uint32_u *)(v29 + ((uint64_t)v28 << 2)) = *(uint32_u *)(v26 + v27);
                        v27 = v30;
                    } while ((uint64_t)v21 << 4 != v27);
                }
                sub_144fd9d80(local_28);
                return 1;
            continue_14404d4c6:
                v31 = (v16 - 1) & v16;
                v16 = v31;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return 0;
}
