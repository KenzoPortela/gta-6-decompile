#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142500120.h"
#include "unsorted/140001000.h"
#include "unsorted/14002d130.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1438fdea0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144fe37f0.h"

void sub_142500120(struct s_142500120_0 *a1, uint128_t a2)
{
    struct s_142500120_32 *v1;
    struct s_142500120_33 *v2;
    struct s_142500120_34 *v3;
    uint32_t v4, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v20, v24;
    struct s_142500120_36 *v5;
    void *v10, *v14, *v22;
    uint128_t v11, v15;
    uint16_t v21;
    uint64_t v23;

    v1 = (struct s_142500120_32 *)a1->f0x10_64;
    v2 = (struct s_142500120_33 *)sub_144e258f0(v1);
    if (v2 != NULL && v2->f0x156_8 == 1) {
        return;
    }
    v3 = (struct s_142500120_34 *)sub_144fe37f0(v1->f0x9c_32);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = *(uint32_u *)(*(uint64_u *)&g_146dc9d60 + 104);
        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (void *)v3->f0x38_64;
        v11 = (uint8_t)v9 & 0x7f;
        v12 = v9 >> 7;
        for (;;) {
            v13 = v12 & (v4 - 1);
            v14 = v10 + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v6) goto continue_1425001e9;
                    v19 = (v13 << 4) | v18;
                    if (v19 == -1) {
                        v5 = NULL;
                        goto break_b13;
                    }
                    v5 = *(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v10 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3));
                    goto break_b13;
                continue_1425001e9:
                    v20 = (v17 - 1) & v17;
                    v17 = v20;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v5 = NULL;
                break;
            }
            v12 = v13 + 1;
        }
    }
break_b13:
    if (VCALL(v1, 21)(v1)   == 0) {
        return;
    }
    v21 = v5->f0x10_16;
    if (v21 == 0) {
        return;
    }
    v22 = (void *)v5->f0x8_64;
    v23 = v21;
    while (*(uint32_u *)v22 != 2) {
        if (v23 == 1) {
            return;
        }
        v22 = v22 + 56;
        v23 = v23 - 1;
    }
    v24 = *(uint32_u *)(v22 + 4);
    if (v24 != 0) {
        sub_1438fdf30(a1->f0x10_64, v24, a2, 0); return;
    }
    return;
}
