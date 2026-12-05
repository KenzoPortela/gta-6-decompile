#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141894d30.h"
#include "unsorted/140004b40.h"
#include "unsorted/140017050.h"
#include "unsorted/140018350.h"
#include "unsorted/140048f30.h"
#include "unsorted/1401104c0.h"
#include "unsorted/141488ae0.h"
#include "unsorted/141712580.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144ead240.h"
#include "unsorted/144f1e280.h"
#include "unsorted/144f1e2c0.h"
#include "unsorted/144fb97f0.h"
#include "unsorted/145181df0.h"

void class_1465f9580::vf13(uint32_t a2, struct s_140017050_2 *a3)
{
    uint16_t v1, v7, v16, v19;
    void *v2, *v6, *v10, *v15, *v17, *v18, *v20, *v21, *v22;
    struct s_141894d30_33 *v3;
    uint64_t v4, v5, v8, v12;
    uint32_t v9, v11, v13, v14, v25;
    v256_t v23, v24;
    uint8_t local_b0[24];
    uint8_t local_98[84];

    v1 = this->f0x7c_16;
    *(uint32_u *)&local_b0[4] = a2;
    sub_141894f60(((struct s_1401104c0_0 *)(sub_145181df0(v1))), ((struct s_141894f60_1 *)(((char *)((void *)this)) + 408)));
    *(ptr_u *)&local_b0[16] = a3;
    a3->f0x4f_8 = 1;
    v2 = *(ptr_u *)&g_149ce1000;
    v3 = ((struct s_140017050_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(ptr_u *)&local_b0[8] = v3;
    v4 = (uint32_t)(int8_t)v3->f0x1180_8;
    v5 = v4 << 1;
    v6 = ((char *)(v2)) + v5;
    v7 = *(uint16_u *)v6;
    v8 = sub_144ddb170(v7);
    sub_144ddb0d0(local_b0);
    sub_144ddb0e0(local_b0, v7);
    *(uint8_t *)&local_b0[2] = 0;
    sub_144ddb0e0(local_b0, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v5));
    sub_144ddb0e0(((void *)(v5 + *(uint64_u *)&g_149ce1000)), *(uint16_u *)((uint8_t)v8 != 0 ? (uint64_t)v6 : (uint64_t)this + 400));
    *(uint8_t *)&local_b0[2] = 1;
    this->f0x170_64 = this->f0x178_64;
    v9 = this->f0x184_32;
    if (v9 != 0) {
        v10 = *(ptr_u *)&local_b0[16];
        v11 = *(uint32_u *)&local_b0[4];
        v12 = *(uint64_u *)&local_b0[8] + 4480;
        v13 = 0;
        v14 = v9;
        do {
            v15 = ((char *)((void *)this)) + ((int64_t)(int32_t)v13 << 1);
            v16 = *(uint16_u *)(((char *)(v15)) + 180);
            if (v16 == 0xffff) goto continue_b7;
            v17 = *(ptr_u *)&g_14ab73aa0;
            if (v17 == NULL) goto continue_b7;
            v18 = *(ptr_u *)(((char *)(v17)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v18 == NULL) goto continue_b7;
            v19 = *(uint16_u *)(((char *)(v15)) + 264);
            v20 = ((char *)(v18)) + v16 * *(uint32_u *)&g_14ab73a88;
            if (v19 != 0xffff) {
                v21 = ((char *)(v20)) + 212;
                if (*(uint16_u *)v21 == 0xffff) {
                    *(uint16_u *)v21 = v19;
                    v22 = ((char *)(v20)) + 249;
                    *(uint8_t *)v22 = *(uint8_t *)v22 & 0xfd;
                }
            }
            *(uint32_u *)(((char *)(v20)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, v11);
            sub_144ead240(v20, this->f0x178_64);
            v23 = *(v256_u *)v10;
            v24 = *(v256_u *)(((char *)(v10)) + 32);
            *(v256_u *)&local_98[52] = *(v256_u *)(((char *)(v10)) + 52);
            *(v256_u *)&local_98[32] = v24;
            *(v256_u *)local_98 = v23;
            sub_144f1e2c0(((struct class_1465f7e20 *)(v20)), v11, ((struct s_144ddab50_2 *)(local_98)));
            v14 = this->f0x184_32;
        continue_b7:
            v25 = v13 + 1;
            v13 = v25;
        } while (v13 < v14);
        v4 = (uint32_t)*(int8_t *)v12;
    }
    sub_144ddb0e0(((void *)((v4 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_b0);
    sub_144ddb0c0(*(uint16_u *)local_b0);
    return;
}

void sub_141894f60(struct s_141894f60_0 *a1, struct s_141894f60_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149ab3cf8)));
    a1->f0x848_64 = a2->f0x18_64;
    a1->f0x840_8 = a2->f0x21_8;
    sub_141488ae0(a1);
    sub_144fb98c0(a1);
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 8;
        v3 = (uint64_t)v1 << 3;
        do {
            sub_141712920(v2);
            v2 = ((char *)(v2)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
    }
    a2->f0x4_32 = 0;
    a2->f0x18_64 = 0xbff0000000000000;
    a2->f0x20_16 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab3cf8))); return;
}
