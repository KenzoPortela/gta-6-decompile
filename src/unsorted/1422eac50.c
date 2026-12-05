#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422eac50.h"
#include "unsorted/140054df0.h"
#include "unsorted/140063cc0.h"
#include "unsorted/140591410.h"
#include "unsorted/14100c1d0.h"
#include "unsorted/14127ac00.h"

void sub_1422eac50(struct s_1422eac50_0 *a1, struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_1422eac50_32 *v1;
    uint16_t v2;
    uint64_t v3, v5, v25, v28, v30, v31;
    uint8_t v4, v27;
    struct s_1422eac50_33 *v6;
    uint32_t v7, v8, v9, v10, v11, v12, v15, v16, v19, v21, v22, v23, v26, v29, v32;
    void *v13, *v17, *v20, *v24;
    uint128_t v14, v18;
    uint64_t local_a8;
    uint8_t local_98;
    uint64_t local_90;
    uint32_t local_84;
    uint8_t local_80[5];
    uint8_t local_78[8];
    uint8_t local_70[6];
    uint8_t local_68[6];
    uint8_t local_60[5];
    uint8_t local_58[8];
    uint8_t local_50[6];
    uint8_t local_48[6];

    v1 = (struct s_1422eac50_32 *)a9;
    v2 = v1->f0x4_16;
    v3 = a6;
    v4 = a8;
    v5 = a7;
    v6 = (struct s_1422eac50_33 *)a5;
    v7 = v1->f0x0_32;
    *(uint32_u *)local_50 = 0;
    *(uint16_u *)&local_50[4] = 0xff01;
    *(uint32_u *)local_48 = v7;
    *(uint16_u *)&local_48[4] = v2;
    if ((uint32_t)sub_140592930(&local_84, 4, (v3 & 0xffffffffffffff00) | 5, local_50, v3, v5, v4, local_48) != 0) {
        v8 = a1->f0x20_32;
        if (v8 != 0) {
            v9 = local_84;
            v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
            v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
            v12 = (v11 >> 16) ^ v11;
            v13 = (void *)a1->f0x28_64;
            v14 = (uint8_t)v12 & 0x7f;
            v15 = v12 >> 7;
            for (;;) {
                v16 = v15 & (v8 - 1);
                v17 = v13 + (uint64_t)v16 * 272;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = v17 + 16;
                    v21 = (uint16_t)v19;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(v20 + (v22 << 4)) != v9) goto continue_1422ead78;
                        v23 = (v16 << 4) | v22;
                        if (v23 == -1) goto break_b11;
                        v24 = v13 + (uint64_t)(v23 >> 4) * 272;
                        VCALL(a1, 7)(a1, local_78, v24, v20);
                        v25 = VCALL(a1, 6)(a1);
                        v26 = v6->f0x0_32;
                        *(uint32_u *)local_80 = v26;
                        *(uint8_t *)&local_80[4] = v6->f0x4_8;
                        v27 = v6->f0x5_8;
                        local_90 = (uint64_t)local_78;
                        local_98 = v25;
                        local_a8 = ((v22 & 0xf) << 4) + (uint64_t)v24 + 24;
                        v28 = (uint64_t)local_80;
                        goto L_b13;
                    continue_1422ead78:
                        v29 = (v21 - 1) & v21;
                        v21 = v29;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                v15 = v16 + 1;
            }
        }
    }
break_b11:
    if (a1->f0x10_8 != 1) {
        *(uint32_u *)local_68 = v1->f0x0_32;
        *(uint8_t *)&local_68[4] = v1->f0x4_8;
        *(uint8_t *)&local_68[5] = v1->f0x5_8;
        *(uint32_u *)local_70 = v6->f0x0_32;
        *(uint8_t *)&local_70[4] = v6->f0x4_8;
        v30 = a7;
        *(uint8_t *)&local_70[5] = v6->f0x5_8;
        sub_14100c3a0(a2, a3, a4, local_70, a6, v30, v4, local_68);
        return;
    }
    VCALL(a1, 7)(a1, local_58);
    v31 = VCALL(a1, 6)(a1);
    v32 = v6->f0x0_32;
    *(uint32_u *)local_60 = v32;
    *(uint8_t *)&local_60[4] = v6->f0x4_8;
    v27 = v6->f0x5_8;
    local_90 = (uint64_t)local_58;
    local_98 = v31;
    local_a8 = (uint64_t)a1 + 24;
    v28 = (uint64_t)local_60;
L_b13:
    *(uint8_t *)(v28 + 5) = v27;
    sub_140592930(a2, a3, a4, v28, local_a8, 8, local_98, local_90);
    return;
}
