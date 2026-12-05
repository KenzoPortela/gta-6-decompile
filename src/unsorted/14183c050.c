#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14183c050.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005030.h"
#include "unsorted/1417f2890.h"
#include "unsorted/14183c3e0.h"

void sub_14183c050(void *a1, struct s_14183c050_1 *a2, struct s_14183c050_2 *a3, void *a4)
{
    struct s_14183c050_32 *v1;
    uint32_t v2, v3, v4, v7, v8, v11, v12, v13, v14, v16, v17;
    void *v5, *v9;
    uint128_t v6, v10;
    uint64_t v15;
    uint64_t local_30;

    v1 = *(ptr_u *)a4;
    if (v1 == NULL) {
        return;
    }
    local_30 = v1->f0x20_64;
    v2 = v1->f0x8_32;
    v1->f0x8_32 = v2 - 1;
    if (v2 != 1) {
        *(uint64_u *)a4 = 0;
        return;
    }
    VCALL(v1, 0)(v1, 1);
    VCALL(a1, 11)(a1, &local_30);
    v3 = a2->f0x0_32;
    if (v3 == 0) {
        *(uint64_u *)a4 = 0;
        return;
    }
    v4 = a3->f0x4_32;
    v5 = (void *)a2->f0x8_64;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v3 - 1);
        v9 = v5 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = a3->f0x0_32;
            v13 = (uint16_t)v11;
            for (;;) {
                v14 = ctz32(v13);
                v15 = (uint64_t)v9 + 16 + (v14 << 4);
                if (*(uint32_u *)v15 == v12 && *(uint32_u *)(v15 + 4) == v4) {
                    v16 = v14 | (v8 << 4);
                    if (v16 == -1) {
                        *(uint64_u *)a4 = 0;
                        return;
                    }
                    sub_14183c3e0(a2, v16);
                    *(uint64_u *)a4 = 0;
                    return;
                }
                v17 = (v13 - 1) & v13;
                if (v17 == 0) break;
                v13 = v17;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    *(uint64_u *)a4 = 0;
    return;
}
