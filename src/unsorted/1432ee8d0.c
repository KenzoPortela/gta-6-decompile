#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432ee8d0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14130fb60.h"

void *sub_1432ee8d0(struct s_1432ee8d0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v20, v25;
    void *v2, *v6, *v24;
    uint128_t v3, v7;
    uint64_t v12, v14, v15, v22;
    int64_t v16, v17, v18;
    int32_t v19, v23;
    struct s_1432ee8d0_32 *v21;

    v1 = a1->f0x30_32;
    if (v1 == 0) {
        return (void *)a1->f0x28_64;
    }
    v2 = (void *)a1->f0x38_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 528;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (v10 << 5)) != a2) goto continue_1432ee936;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return (void *)a1->f0x28_64;
                }
                v12 = ((v10 & 0xf) << 5) + ((uint64_t)v2 + (uint64_t)(v11 >> 4) * 528);
                v13 = *(uint32_u *)(v12 + 28);
                if (v13 == 0) {
                    return (void *)a1->f0x28_64;
                }
                if (v13 != 1) {
                    v14 = *(uint64_u *)a3;
                    v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
                    v16 = (uint32_t)v15 & 0x7fffffff;
                    v17 = *(int32_u *)(v12 + 40);
                    v18 = v16 / v17;
                    if ((int32_t)v18 != v18) __trap("de");
                    v19 = v16 % v17;
                    *(uint64_u *)a3 = v15;
                    v20 = 0;
                    v21 = *(ptr_u *)(v12 + 32);
                    v22 = v13;
                    for (;;) {
                        v23 = v20 + v21->f0x8_32;
                        if (v23 <= v19) goto continue_1432ee9cd;
                        v24 = (void *)v21->f0x0_64;
                        if (v24 != NULL) {
                            return v24;
                        }
                        return (void *)a1->f0x28_64;
                    continue_1432ee9cd:
                        if (v22 == 1) {
                            return (void *)a1->f0x28_64;
                        }
                        v20 = v23;
                        v21 = (void *)v21 + 16;
                        v22 = v22 - 1;
                    }
                }
                v21 = *(ptr_u *)(v12 + 32);
                v24 = (void *)v21->f0x0_64;
                if (v24 != NULL) {
                    return v24;
                }
                return (void *)a1->f0x28_64;
            continue_1432ee936:
                v25 = (v9 - 1) & v9;
                v9 = v25;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return (void *)a1->f0x28_64;
}
