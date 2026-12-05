#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b254c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140069300.h"
#include "unsorted/140070be0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400f8e20.h"
#include "unsorted/1402ad250.h"
#include "unsorted/140350170.h"
#include "unsorted/1404a5530.h"
#include "unsorted/1409b2fc0.h"
#include "unsorted/140a54d90.h"
#include "unsorted/140aab7b0.h"
#include "unsorted/140d3b8e0.h"
#include "unsorted/1416a9910.h"
#include "unsorted/141b25a60.h"
#include "unsorted/141fbbac0.h"
#include "unsorted/1433e6310.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144dd1900.h"
#include "unsorted/144dece80.h"
#include "unsorted/144f97130.h"
#include "unsorted/14512af20.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1458ddbe0.h"

void sub_141b254c0(struct s_141b254c0_0 *a1, void *a2, struct s_141b254c0_2 *a3, struct s_141b254c0_3 *a4)
{
    uint128_t v1;
    uint32_t v2, v3, v5, v6, v7, v11, v14, v15, v18, v21, v22;
    struct s_140069300_1 *v4;
    uint64_t v8, v10, v12, v16, v17, v19, v23, v27, v28;
    void *v9, *v13, *v20;
    struct s_140069300_0 *v24;
    struct s_141b254c0_32 *v25;
    float v26;
    uint8_t local_138[88];
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[56];

    v1 = *(uint128_t *)a2;
    v2 = a3->f0x14_32;
    if ((uint16_t)sub_1404a56a0(v2) == 0) {
        *(uint128_u *)a1 = 0;
        return;
    }
    if (v1 != 0) {
        *(uint64_u *)local_138 = v1;
        *(uint64_u *)&local_138[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            v3 = v2;
            v4 = NULL;
        } else {
            v4 = (struct s_140069300_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_138)));
            v3 = a3->f0x14_32;
        }
    } else {
        v3 = v2;
        v4 = NULL;
    }
    local_c8 = v_shuffle32x4(*(uint128_t *)a3, (uint128_t)a3->f0x18_32, 0, 1, 2, 4);
    sub_141b259e0(((struct s_1400f8e20_33 *)(local_138)), 0, v3, &local_c8);
    v5 = *(uint32_u *)&local_138[16];
    v6 = *(uint32_u *)&local_138[24];
    *(uint32_u *)&local_138[16] = ((-(uint32_t)a3->f0x27_8 ^ v5) & 0x100) ^ ((-(uint32_t)a3->f0x26_8 ^ v5) & 0x20000) ^ (((-(uint32_t)a3->f0x25_8 ^ v5) & 0x2000000) ^ (uint32_t)((v5 & 0xf6ffffff) + (uint64_t)(-(uint32_t)a3->f0x24_8 & 0x8000000) + 0x1000000));
    *(uint32_u *)&local_138[24] = ((-(uint32_t)a3->f0x29_8 ^ v6) & 0x1000) ^ (uint32_t)((v6 & 0xffffbdff) + (uint64_t)(-(uint32_t)a3->f0x28_8 & 0x200) + 0x4000);
    *(uint32_u *)&local_138[28] = (*(uint32_u *)&local_138[28] & 0xffffffdf) | (-a3->f0x2a_8 & 0x20);
    if (a4 != NULL) {
        v7 = a4->f0xc_32;
        if (v7 != 0) {
            *(uint64_u *)&local_138[80] = a4->f0x10_64;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(*(uint64_u *)&local_138[80] + v8);
                v10 = VCALL(v9, 6)(v9, 1);
                v11 = *(uint32_u *)&local_138[68];
                if (v11 != *(uint32_u *)&local_138[64]) {
                    v12 = v11;
                    v13 = *(ptr_u *)&local_138[72];
                } else {
                    v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                    v13 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
                    v15 = *(uint32_u *)&local_138[68];
                    if (v15 != 0) {
                        memcpy(v13, ((void *)(*(uint64_u *)&local_138[72])), (uint64_t)v15 << 3);
                    }
                    v16 = *(uint64_u *)&local_138[72];
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                    *(ptr_u *)&local_138[72] = v13;
                    *(uint32_u *)&local_138[64] = v14;
                    v12 = *(uint32_u *)&local_138[68];
                }
                v8 = v8 + 8;
                *(uint32_u *)&local_138[68] = v12 + 1;
                *(uint64_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 3)) = v10;
            } while ((uint64_t)v7 << 3 != v8);
        }
    }
    local_d8 = *(uint128_t *)a3;
    v17 = sub_141b25920(&local_d8);
    if (v17 != 0) {
        v18 = *(uint32_u *)&local_138[68];
        if (v18 != *(uint32_u *)&local_138[64]) {
            v19 = v18;
            v20 = *(ptr_u *)&local_138[72];
        } else {
            v21 = (v18 > 1 ? v18 >> 1 : 1) + v18;
            v20 = (void *)sub_144d9c140(8, (uint64_t)v21 << 3);
            v22 = *(uint32_u *)&local_138[68];
            if (v22 != 0) {
                memcpy(v20, ((void *)(*(uint64_u *)&local_138[72])), (uint64_t)v22 << 3);
            }
            v23 = *(uint64_u *)&local_138[72];
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            *(ptr_u *)&local_138[72] = v20;
            *(uint32_u *)&local_138[64] = v21;
            v19 = *(uint32_u *)&local_138[68];
        }
        *(uint32_u *)&local_138[68] = v19 + 1;
        *(uint64_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 3)) = v17;
    }
    v24 = ((struct s_140069300_0 *)(*(ptr_u *)&g_14ab5d000));
    local_dc = 0;
    v25 = (struct s_141b254c0_32 *)sub_141b25a60(v24, ((struct s_140036d30_32 *)(local_138)), v4, (__clobbered_r9 & 0xffffffffffffff00) | 5, ((uint64_t)(&local_dc)));
    if (v25 != NULL) {
        v26 = a3->f0x20_f32;
        if (v26 > 0.0f) {
            sub_1433e6310(((struct s_14001cf20_0 *)(v25)), v26);
        }
        sub_141b258c0(v25->f0x10_64, ((struct s_140070be0_0 *)(local_a0)));
        ((struct class_146309990 *)((struct class_146309990 *)local_90))->ctor(local_a0);
        sub_141b258e0(sub_140a54d90(), ((struct s_140007b80_0 *)(local_b0)), ((struct class_146309480 *)(local_90)));
        v27 = *(uint64_u *)local_b0;
        v28 = *(uint64_u *)&local_b0[8];
        a1->f0x0_32 = v27;
        a1->f0x4_32 = (uint32_t)(v27 >> 32);
        a1->f0x8_32 = v28;
        a1->f0xc_32 = (uint32_t)(v28 >> 32);
        sub_1416a9910(((struct s_1416a9910_0 *)(local_138)));
        return;
    }
    sub_1416a9910(((struct s_1416a9910_0 *)(local_138)));
    *(uint128_u *)a1 = 0;
    return;
}

void sub_141b258c0(uint64_t a1, struct s_141b258c0_1 *a2)
{
    a2->f0x0_32 = a1;
    a2->f0x4_32 = (uint32_t)(a1 >> 32);
    a2->f0x8_64 = 0;
    return;
}

void sub_141b258e0(void *a1, struct s_14512af20_0 *a2, struct class_146309480 *a3)
{
    uint64_t v1;

    v1 = VCALL(a1, 19)(a1, a3, 0);
    if (v1 == 0) {
        *(uint128_u *)a2 = 0;
        return;
    }
    sub_14512af20(a2, ((struct s_1404372d0_0 *)(v1 + 24))); return;
}

uint64_t sub_141b25920(void *a1)
{
    struct class_1463fec80 *v1;
    uint8_t local_2c[4];
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    sub_144dece80(((struct s_1401decb0_0 *)(local_2c)), &local_28, 0);
    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_2c, *(uint16_u *)&local_2c[2]) != 0) {
        v1 = (struct class_1463fec80 *)sub_144f97130(32);
        ((struct class_1463fec80 *)(v1))->ctor_2();
        v1->f0x1c_32 = *(uint32_u *)local_2c;
    } else {
        v1 = NULL;
    }
    return (uint64_t)v1;
}

struct class_146309990 *class_146309990::ctor(void *a2)
{
    uint128_t local_28;

    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(41, 0xffffffff);
    this->vt = ((struct class_146309990_vtbl *)((void *)&g_146309990));
    *(uint32_u *)&g_147bc4fec = *(uint32_u *)&g_147bc4fec + 1;
    this->f0x10_32 = (uint32_t)sub_144dd1900(a2, 16, 0);
    local_28 = *(uint128_u *)a2;
    sub_14512af20(((struct s_140007b80_0 *)(((char *)((void *)this)) + 24)), ((struct s_1404372d0_0 *)(&local_28)));
    return this;
}

struct s_141b259e0_0 *sub_141b259e0(struct s_141b259e0_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    a1->f0x0_64 = a2;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    return a1;
}
