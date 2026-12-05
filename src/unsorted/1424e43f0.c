#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424e43f0.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140049600.h"
#include "unsorted/140193d70.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140d11850.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144fe37f0.h"

int8_t sub_1424e43f0(uint32_t a1, uint64_t a2)
{
    struct s_1424e43f0_33 *v1;
    struct s_1424e43f0_34 *v2;
    uint8_t v3;
    uint32_t v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v21, v27, v28;
    void *v9, *v13, *v25;
    uint128_t v10, v14;
    struct s_1424e43f0_36 *v19;
    uint64_t v20, v26;
    struct s_1424e43f0_37 *v22;
    int16_t v23;
    uint16_t v24;

    v1 = *(ptr_u *)(sub_144e25990(a1) + 24);
    v2 = (struct s_1424e43f0_34 *)sub_144fe37f0(a1);
    v3 = 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = v2->f0x30_32;
    if (v4 == 0) {
        return v3;
    }
    v5 = *(uint32_u *)(*(uint64_u *)&g_146c3f980 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & (v4 - 1);
        v13 = v9 + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_1424e44a6;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return v3;
                }
                v19 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                if (v19 == NULL) {
                    return v3;
                }
                v20 = sub_140193d70(v1, a2, 1);
                if ((uint16_t)v20 == 0xffff) {
                    v21 = 0;
                } else {
                    v22 = (struct s_1424e43f0_37 *)v1->f0x1a8_64;
                    v23 = *(uint16_u *)(v22->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v20 * 5) << 4) + 72);
                    if (v23 == -1) {
                        v20 = v23;
                        v21 = 0;
                    } else {
                        v20 = (int64_t)v23 * 112;
                        v21 = *(uint32_u *)(v22->f0x20_64 + v20 + 8);
                    }
                }
                v24 = v19->f0x50_16;
                v3 = 1;
                if (v24 == 0) {
                    return v3;
                }
                v25 = (void *)v19->f0x48_64;
                v26 = 0;
                for (;;) {
                    v27 = *(uint32_u *)(v25 + v26);
                    v3 = v21 != v27;
                    if (v21 == v27) {
                        return v3;
                    }
                    if (((uint64_t)v24 << 2) - 4 == v26) {
                        return v3;
                    }
                    v26 = v26 + 4;
                }
            continue_1424e44a6:
                v28 = (v16 - 1) & v16;
                v16 = v28;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return v3;
}
