#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424e4230.h"
#include "unsorted/140001000.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140193d70.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1404e8620.h"
#include "unsorted/141205680.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144ed25d0.h"
#include "unsorted/144fe37f0.h"

int8_t sub_1424e4230(struct s_1424e4230_0 *a1, uint64_t a2, struct s_1424e4230_2 *a3)
{
    uint32_t v1, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v21, v27;
    struct s_1424e4230_33 *v2;
    struct s_1424e4230_34 *v3;
    void *v9, *v13, *v25, *v26;
    uint128_t v10, v14;
    struct s_1424e4230_36 *v19;
    uint16_t v20, v24;
    struct s_1424e4230_37 *v22;
    int16_t v23;
    uint8_t v28;

    v1 = a1->f0x9c_32;
    v2 = *(ptr_u *)(sub_144e25990(v1) + 24);
    v3 = (struct s_1424e4230_34 *)sub_144fe37f0(v1);
    if (v3 != NULL) {
        v4 = v3->f0x30_32;
        if (v4 != 0) {
            v5 = *(uint32_u *)(*(uint64_u *)&g_146c3f980 + 104);
            v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (void *)v3->f0x38_64;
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
                        if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_1424e42ef;
                        v18 = (v12 << 4) | v17;
                        if (v18 == -1) goto break_b18;
                        v3 = (struct s_1424e4230_34 *)v3->f0x28_64;
                        v19 = *(ptr_u *)((void *)v3 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                        if (v19 == NULL) goto break_b18;
                        v20 = (uint16_t)sub_140193d70(v2, a2, 1);
                        if (v20 == 0xffff) {
                            v21 = 0;
                        } else {
                            v22 = (struct s_1424e4230_37 *)v2->f0x1a8_64;
                            v23 = *(uint16_u *)(v22->f0x28_64 + ((uint32_t)((uint64_t)v20 * 5) << 4) + 72);
                            if (v23 == -1) {
                                v21 = 0;
                            } else {
                                v21 = *(uint32_u *)(v22->f0x20_64 + (int64_t)v23 * 112 + 8);
                            }
                        }
                        v24 = v19->f0x40_16;
                        if (v24 == 0) {
                            v3 = (struct s_1424e4230_34 *)(uint64_t)v24;
                            goto break_b18;
                        }
                        v25 = (void *)v19->f0x38_64;
                        v3 = (struct s_1424e4230_34 *)(uint64_t)((uint32_t)v24 << 2);
                        v26 = NULL;
                        for (;;) {
                            if (v21 == *(uint32_u *)(v25 + (uint64_t)v26)) {
                                return 0;
                            }
                            v26 = v26 + 4;
                            if (v3 == v26) goto break_b18;
                        }
                    continue_1424e42ef:
                        v27 = (v16 - 1) & v16;
                        v16 = v27;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
        }
    }
break_b18:
    if (a3 == NULL) {
        return 1;
    }
    v3 = (struct s_1424e4230_34 *)sub_144ed25d0(a3->f0x9c_32);
    if ((uint8_t)(uint64_t)v3 != 0) {
        v28 = a1->f0xfa_8 - 9;
        if (v28 > 2) {
            v3 = (struct s_1424e4230_34 *)(((uint64_t)v3 & 0xffffffffffffff00) | v28);
        } else {
            v3 = (struct s_1424e4230_34 *)a1->f0x20_64;
            if (v3 != NULL && (v3->f0x417_8 & 1) != 0) {
                return 0;
            }
        }
    }
    return 1;
}
