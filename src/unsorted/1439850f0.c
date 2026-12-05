#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439850f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14065fa70.h"

void sub_1439850f0(struct s_1439850f0_0 *a1, uint32_t a2)
{
    struct s_143985130_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_143985130_0 *)sub_14065fa70(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_143985130(v1, a2); return;
        }
    }
    return;
}

void sub_143985130(struct s_143985130_0 *a1, uint32_t a2)
{
    struct s_143985130_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v14, v18;
    void *v3, *v7, *v15, *v17;
    uint128_t v4, v8;
    uint64_t v13, v16;

    v1 = (struct s_143985130_32 *)a1->f0xf0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 24) != a2) goto continue_1439851ac;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                v13 = (uint64_t)v3 + (uint64_t)(v12 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24;
                v14 = *(uint32_u *)(v13 + 28);
                if (v14 == 0) {
                    return;
                }
                v15 = *(ptr_u *)(v13 + 32);
                v16 = 0;
                for (;;) {
                    v17 = *(ptr_u *)(v15 + v16);
                    if (v17 != NULL) {
                        VCALL(v17, 1)(v17, a1->f0x8_64 & 0xfffffffffffffff0);
                    }
                    v16 = v16 + 8;
                    if ((uint64_t)v14 << 3 == v16) {
                        return;
                    }
                }
            continue_1439851ac:
                v18 = (v10 - 1) & v10;
                v10 = v18;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
