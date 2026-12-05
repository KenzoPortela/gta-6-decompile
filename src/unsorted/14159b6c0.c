#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14159b6c0.h"
#include "unsorted/140005d90.h"
#include "unsorted/14003b530.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1418e4cd0.h"

void *sub_14159b6c0(struct s_14159b6c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v7, v8, v11, v12, v13, v14, v15;
    void *v2, *v3, *v5, *v9;
    uint128_t v6, v10;
    uint32_t local_20;
    uint32_t local_1c;

    local_1c = a2;
    sub_1418e4ea0(&local_20, &local_1c);
    v1 = local_20;
    if ((uint8_t)sub_1418e4e30(v1) != 0) {
        v2 = *(ptr_u *)sub_14003b530(&g_14abcc4b8, v1);
        if (v2 != NULL) {
            v3 = *(ptr_u *)v2;
            if (v3 != NULL) {
                return v3;
            }
        }
    }
    v4 = a1->f0x8_32;
    if (v4 == 0) {
        return NULL;
    }
    v5 = (void *)a1->f0x10_64;
    v6 = (uint8_t)a2 & 0x7f;
    v7 = a2 >> 7;
    for (;;) {
        v8 = v7 & (v4 - 1);
        v9 = v5 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (v13 << 4)) != a2) goto continue_14159b770;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(v5 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
            continue_14159b770:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            return NULL;
        }
        v7 = v8 + 1;
    }
}
