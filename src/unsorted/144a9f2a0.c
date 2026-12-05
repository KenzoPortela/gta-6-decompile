#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a9f2a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007340.h"
#include "unsorted/140007b80.h"
#include "unsorted/140049600.h"
#include "unsorted/14006d010.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140d35050.h"
#include "unsorted/143d1d7f0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fe37f0.h"

void sub_144a9f2a0(struct s_144a9f2a0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144a9f2a0_32 *v3;
    uint32_t v4, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v23;
    struct s_144a9f2a0_33 *v5;
    void *v11, *v15;
    uint128_t v12, v16;
    struct s_144a9f2a0_35 *v21;
    struct s_144ec2da0_0 *v22;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9f2a0_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_144a9f2a0_33 *)sub_144fe37f0(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x30_32;
    if (v6 == 0) {
        return;
    }
    v7 = *(uint32_u *)(*(uint64_u *)&g_146dc9d60 + 104);
    v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
    v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
    v10 = (v9 >> 16) ^ v9;
    v11 = (void *)v5->f0x38_64;
    v12 = (uint8_t)v10 & 0x7f;
    v13 = v10 >> 7;
    for (;;) {
        v14 = v13 & (v6 - 1);
        v15 = v11 + (uint64_t)v14 * 144;
        v16 = *(uint128_t *)v15;
        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v17 != 0) {
            v18 = (uint16_t)v17;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) != v7) goto continue_144a9f375;
                v20 = (v14 << 4) | v19;
                if (v20 == -1) {
                    return;
                }
                v21 = *(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(v11 + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3));
                if (v21 == NULL) {
                    return;
                }
                v22 = (struct s_144ec2da0_0 *)sub_144ec2d10(v4);
                if (v22 == NULL || v21->f0x18_8 != 1) {
                    return;
                }
                sub_143d1f340(v22, a2); return;
            continue_144a9f375:
                v23 = (v18 - 1) & v18;
                v18 = v23;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
        v13 = v14 + 1;
    }
    return;
}
