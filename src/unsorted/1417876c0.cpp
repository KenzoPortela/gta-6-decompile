#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417876c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14021fda0.h"
#include "unsorted/140e28840.h"
#include "unsorted/14487b590.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"
#include "unsorted/14525fbb0.h"
#include "unsorted/1454f86a0.h"
#include "unsorted/1455db8cc.h"

uint64_t class_146705830::vf14()
{
    void *v1;
    struct s_1417876c0_32 *v2;
    uint128_t v3, v4;
    float v5;
    uint64_t v6;
    uint64_t local_30;

    if (this->f0x98_64 != 0) {
        v1 = ((char *)((void *)this)) + 80;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 38) != 0) {
            sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_30);
            if (local_30 != 0) {
                return 5;
            }
        }
        sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_30);
        v2 = (struct s_1417876c0_32 *)local_30;
        if (v2->f0xb4_32 != 1) {
            v3 = sub_145100b40(((struct class_146707380 *)(this)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v4);
            v5 = as_f32((uint32_t)v4) - as_f32((uint32_t)v3) + (float)v2->f0x20_f64;
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v4, as_u32(v5), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v5)) {
                v6 = this->f0x98_64 + 32;
                *(uint32_u *)v6 = *(uint32_u *)v6 | 0x80;
            }
        }
        return sub_1417877c0(((struct s_1417876c0_33 *)(this->f0x98_64)));
    }
    return 0;
}

uint64_t sub_1417877c0(struct s_1417877c0_0 *a1)
{
    struct s_1417877c0_35 *v1;
    struct s_1417877c0_36 *v2;
    uint32_t v3, v7;
    uint64_t v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint64_t local_140;
    uint8_t local_138[28];
    uint8_t local_11c[20];
    uint8_t local_f9[89];
    uint8_t local_91[90];

    *(uint64_u *)&local_138[8] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_138[16] = 0;
    }
    *(uint32_u *)&local_138[24] = 0;
    sub_14525fbb0(local_11c);
    *(uint64_u *)&local_11c[8] = 0;
    *(uint32_u *)&local_11c[16] = 0;
    *(uint64_u *)&local_f9[81] = 0;
    *(uint128_u *)&local_f9[65] = 0;
    *(uint128_u *)&local_91[65] = 0;
    *(uint128_u *)&local_91[74] = 0;
    v1 = (struct s_1417877c0_35 *)a1->f0x8_64;
    *(uint32_u *)local_138 = v1->f0x8_32;
    v2 = (struct s_1417877c0_36 *)a1->f0x18_64;
    sub_1454f86a0(((struct s_140005030_32 *)(&local_140)), v2->f0x60_32, 0);
    *(uint64_u *)local_11c = local_140;
    *(uint32_u *)&local_11c[8] = 0;
    *(uint8_t *)&local_11c[17] = (uint8_t)sub_145228e20(((struct s_14023d040_32 *)(v2->f0x8_64)), v2->f0x48_32);
    v3 = v2->f0x80_64;
    if (((uint8_t)v3 & 0x40) != 0) {
        v4 = 64;
    } else {
        v4 = (v1->f0x20_32 << 3) & 0x40;
    }
    v5 = *(uint64_u *)&local_138[16];
    if ((v3 >> 22) & 1) {
        v6 = 0x400000;
    } else {
        v6 = (v1->f0x20_32 & 0x10) << 18;
    }
    v7 = v1->f0x20_32;
    v8 = (v5 & 0xffffffffffbbfdb7) | v4 | v6;
    v9 = (int32_t)(v7 << 24);
    v10 = (uint32_t)((uint8_t)v8 ^ (((a1->f0x20_32 & 0x80) | (v7 & 2)) != 0)) & 1;
    v11 = (((v5 ^ v9) & 0x200000000) | v10) ^ ((v3 & 8) | ((v3 >> 18) & 1 ? 0x40000 : (uint64_t)((v7 & 0x40) << 12)) | ((v8 & 0xfffffffffffbfdf7) | ((v3 >> 9) & 1 ? 512 : (uint64_t)((v7 & 0x20) << 4))));
    *(uint64_u *)&local_138[16] = v11;
    v12 = (uint64_t)local_f9 & 0xfffffffffffffff0;
    if (v12 == 0) {
        *(ptr_u *)&local_f9[65] = (void *)sub_14487bf70;
        *(ptr_u *)&local_f9[73] = (void *)sub_1401167b0;
        *(ptr_u *)&local_f9[81] = (void *)sub_140004380;
        v13 = (uint64_t)local_91 & 0xfffffffffffffff0;
    } else {
        *(ptr_u *)v12 = a1;
        v14 = *(uint64_u *)&local_91[81];
        *(ptr_u *)&local_f9[65] = (void *)sub_14487bf70;
        *(ptr_u *)&local_f9[73] = (void *)sub_1401167b0;
        *(ptr_u *)&local_f9[81] = (void *)sub_140004380;
        v13 = (uint64_t)local_91 & 0xfffffffffffffff0;
        if (v14 != 0) {
            ((fn_t)v14)(v13, v10, v9, v11);
        }
    }
    if (v13 != 0) {
        *(ptr_u *)v13 = a1;
    }
    *(ptr_u *)&local_91[65] = (void *)sub_14487bf80;
    *(ptr_u *)&local_91[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_91[81] = (void *)sub_140004380;
    v15 = sub_140e3d690(((struct class_14670d520 *)(((char *)((void *)a1)) + 40)), ((struct s_140e3d940_0 *)(local_138)));
    v16 = *(uint64_u *)&local_91[81];
    if (v16 != 0) {
        ((fn_t)v16)(v13);
    }
    v17 = *(uint64_u *)&local_f9[81];
    if (v17 != 0) {
        ((fn_t)v17)(v12);
    }
    return (uint64_t)((uint32_t)v15 == 0) * 3 + 2;
}
