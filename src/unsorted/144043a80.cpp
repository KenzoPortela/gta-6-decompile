#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144043a80.h"
#include "unsorted/140225b60.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140d04d10.h"
#include "unsorted/1417fe8f0.h"
#include "unsorted/1420a8cc0.h"
#include "unsorted/14511e760.h"

void class_146598800::vf6(struct s_144043a80_1 *a2)
{
    uint128_t xmm6;
    uint32_t v1, v3, v13, v18;
    uint128_t v2;
    void *v4;
    struct s_140ea9560_0 *v5;
    v256_t v6;
    double v7, v8, v9, v10, v11, v12, v17;
    uint16_t v14;
    struct s_144043a80_35 *v15, *v16;
    int32_t v19;
    uint8_t local_a8[40];
    uint8_t local_78[32];

    v1 = this->f0x8_8;
    v2 = v_eq32x4(xmm6, xmm6);
    *(uint128_t *)local_a8 = v2;
    *(uint64_u *)&local_a8[16] = 0;
    *(uint32_u *)&local_a8[24] = 4;
    *(uint32_u *)&local_a8[32] = v1;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_a8)));
    v3 = this->f0x9_8;
    v4 = (void *)a2->f0x20_64;
    v5 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952)));
    *(uint128_t *)local_a8 = v2;
    *(uint64_u *)&local_a8[16] = 0;
    *(uint32_u *)&local_a8[24] = 4;
    *(uint32_u *)&local_a8[32] = v3;
    sub_1417fe8f0(v5, v4, ((struct s_140ea9c60_1 *)(local_a8)));
    v6 = *(v256_u *)(((char *)((void *)this)) + 32);
    *(uint32_u *)local_a8 = 0x3e000000;
    *(v256_u *)local_78 = v6;
    *(uint128_u *)&local_a8[4] = 0;
    *(uint64_u *)&local_a8[20] = 0x3e000000;
    *(uint32_u *)&local_a8[28] = 0;
    sub_14511e990(((struct s_140185980_3 *)(local_78)), ((struct s_14455fc50_35 *)(local_a8)));
    v7 = (double)*(float_u *)local_78;
    *(uint128_t *)local_a8 = v2;
    *(uint64_u *)&local_a8[16] = 0;
    *(uint32_u *)&local_a8[24] = 5;
    *(double_u *)&local_a8[32] = v7;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_a8)));
    v8 = (double)*(float_u *)&local_78[4];
    *(uint128_t *)local_a8 = v2;
    *(uint64_u *)&local_a8[16] = 0;
    *(uint32_u *)&local_a8[24] = 5;
    *(double_u *)&local_a8[32] = v8;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_a8)));
    v9 = (double)*(float_u *)&local_78[12];
    *(uint128_t *)local_a8 = v2;
    *(uint64_u *)&local_a8[16] = 0;
    *(uint32_u *)&local_a8[24] = 5;
    *(double_u *)&local_a8[32] = v9;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_a8)));
    v10 = (double)*(float_u *)&local_78[16];
    *(uint128_t *)local_a8 = v2;
    *(uint64_u *)&local_a8[16] = 0;
    *(uint32_u *)&local_a8[24] = 5;
    *(double_u *)&local_a8[32] = v10;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_a8)));
    v11 = (double)*(float_u *)&local_78[20];
    *(uint128_t *)local_a8 = v2;
    *(uint64_u *)&local_a8[16] = 0;
    *(uint32_u *)&local_a8[24] = 5;
    *(double_u *)&local_a8[32] = v11;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_a8)));
    v12 = (double)*(float_u *)&local_78[28];
    *(uint128_t *)local_a8 = v2;
    *(uint64_u *)&local_a8[16] = 0;
    *(uint32_u *)&local_a8[24] = 5;
    *(double_u *)&local_a8[32] = v12;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_a8)));
    v13 = this->f0x18_16;
    *(uint128_t *)local_a8 = v2;
    *(uint64_u *)&local_a8[16] = 0;
    *(uint32_u *)&local_a8[24] = 4;
    *(uint32_u *)&local_a8[32] = v13;
    sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_a8)));
    v14 = this->f0x18_16;
    if (v14 != 0) {
        v15 = (struct s_144043a80_35 *)this->f0x10_64;
        v16 = v15;
        do {
            v17 = (double)v16->f0x0_f32;
            *(uint128_t *)local_a8 = v2;
            *(uint64_u *)&local_a8[16] = 0;
            *(uint32_u *)&local_a8[24] = 5;
            *(double_u *)&local_a8[32] = v17;
            sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_a8)));
            v18 = v16->f0x4_32;
            *(uint128_t *)local_a8 = v2;
            *(uint64_u *)&local_a8[16] = 0;
            *(uint32_u *)&local_a8[24] = 4;
            *(uint32_u *)&local_a8[32] = v18;
            sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_a8)));
            v19 = (int8_t)v16->f0x8_8;
            *(uint128_t *)local_a8 = v2;
            *(uint64_u *)&local_a8[16] = 0;
            *(uint32_u *)&local_a8[24] = 5;
            *(double_u *)&local_a8[32] = (double)((float)v19 * 0.01f);
            sub_1417fe8f0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x10_64 + 8) + 24) + 952))), ((void *)(a2->f0x20_64)), ((struct s_140ea9c60_1 *)(local_a8)));
            v16 = ((struct s_140225b60_1 *)(((char *)((void *)v16)) + 12));
        } while ((uint64_t)v16 != (uint64_t)v15 + (uint64_t)v14 * 12);
    }
    return;
}
