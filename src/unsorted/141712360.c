#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141712360.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140260530.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/1404dacd0.h"
#include "unsorted/145258940.h"
#include "unsorted/1452d2e40.h"
#include "unsorted/14552d140.h"
#include "unsorted/145535110.h"

int8_t sub_141712360(uint64_t a1, void *a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v18, v19, v22, v23, v26, v27, v28, v29, v32;
    void *v2, *v6, *v20, *v24;
    uint128_t v3, v7, v21, v25;
    struct s_141712360_34 *v12;
    struct s_141712360_35 *v14;
    uint64_t v15;
    uint16_t v16;
    uint8_t v17, v31;
    struct s_141712360_32 *v30;
    uint64_t local_40;
    uint128_t local_38;

    v1 = *(uint32_u *)&g_14a922d08;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a922d10;
        v3 = (uint8_t)a1 & 0x7f;
        v4 = (uint32_t)a1 >> 7;
        for (;;) {
            v5 = v4 & (v1 - 1);
            v6 = v2 + (uint64_t)v5 * 272;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                for (;;) {
                    v10 = ctz32(v9);
                    if (*(uint64_u *)(v6 + 16 + (v10 << 4)) == a1) {
                        v11 = (v5 << 4) | v10;
                        if (v11 == -1) goto break_b4;
                        v12 = *(ptr_u *)(v2 + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24);
                        if (v12 == NULL) goto break_b4;
                        local_38 = *(uint128_u *)((void *)v12 + 8);
                        sub_145258940(&local_38, &local_40);
                        v13 = (uint32_t)sub_145535110(local_40);
                        if (v13 == -1) goto break_b4;
                        v14 = *(ptr_u *)(((v13 & 0xf) << 4) + ((uint64_t)(v13 >> 4) * 272 + *(uint64_u *)&g_14a922c10) + 24);
                        if (v14 == NULL) goto break_b4;
                        v15 = sub_1452d2e40(v14->f0x20_8);
                        if ((uint8_t)v15 == 0) goto break_b4;
                        v16 = v12->f0x20_16;
                        v17 = 1;
                        *(uint16_u *)a2 = v16;
                        return v17;
                    }
                    v18 = (v9 - 1) & v9;
                    if (v18 == 0) break;
                    v9 = v18;
                }
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    }
break_b4:
    v19 = *(uint32_u *)&g_14a922d90;
    if (v19 == 0) {
        v16 = 0;
        v17 = 0;
        *(uint16_u *)a2 = v16;
        return v17;
    }
    v20 = *(ptr_u *)&g_14a922d98;
    v21 = (uint8_t)a1 & 0x7f;
    v22 = (uint32_t)a1 >> 7;
    for (;;) {
        v23 = v22 & (v19 - 1);
        v24 = v20 + (uint64_t)v23 * 272;
        v25 = *(uint128_t *)v24;
        v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v26 != 0) {
            v27 = (uint16_t)v26;
            do {
                v28 = ctz32(v27);
                if (*(uint64_u *)(v24 + 16 + (v28 << 4)) != a1) goto continue_141712430;
                v29 = (v23 << 4) | v28;
                if (v29 == -1) {
                    v16 = 0;
                    v17 = 0;
                    *(uint16_u *)a2 = v16;
                    return v17;
                }
                v30 = *(ptr_u *)(v20 + (uint64_t)(v29 >> 4) * 272 + ((v28 & 0xf) << 4) + 24);
                if (v30 == NULL) {
                    v16 = 0;
                    v17 = 0;
                    *(uint16_u *)a2 = v16;
                    return v17;
                }
                v31 = *(uint8_t *)(sub_14552d140(v30->f0x0_64) + 32);
                v15 = sub_1452d2e40(v31);
                if ((uint8_t)v15 == 0) {
                    v16 = 0;
                    v17 = 0;
                    *(uint16_u *)a2 = v16;
                    return v17;
                }
                v16 = v30->f0x8_16;
                v17 = 1;
                *(uint16_u *)a2 = v16;
                return v17;
            continue_141712430:
                v32 = (v27 - 1) & v27;
                v27 = v32;
            } while (v27 != 0);
        }
        if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
        v22 = v23 + 1;
    }
    v16 = 0;
    v17 = 0;
    *(uint16_u *)a2 = v16;
    return v17;
}
