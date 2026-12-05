#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422ebf60.h"
#include "unsorted/140054df0.h"
#include "unsorted/140063cc0.h"
#include "unsorted/140591410.h"
#include "unsorted/14100c1d0.h"
#include "unsorted/14127ac00.h"
#include "unsorted/1422ebef0.h"

void class_1461b1850::vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_1422ebf60_32 *v1;
    uint16_t v2;
    uint8_t v3, v21, v24;
    uint64_t v4, v5, v22;
    struct s_1422ebf60_33 *v6;
    uint32_t v7, v8, v9, v12, v13, v16, v17, v18, v19, v20, v23;
    void *v10, *v14;
    uint128_t v11, v15;
    uint64_t local_a8;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[6];
    uint8_t local_78[6];
    uint8_t local_70[6];
    uint8_t local_68[6];
    uint8_t local_60[6];
    uint8_t local_58[6];
    uint8_t local_50[6];
    uint8_t local_48[6];

    v1 = (struct s_1422ebf60_32 *)a9;
    v2 = v1->f0x4_16;
    v3 = a8;
    v4 = a7;
    v5 = a6;
    v6 = (struct s_1422ebf60_33 *)a5;
    v7 = v1->f0x0_32;
    *(uint32_u *)local_50 = 12;
    local_88 = 0;
    *(uint16_u *)&local_50[4] = 2049;
    *(uint32_u *)local_48 = v7;
    *(uint16_u *)&local_48[4] = v2;
    if ((uint32_t)sub_140592930(((struct s_14127ac00_0 *)(&local_88)), 4, ((uint64_t)local_48 & 0xffffffffffffff00) | 11, ((struct s_140063cc0_0 *)(local_50)), v5, v4, v3, ((uint64_t)(local_48))) != 0) {
        v8 = this->f0x18_32;
        if (v8 != 0) {
            v9 = local_88;
            v10 = (void *)this->f0x20_64;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & (v8 - 1);
                v14 = ((char *)(v10)) + (uint64_t)v13 * 144;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v9) goto continue_1422ec066;
                        v19 = (v13 << 4) | v18;
                        if (v19 == -1) goto break_b11;
                        v20 = *(uint32_u *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20);
                        *(uint32_u *)local_78 = 12;
                        *(uint16_u *)&local_78[4] = 2049;
                        local_84 = v20;
                        *(uint32_u *)local_80 = v6->f0x0_32;
                        *(uint8_t *)&local_80[4] = v6->f0x4_8;
                        v21 = v6->f0x5_8;
                        local_90 = (uint64_t)local_78;
                        local_a8 = (uint64_t)&local_84;
                        *(uint8_t *)&local_80[5] = v21;
                        v22 = (uint64_t)local_80;
                        goto L_b13;
                    continue_1422ec066:
                        v23 = (v17 - 1) & v17;
                        v17 = v23;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
        }
    }
break_b11:
    if (this->f0x10_8 != 1) {
        *(uint32_u *)local_68 = v1->f0x0_32;
        *(uint8_t *)&local_68[4] = v1->f0x4_8;
        *(uint8_t *)&local_68[5] = v1->f0x5_8;
        *(uint32_u *)local_70 = v6->f0x0_32;
        *(uint8_t *)&local_70[4] = v6->f0x4_8;
        *(uint8_t *)&local_70[5] = v6->f0x5_8;
        sub_14100c3a0(a2, a3, a4, ((struct s_140063cc0_0 *)(local_70)), a6, v4, v3, ((uint64_t)(local_68)));
        return;
    }
    *(uint32_u *)local_58 = 12;
    *(uint16_u *)&local_58[4] = 2049;
    *(uint32_u *)local_60 = v6->f0x0_32;
    *(uint8_t *)&local_60[4] = v6->f0x4_8;
    v24 = v6->f0x5_8;
    local_90 = (uint64_t)local_58;
    local_a8 = (uint64_t)this + 20;
    *(uint8_t *)&local_60[5] = v24;
    v22 = (uint64_t)local_60;
L_b13:
    sub_140592930(a2, a3, a4, ((struct s_140063cc0_0 *)(v22)), local_a8, 4, 11, local_90);
    return;
}
