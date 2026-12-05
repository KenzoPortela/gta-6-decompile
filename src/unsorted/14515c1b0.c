#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14515c1b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140049600.h"
#include "unsorted/14006ba10.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140289570.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144fe37f0.h"

void sub_14515c1b0(struct s_14515c1b0_0 *a1, struct s_14515c1b0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v20;
    struct s_14515c1b0_32 *v2;
    void *v8, *v12;
    uint128_t v9, v13;
    struct s_14515c1b0_34 *v18;
    struct s_144e25a70_0 *v19;
    uint32_t local_24;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14515c1b0_32 *)sub_144fe37f0(v1);
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        a1->f0x0_64 = 0xffffffff00000000;
        return;
    }
    v4 = *(uint32_u *)(*(uint64_u *)&g_146dc9e98 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v2->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & (v3 - 1);
        v12 = v8 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_14515c254;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    a1->f0x0_64 = 0xffffffff00000000;
                    return;
                }
                if (*(uint64_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3)) == 0) {
                    a1->f0x0_64 = 0xffffffff00000000;
                    return;
                }
                v18 = (struct s_14515c1b0_34 *)sub_144e25990(v1);
                if (v18 == NULL) {
                    a1->f0x0_64 = 0xffffffff00000000;
                    return;
                }
                v19 = (struct s_144e25a70_0 *)v18->f0x18_64;
                local_24 = 0xffffffff;
                if ((uint8_t)sub_140289570(a2, 0x1b5fbc3c, &local_24) == 0) {
                    a1->f0x0_64 = 0xffffffff00000000;
                    return;
                }
                sub_144e25ab0(v19, a1, local_24);
                return;
            continue_14515c254:
                v20 = (v15 - 1) & v15;
                v15 = v20;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    a1->f0x0_64 = 0xffffffff00000000;
    return;
}
