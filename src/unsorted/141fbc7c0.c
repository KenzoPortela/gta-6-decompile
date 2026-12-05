#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fbc7c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140c14570.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145ebf620.h"

void *sub_141fbc7c0(struct s_141fbc7c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v17, v19;
    void *v5, *v9, *v16, *v18;
    uint128_t v6, v10;
    uint64_t v15;

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x13070_32;
    if (v1 != 0) {
        v2 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
        v4 = (v3 >> 16) ^ v3;
        v5 = (void *)a1->f0x13078_64;
        v6 = (uint8_t)v4 & 0x7f;
        v7 = v4 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v5 + (uint64_t)v8 * 1296;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + 16 + v13 * 80) != a2) goto continue_141fbc89e;
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) goto break_141fbc8b3;
                    v15 = (v13 & 0xf) * 80 + ((uint64_t)v5 + (uint64_t)(v14 >> 4) * 1296) + 48;
                    v16 = *(ptr_u *)v15;
                    sub_144d9dab0(&g_149df78b0);
                    return v16;
                continue_141fbc89e:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_141fbc8b3:
    v18 = (void *)a1->f0x13098_64;
    v19 = (uint32_t)sub_145ebf620(a1->f0x13090_32, v18, a2);
    if (v19 == -1) {
        v16 = NULL;
        sub_144d9dab0(&g_149df78b0);
        return v16;
    }
    v15 = ((v19 & 0xf) << 6) + ((uint64_t)v18 + (uint64_t)(v19 >> 4) * 1040) + 56;
    v16 = *(ptr_u *)v15;
    sub_144d9dab0(&g_149df78b0);
    return v16;
}
