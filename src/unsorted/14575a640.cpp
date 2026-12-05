#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14575a640.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140054df0.h"
#include "unsorted/140428180.h"
#include "unsorted/140688af0.h"
#include "unsorted/140f7c7b0.h"
#include "unsorted/1416471a0.h"
#include "unsorted/141647940.h"
#include "unsorted/14501f4a0.h"

void class_146300bf0::sub_14575a640(struct s_14575a640_1 *a2, uint16_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v7;
    uint16_t v2, v3, v16;
    int32_t v4;
    bool v5;
    uint64_t v6, v13, v14;
    struct class_1461e0498 *v8, *v9;
    struct class_1461e0498 *v10, *v11, *v15;
    struct s_14575a640_33 *v12;
    struct class_1461e0498 *v17, *v18;
    struct class_1461e0498 *v19, *v20;
    struct class_1461e0498 *v21, *v22;
    struct class_1461e0498 *v23, *v24;
    struct class_1461e0498 *v25, *v26;
    uint8_t local_98[16];
    uint8_t local_86[14];
    uint8_t local_78[28];
    uint32_t local_5c;

    v1 = this->f0x120_32;
    *(uint32_u *)&local_98[12] = a4;
    v2 = a5;
    v3 = a6;
    local_5c = 0x43000000;
    v4 = this->f0x9c_32;
    v5 = v1 == 0;
    v6 = v5 ? 0 : (uint64_t)&local_5c;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_86)), (uint8_t)(v5 ? (uint32_t)*(uint8_t *)(g_146300c8d + v4) : 42), v2, v3, 1, 0, 255, 1, 1);
    *(uint128_t *)local_78 = 0;
    v7 = ((uint32_t)(v4 == 0) << 8) | 0x88;
    v8 = (struct class_1461e0498 *)a2->f0x50_64;
    *(uint64_u *)local_98 = 0;
    v9 = (struct class_1461e0498 *)sub_141647940(0, local_98, v8, ((struct s_140164db0_1 *)(local_86)), ((uint64_t)(local_78)), 0, v7, v6);
    if (v9 != NULL) {
        a2->f0x60_64 = ((uint64_t)(sub_1416471a0(((struct s_14047c8a0_0 *)(v9)), ((struct s_1406eb740_2 *)(a2->f0x60_64)))));
    }
    a2->f0x50_64 = (uint64_t)v9;
    *(uint128_t *)local_78 = 0;
    v10 = (struct class_1461e0498 *)a2->f0x58_64;
    *(uint64_u *)local_98 = 0;
    v11 = (struct class_1461e0498 *)sub_141647940(0, local_98, v10, ((struct s_140164db0_1 *)(local_86)), ((uint64_t)(local_78)), 0, v7, v6);
    if (v11 != NULL) {
        a2->f0x68_64 = ((uint64_t)(sub_1416471a0(((struct s_14047c8a0_0 *)(v11)), ((struct s_1406eb740_2 *)(a2->f0x68_64)))));
    }
    a2->f0x58_64 = (uint64_t)v11;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v12 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v12->f0x1440_8 = 1;
        v13 = sub_1400063f0();
        v12->f0x1438_64 = v13;
    } else {
        v13 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v13 != -1) {
        if (v1 != 0) {
            *(uint64_u *)local_78 = 2;
            *(uint64_u *)&local_78[8] = 15;
            *(uint64_u *)&local_78[16] = 4095;
            *(uint32_u *)&local_78[23] = 0;
            *(uint8_t *)&local_78[27] = 1;
            a2->f0x70_64 = sub_140f7d260(((struct class_1461ecdb0 *)(*(uint64_u *)(a2->f0x50_64 + 8))), ((struct s_140f7d260_1 *)(local_78)), ((struct class_1461ecda0 *)(a2->f0x70_64)));
            v14 = sub_140f7d260(((struct class_1461ecdb0 *)(*(uint64_u *)(a2->f0x58_64 + 8))), ((struct s_140f7d260_1 *)(local_78)), ((struct class_1461ecda0 *)(a2->f0x78_64)));
        } else {
            v15 = (struct class_1461e0498 *)a2->f0x58_64;
            a2->f0x70_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x50_64 + 8) + 40);
            v14 = *(uint64_u *)(v15->f0x8_64 + 40);
        }
        a2->f0x78_64 = v14;
    }
    v16 = *(uint32_u *)&local_98[12];
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_86)), 61, a3, v16, 1, 0, 255, 1, 1);
    *(uint128_t *)local_78 = 0;
    v17 = (struct class_1461e0498 *)a2->f0x10_64;
    *(uint64_u *)local_98 = 0;
    v18 = (struct class_1461e0498 *)sub_141647940(0, local_98, v17, ((struct s_140164db0_1 *)(local_86)), ((uint64_t)(local_78)), 0, 136, 0);
    if (v18 != NULL) {
        a2->f0x20_64 = ((uint64_t)(sub_1416471a0(((struct s_14047c8a0_0 *)(v18)), ((struct s_1406eb740_2 *)(a2->f0x20_64)))));
    }
    a2->f0x10_64 = (uint64_t)v18;
    *(uint128_t *)local_78 = 0;
    v19 = (struct class_1461e0498 *)a2->f0x18_64;
    *(uint64_u *)local_98 = 0;
    v20 = (struct class_1461e0498 *)sub_141647940(0, local_98, v19, ((struct s_140164db0_1 *)(local_86)), ((uint64_t)(local_78)), 0, 136, 0);
    if (v20 != NULL) {
        a2->f0x28_64 = ((uint64_t)(sub_1416471a0(((struct s_14047c8a0_0 *)(v20)), ((struct s_1406eb740_2 *)(a2->f0x28_64)))));
    }
    a2->f0x18_64 = (uint64_t)v20;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_86)), 28, a3, v16, 1, 0, 255, 1, 1);
    *(uint128_t *)local_78 = 0;
    v21 = (struct class_1461e0498 *)a2->f0x0_64;
    *(uint64_u *)local_98 = 0;
    v22 = (struct class_1461e0498 *)sub_141647940(0x920091, local_98, v21, ((struct s_140164db0_1 *)(local_86)), ((uint64_t)(local_78)), 0, 136, 0);
    if (v22 != NULL) {
        a2->f0x8_64 = ((uint64_t)(sub_1416471a0(((struct s_14047c8a0_0 *)(v22)), ((struct s_1406eb740_2 *)(a2->f0x8_64)))));
    }
    a2->f0x0_64 = (uint64_t)v22;
    if (this->f0x15c_32 == 0) {
        return;
    }
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_86)), 61, (uint16_t)a5, (uint16_t)a6, 1, 0, 255, 1, 1);
    *(uint128_t *)local_78 = 0;
    v23 = (struct class_1461e0498 *)a2->f0x30_64;
    *(uint64_u *)local_98 = 0;
    v24 = (struct class_1461e0498 *)sub_141647940(0, local_98, v23, ((struct s_140164db0_1 *)(local_86)), ((uint64_t)(local_78)), 0, 136, 0);
    if (v24 != NULL) {
        a2->f0x40_64 = ((uint64_t)(sub_1416471a0(((struct s_14047c8a0_0 *)(v24)), ((struct s_1406eb740_2 *)(a2->f0x40_64)))));
    }
    a2->f0x30_64 = (uint64_t)v24;
    *(uint128_t *)local_78 = 0;
    v25 = (struct class_1461e0498 *)a2->f0x38_64;
    *(uint64_u *)local_98 = 0;
    v26 = (struct class_1461e0498 *)sub_141647940(0, local_98, v25, ((struct s_140164db0_1 *)(local_86)), ((uint64_t)(local_78)), 0, 136, 0);
    if (v26 != NULL) {
        a2->f0x48_64 = ((uint64_t)(sub_1416471a0(((struct s_14047c8a0_0 *)(v26)), ((struct s_1406eb740_2 *)(a2->f0x48_64)))));
    }
    a2->f0x38_64 = (uint64_t)v26;
    return;
}
