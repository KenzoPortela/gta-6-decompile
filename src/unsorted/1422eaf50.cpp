#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422eaf50.h"
#include "unsorted/140054df0.h"
#include "unsorted/140063cc0.h"
#include "unsorted/140591410.h"
#include "unsorted/14100c1d0.h"
#include "unsorted/14127ac00.h"
#include "unsorted/1422eaf40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

struct class_1461ae630 *class_1461ae630::deleting_dtor(uint32_t a2)
{
    ((struct class_1461b1b00 *)((struct class_1461b1b00 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_1422eaf80(struct class_1461c9e70 *a1, struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_1422eaf80_32 *v1;
    uint16_t v2;
    uint64_t v3, v5, v24, v27, v29;
    uint8_t v4, v26;
    struct s_1422eaf80_33 *v6;
    uint32_t v7, v8, v9, v10, v11, v12, v15, v16, v19, v20, v21, v22, v25, v28, v30;
    void *v13, *v17, *v23;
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

    v1 = (struct s_1422eaf80_32 *)a9;
    v2 = v1->f0x4_16;
    v3 = a6;
    v4 = a8;
    v5 = a7;
    v6 = (struct s_1422eaf80_33 *)a5;
    v7 = v1->f0x0_32;
    *(uint32_u *)local_50 = 0;
    *(uint16_u *)&local_50[4] = 0xff01;
    *(uint32_u *)local_48 = v7;
    *(uint16_u *)&local_48[4] = v2;
    if ((uint32_t)sub_140592930(((struct s_14127ac00_0 *)(&local_84)), 4, (v3 & 0xffffffffffffff00) | 5, ((struct s_140063cc0_0 *)(local_50)), v3, v5, v4, ((uint64_t)(local_48))) != 0) {
        v8 = a1->f0x18_32;
        if (v8 != 0) {
            v9 = local_84;
            v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
            v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
            v12 = (v11 >> 16) ^ v11;
            v13 = (void *)a1->f0x20_64;
            v14 = (uint8_t)v12 & 0x7f;
            v15 = v12 >> 7;
            for (;;) {
                v16 = v15 & (v8 - 1);
                v17 = ((char *)(v13)) + (uint64_t)v16 * 144;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = (uint16_t)v19;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 3) + 16) != v9) goto continue_1422eb09f;
                        v22 = (v16 << 4) | v21;
                        if (v22 == -1) goto break_b11;
                        v23 = ((char *)(v13)) + (uint64_t)(v22 >> 4) * 144;
                        a1->vt->vf7__purecall(a1, local_78, v23, v17);
                        v24 = a1->vt->vf6__purecall(a1);
                        v25 = v6->f0x0_32;
                        *(uint32_u *)local_80 = v25;
                        *(uint8_t *)&local_80[4] = v6->f0x4_8;
                        v26 = v6->f0x5_8;
                        local_90 = (uint64_t)local_78;
                        local_98 = v24;
                        local_a8 = (uint64_t)v23 + ((uint64_t)(v21 & 0xf) << 3) + 20;
                        v27 = (uint64_t)local_80;
                        goto L_b13;
                    continue_1422eb09f:
                        v28 = (v20 - 1) & v20;
                        v20 = v28;
                    } while (v20 != 0);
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
        *(uint8_t *)&local_70[5] = v6->f0x5_8;
        sub_14100c3a0(a2, a3, a4, ((struct s_140063cc0_0 *)(local_70)), a6, v5, v4, ((uint64_t)(local_68)));
        return;
    }
    a1->vt->vf7__purecall(a1, local_58);
    v29 = a1->vt->vf6__purecall(a1);
    v30 = v6->f0x0_32;
    *(uint32_u *)local_60 = v30;
    *(uint8_t *)&local_60[4] = v6->f0x4_8;
    v26 = v6->f0x5_8;
    local_90 = (uint64_t)local_58;
    local_98 = v29;
    local_a8 = (uint64_t)a1 + 20;
    v27 = (uint64_t)local_60;
L_b13:
    *(uint8_t *)(v27 + 5) = v26;
    sub_140592930(a2, a3, a4, ((struct s_140063cc0_0 *)(v27)), local_a8, 4, local_98, local_90);
    return;
}

void class_1461b1b00::dtor()
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_20;

    this->vt = ((struct class_1461b1b00_vtbl *)((void *)&g_1461b1b00));
    v1 = (void *)this->f0x20_64;
    v2 = this->f0x18_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 144;
        } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 7) != v3);
        v1 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    sub_144fc9930(&local_20, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_20);
    this->f0x20_64 = 0;
    this->f0x18_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x20_64 = 0;
    return;
}
