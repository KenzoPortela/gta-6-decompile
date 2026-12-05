#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bd3350.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400598b0.h"
#include "unsorted/14292b600.h"
#include "unsorted/142ba5a90.h"
#include "unsorted/142bd2960.h"

int32_t sub_142bd3350(struct s_142bd3350_0 *a1, uint32_t a2)
{
    struct s_142bd3350_32 *v1;
    uint32_t v2, v10, v13, v14, v17, v18, v19, v20, v24, v25, v26;
    struct s_142bd2960_0 *v3;
    uint64_t v4, v5, v7, v8, v21, v23, v27, v29;
    struct s_142bd3350_33 *v6;
    struct s_142bd3350_34 *v9;
    void *v11, *v15, *v22, *v28;
    uint128_t v12, v16;
    uint32_t local_54;
    uint8_t local_50[8];
    uint8_t local_48[17];

    local_54 = a2;
    v1 = *(ptr_u *)a1->f0x0_64;
    v2 = v1->f0x9c_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_142bd2960_0 *)a1->f0x10_64;
    v4 = v1->f0xa0_64;
    v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
    do {
        v6 = (struct s_142bd3350_33 *)a1->f0x8_64;
        v7 = v6->f0x0_64;
        v8 = v6->f0x8_64;
        if (v7 == 0) {
            ((fn_t)v8)(local_50, a2, v4);
        } else {
            ((fn_t)v8)(local_50, v7, a2, v4);
        }
        if (*(uint8_t *)local_50 != 1) goto continue_142bd33be;
        v9 = (struct s_142bd3350_34 *)sub_142bd2960(v3, a1->f0x18_64, *(uint8_t *)a1->f0x20_64);
        v10 = v9->f0x0_32;
        if (v10 != 0) {
            v11 = (void *)v9->f0x8_64;
            v12 = (uint8_t)a2 & 0x7f;
            v13 = a2 >> 7;
            for (;;) {
                v14 = v13 & (v10 - 1);
                v15 = v11 + (uint64_t)v14 * 144;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = (uint16_t)v17;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) != a2) goto continue_142bd3436;
                        if ((v19 | (v14 << 4)) == -1) goto break_b21;
                        sub_142ba5a90(v9, local_48, &local_54);
                        v20 = *(uint32_u *)&local_48[12];
                        if (*(uint8_t *)&local_48[16] == 0) {
                            v21 = v20 >> 4;
                            v22 = *(ptr_u *)local_48;
                            v23 = v20 & 0xf;
                        } else {
                            v22 = *(ptr_u *)local_48;
                            v23 = v20 & 0xf;
                            v21 = v20 >> 4;
                            *(uint32_u *)(v22 + v21 * 144 + (v23 << 3) + 16) = a2;
                        }
                        if (*(uint32_u *)(v22 + v21 * 144 + (v23 << 3) + 20) == 17) goto break_b21;
                        return 0;
                    continue_142bd3436:
                        v24 = (v18 - 1) & v18;
                        v18 = v24;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
        }
    break_b21:
        v25 = *(uint32_u *)&local_50[4];
        sub_142ba5a90(v9, local_48, &local_54);
        v26 = *(uint32_u *)&local_48[12];
        if (*(uint8_t *)&local_48[16] == 0) {
            v27 = v26 >> 4;
            v28 = *(ptr_u *)local_48;
            v29 = v26 & 0xf;
        } else {
            v28 = *(ptr_u *)local_48;
            v29 = v26 & 0xf;
            v27 = v26 >> 4;
            *(uint32_u *)(v28 + v27 * 144 + (v29 << 3) + 16) = a2;
        }
        *(uint32_u *)(v28 + v27 * 144 + (v29 << 3) + 20) = v25;
        return 0;
    continue_142bd33be:
        v4 = v4 + 40;
        v5 = v5 - 40;
    } while (v5 != 0);
    return 0;
}
