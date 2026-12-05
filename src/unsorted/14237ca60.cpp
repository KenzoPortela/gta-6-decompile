#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14237ca60.h"
#include "unsorted/140054df0.h"
#include "unsorted/140063cc0.h"
#include "unsorted/140591410.h"
#include "unsorted/14100c1d0.h"
#include "unsorted/14127ac00.h"

void class_1461cd650::vf3(uint64_t a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_14237ca60_32 *v1;
    uint16_t v2;
    uint8_t v3, v25;
    uint64_t v4, v5, v7, v8, v23, v26, v28, v29, v31;
    struct s_14237ca60_33 *v6;
    uint32_t v9, v10, v11, v12, v13, v15, v16, v19, v20, v21, v22, v24, v27, v32;
    uint128_t v14, v18;
    void *v17;
    struct s_14127ac00_0 *v30;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8;
    uint64_t local_b0;
    uint8_t local_99;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_84;
    uint8_t local_80[5];
    uint8_t local_78[8];
    uint8_t local_70[6];
    uint8_t local_68[6];
    uint8_t local_60[5];
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint8_t local_48[6];

    v1 = (struct s_14237ca60_32 *)a9;
    v2 = v1->f0x4_16;
    v3 = a8;
    v4 = a7;
    v5 = a6;
    v6 = (struct s_14237ca60_33 *)a5;
    local_98 = a2;
    local_99 = a4;
    local_90 = a3;
    *(uint32_u *)local_48 = v1->f0x0_32;
    *(uint16_u *)&local_48[4] = v2;
    this->vt->vf7__purecall(this, local_50);
    v7 = this->vt->vf6__purecall(this);
    if ((uint32_t)sub_140592930(((struct s_14127ac00_0 *)(&local_84)), 4, (uint32_t)v7, ((struct s_140063cc0_0 *)(local_50)), v5, v4, v3, ((uint64_t)(local_48))) == 0) {
        v8 = __clobbered_r8;
    } else {
        v9 = this->f0x18_32;
        if (v9 == 0) {
            v8 = __clobbered_r8;
        } else {
            v10 = local_84;
            v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
            v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
            v13 = (v12 >> 16) ^ v12;
            v8 = this->f0x20_64;
            v14 = (uint8_t)v13 & 0x7f;
            v15 = v13 >> 7;
            for (;;) {
                v16 = v15 & (v9 - 1);
                v17 = (void *)(v8 + (uint64_t)v16 * 144);
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = (uint16_t)v19;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 3) + 16) != v10) goto continue_14237cb9a;
                        v22 = (v16 << 4) | v21;
                        if (v22 == -1) goto break_b11;
                        this->vt->vf9__purecall(this, local_78);
                        v23 = this->vt->vf8__purecall(this);
                        v24 = v6->f0x0_32;
                        *(uint32_u *)local_80 = v24;
                        *(uint8_t *)&local_80[4] = v6->f0x4_8;
                        v25 = v6->f0x5_8;
                        local_b0 = (uint64_t)local_78;
                        local_b8 = v23;
                        local_c8 = v8 + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20;
                        local_c0 = 8;
                        v26 = (uint64_t)local_80;
                        goto L_b13;
                    continue_14237cb9a:
                        v27 = (v20 - 1) & v20;
                        v20 = v27;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                v15 = v16 + 1;
            }
        }
    }
break_b11:
    if (this->f0x10_8 != 1) {
        v28 = local_90;
        v29 = (v8 & 0xffffffffffffff00) | local_99;
        *(uint32_u *)local_68 = v1->f0x0_32;
        *(uint8_t *)&local_68[4] = v1->f0x4_8;
        *(uint8_t *)&local_68[5] = v1->f0x5_8;
        *(uint32_u *)local_70 = v6->f0x0_32;
        *(uint8_t *)&local_70[4] = v6->f0x4_8;
        v30 = (struct s_14127ac00_0 *)local_98;
        *(uint8_t *)&local_70[5] = v6->f0x5_8;
        sub_14100c3a0(v30, v28, v29, ((struct s_140063cc0_0 *)(local_70)), v5, v4, v3, ((uint64_t)(local_68)));
        return;
    }
    this->vt->vf9__purecall(this, local_58);
    v31 = this->vt->vf8__purecall(this);
    v32 = v6->f0x0_32;
    *(uint32_u *)local_60 = v32;
    *(uint8_t *)&local_60[4] = v6->f0x4_8;
    v25 = v6->f0x5_8;
    local_b0 = (uint64_t)local_58;
    local_b8 = v31;
    local_c8 = (uint64_t)this + 17;
    local_c0 = 1;
    v26 = (uint64_t)local_60;
L_b13:
    *(uint8_t *)(v26 + 5) = v25;
    sub_140592930(((struct s_14127ac00_0 *)(local_98)), local_90, (__clobbered_r8 & 0xffffffffffffff00) | local_99, ((struct s_140063cc0_0 *)(v26)), local_c8, local_c0, local_b8, local_b0);
    return;
}
