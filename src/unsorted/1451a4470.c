#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451a4470.h"
#include "unsorted/140007b80.h"
#include "unsorted/1402e5260.h"
#include "unsorted/141ecc5c0.h"
#include "unsorted/142789f80.h"

uint64_t sub_1451a4470(struct s_1451a4470_0 *a1, struct s_1451a4470_1 *a2)
{
    uint64_t v1, v2, v4, v6, v17;
    uint8_t v3;
    uint32_t v5, v9, v10, v13, v14, v15, v16, v18;
    void *v7, *v11;
    uint128_t v8, v12;
    uint64_t local_28;

    sub_1402e5260(a2, &local_28, 0x2633887d);
    v1 = local_28;
    a1->f0x0_64 = v1;
    sub_1402e5260(a2, &local_28, 0xe12585d1);
    v2 = local_28;
    a1->f0x8_64 = v2;
    v3 = v2 != 0;
    v4 = (v2 & 0xffffffffffffff00) | v3;
    if (((v1 != 0) & v3) != 0) {
        return v4;
    }
    v5 = *(uint32_u *)&g_14a9e8ef8;
    if (v5 == 0) {
        return v4;
    }
    v6 = a2->f0x10_64;
    v7 = *(ptr_u *)&g_14a9e8f00;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = (uint32_t)v6 >> 7;
    for (;;) {
        v10 = v9 & (v5 - 1);
        v11 = v7 + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v11 + 16 + (uint64_t)v15 * 24) != v6) goto continue_1451a452c;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return v16;
                }
                v17 = v15 & 0xf;
                *(uint128_u *)a1 = *(uint128_u *)(v7 + (uint64_t)(v16 >> 4) * 400 + v17 * 24 + 24);
                return v17 * 3;
            continue_1451a452c:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v4 = v10;
            break;
        }
        v9 = v10 + 1;
    }
    return v4;
}
