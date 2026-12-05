#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f1e080.h"
#include "unsorted/140017050.h"
#include "unsorted/1400177a0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144ead240.h"
#include "unsorted/144f1e280.h"
#include "unsorted/144f1e2c0.h"

void class_1465f87a0::vf13(uint32_t a2, struct s_140017050_2 *a3)
{
    struct class_1465f87a0 *self = this;
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v5, v6;
    void *v3, *v7, *v15, *v16, *v17;
    struct s_144f1e080_33 *v4;
    uint16_t v8, v14;
    uint32_t v9, v11, v12, v13, v20;
    uint128_t v10;
    v256_t v18, v19;
    uint8_t local_d4[28];
    uint8_t local_b8[84];

    v1 = a3->f0x4f_8;
    *(uint32_u *)&local_d4[16] = a2;
    if (v1 != 0) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = sub_144ddb170(self->f0x104_16);
    }
    a3->f0x4f_8 = v2;
    v3 = *(ptr_u *)&g_149ce1000;
    v4 = ((struct s_140017050_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(ptr_u *)&local_d4[20] = v4;
    v5 = (uint32_t)(int8_t)v4->f0x1180_8;
    v6 = v5 << 1;
    v7 = ((char *)(v3)) + v6;
    v8 = *(uint16_u *)v7;
    *(uint8_t *)&local_d4[4] = (uint8_t)sub_144ddb170(v8);
    sub_144ddb0d0(local_d4);
    sub_144ddb0e0(local_d4, v8);
    *(uint8_t *)&local_d4[2] = 0;
    sub_144ddb0e0(local_d4, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v6));
    sub_144ddb0e0(((void *)(v6 + *(uint64_u *)&g_149ce1000)), *(uint16_u *)(*(uint8_t *)&local_d4[4] != 0 ? (uint64_t)v7 : (uint64_t)&self->f0x104_16));
    *(uint8_t *)&local_d4[2] = 1;
    v9 = self->f0x100_32;
    if (v9 != 0) {
        v10 = self->f0x30_64;
        v11 = *(uint32_u *)&local_d4[16];
        *(uint64_u *)&local_d4[4] = *(uint64_u *)&local_d4[20] + 4480;
        v12 = 0;
        v13 = v9;
        do {
            v14 = *(uint16_u *)(((char *)((void *)self)) + ((int64_t)(int32_t)v12 << 1) + 180);
            if (v14 == 0xffff) goto continue_b8;
            v15 = *(ptr_u *)&g_14ab73aa0;
            if (v15 == NULL) goto continue_b8;
            v16 = *(ptr_u *)(((char *)(v15)) + (uint64_t)self->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v16 != NULL) {
                v17 = ((char *)(v16)) + v14 * *(uint32_u *)&g_14ab73a88;
                sub_144ead240(v17, v10);
                *(uint32_u *)(((char *)(v17)) + 76) = (uint32_t)sub_144f1e280(self->f0x40_32, self->f0x58_32, v11);
                v18 = *(v256_u *)a3;
                v19 = *(v256_u *)(((char *)((void *)a3)) + 52);
                *(v256_u *)&local_b8[32] = *(v256_u *)(((char *)((void *)a3)) + 32);
                *(v256_u *)local_b8 = v18;
                *(v256_u *)&local_b8[52] = v19;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v17)), v11, ((struct s_144ddab50_2 *)(local_b8)));
                v13 = self->f0x100_32;
            }
        continue_b8:
            v20 = v12 + 1;
            v12 = v20;
        } while (v12 < v13);
        v5 = (uint32_t)*(int8_t *)*(uint64_u *)&local_d4[4];
    }
    sub_144ddb0e0(((void *)((v5 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_d4);
    sub_144ddb0c0(*(uint16_u *)local_d4);
    return;
}
