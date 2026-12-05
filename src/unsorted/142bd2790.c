#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bd2790.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/1400598b0.h"
#include "unsorted/14292b600.h"
#include "unsorted/142ba5a90.h"
#include "unsorted/142bd2960.h"
#include "unsorted/144d9dab0.h"

void sub_142bd2790(struct s_142bd2960_0 *a1, struct s_142bd2790_1 *a2, uint32_t a3)
{
    uint64_t v1, v16, v18, v21, v23;
    uint8_t v2;
    void *v3, *v6, *v10, *v17, *v22;
    struct s_142bd2790_32 *v4;
    uint32_t v5, v8, v9, v12, v13, v14, v15, v19, v20;
    uint128_t v7, v11;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = a3;
    v1 = VCALL(a2, 36)(a2);
    if (v1 == 0) {
        return;
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a95df40 + 192);
    if (v2 == 255) {
        return;
    }
    if (*(uint64_u *)(v1 + ((uint64_t)v2 << 3) + 16) == 0) {
        return;
    }
    v3 = (void *)a1 + 360;
    sub_140004b40(v3);
    v4 = (struct s_142bd2790_32 *)sub_142bd2960(a1, a2, 0);
    v5 = v4->f0x0_32;
    if (v5 != 0) {
        v6 = (void *)v4->f0x8_64;
        v7 = (uint8_t)a3 & 0x7f;
        v8 = a3 >> 7;
        for (;;) {
            v9 = v8 & (v5 - 1);
            v10 = v6 + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != a3) goto continue_142bd2857;
                    if ((v14 | (v9 << 4)) == -1) goto break_b17;
                    sub_142ba5a90(v4, local_38, &local_3c);
                    v15 = *(uint32_u *)&local_38[12];
                    if (*(uint8_t *)&local_38[16] == 0) {
                        v16 = v15 >> 4;
                        v17 = *(ptr_u *)local_38;
                        v18 = v15 & 0xf;
                    } else {
                        v17 = *(ptr_u *)local_38;
                        v18 = v15 & 0xf;
                        v16 = v15 >> 4;
                        *(uint32_u *)(v17 + v16 * 144 + (v18 << 3) + 16) = a3;
                    }
                    if (*(uint32_u *)(v17 + v16 * 144 + (v18 << 3) + 20) == 17) goto break_b17;
                    sub_144d9dab0(v3); return;
                continue_142bd2857:
                    v19 = (v13 - 1) & v13;
                    v13 = v19;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b17:
    sub_142ba5a90(v4, local_38, &local_3c);
    v20 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v21 = v20 >> 4;
        v22 = *(ptr_u *)local_38;
        v23 = v20 & 0xf;
    } else {
        v22 = *(ptr_u *)local_38;
        v23 = v20 & 0xf;
        v21 = v20 >> 4;
        *(uint32_u *)(v22 + v21 * 144 + (v23 << 3) + 16) = a3;
    }
    *(uint32_u *)(v22 + v21 * 144 + (v23 << 3) + 20) = 17;
    sub_144d9dab0(v3); return;
}
