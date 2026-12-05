#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a90820.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140070400.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1406b1ad0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/14130ca10.h"
#include "unsorted/14143f0e0.h"
#include "unsorted/1417a1130.h"
#include "unsorted/141d245a0.h"
#include "unsorted/1430bdd00.h"
#include "unsorted/143602290.h"
#include "unsorted/1436024f0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450caf90.h"

void class_14647a550__vf3(uint64_t a1, struct s_145a90820_1 *a2, struct s_145a90820_2 *a3)
{
    void *v1, *v2, *v5, *v6, *v12, *v13;
    struct s_145a90820_32 *v3;
    struct s_145a90820_33 *v4;
    struct s_145a90820_34 *v7;
    struct s_145a90820_35 *v8;
    uint8_t v9, v16;
    struct class_1463c9590 *v10;
    struct s_145a90820_36 *v11, *v17;
    uint64_t v14, v18;
    struct s_1430bdd00_1 *v15;
    uint32_t v19, v20, v21;
    uint8_t local_69[9];
    uint8_t local_60[32];

    v1 = (void *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    *(ptr_u *)local_60 = local_69;
    *(ptr_u *)&local_60[8] = (void *)sub_1436024f0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v2 = (void *)VCALL(v1, 22)(v1, local_60, sub_140004380, sub_140004380);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v2, 1)(v2, 0xf02f1891)   == 0) {
        return;
    }
    v3 = (struct s_145a90820_32 *)VCALL(v2, 10)(v2, a2);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v3, 1)(v3, 0x33ed16e4)   == 0) {
        return;
    }
    v4 = (struct s_145a90820_33 *)v3->f0x10_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)v3->f0x8_64;
    v4->f0xc_32 = v4->f0xc_32 + 1;
    if ((int32_t)v4->f0x8_32 >= 1) {
        v4->f0x8_32 = v4->f0x8_32 + 1;
        if (v5 != NULL) {
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                v7 = (struct s_145a90820_34 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
                if (v7 != NULL) {
                    v8 = (struct s_145a90820_35 *)sub_144d9f7c0(v7->f0x9c_32);
                    if (v8 != NULL) {
                        if ((uint8_t)sub_145a90a30(((struct s_145a90a30_0 *)(((char *)((void *)v8)) + 7696))) != 0) {
                            sub_141d245a0(((struct s_141d245a0_0 *)(a3)));
                            v9 = v8->f0x1e48_8;
                            v10 = (struct class_1463c9590 *)sub_14130ca10();
                            if (v9 != 1) {
                                if (v10 == NULL) goto L_b16;
                                v11 = (struct s_145a90820_36 *)v8->f0x1e18_64;
                                v12 = ((char *)((void *)v8)) + 7712;
                                v13 = (void *)v11->f0x0_64;
                                *(ptr_u *)&local_69[1] = v11;
                                v14 = VTCALL(v13, 1)(v11);
                                v15 = ((struct s_1430bdd00_1 *)(((char *)((void *)a3)) + 80));
                                ((struct class_1463c9590 *)(v10))->ctor(v15, v14, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_69[1])), ((uint64_t)(v12)));
                                v16 = 1;
                            } else {
                                if (v10 == NULL) goto L_b16;
                                v17 = (struct s_145a90820_36 *)v8->f0x1e18_64;
                                v18 = VCALL(v17, 1)(v17);
                                v15 = ((struct s_1430bdd00_1 *)(((char *)((void *)a3)) + 80));
                                ((struct class_1463c9590 *)(v10))->ctor_2(v15, v18, v17);
                                v16 = 0;
                            }
                            sub_1408e2990(((char *)((void *)a3)) + 72, ((struct s_1400016d0_33 *)(v10)));
                            a3->f0x68_8 = v16;
                            VCALL(v6, 2)(v6, v15);
                        }
                    }
                }
            }
        }
    L_b16:
        v19 = v4->f0x8_32;
        v4->f0x8_32 = v19 - 1;
        if (v19 == 1) {
            VCALL(v4, 1)(v4);
            v20 = v4->f0xc_32;
            v4->f0xc_32 = v20 - 1;
            if (v20 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    v21 = v4->f0xc_32;
    v4->f0xc_32 = v21 - 1;
    if (v21 == 1) {
        VCALL(v4, 2)(v4);
    }
    return;
}

int8_t sub_145a90a30(struct s_145a90a30_0 *a1)
{
    struct s_145a90a30_32 *v1;
    uint32_t v2;

    if (a1->f0x8_64 == 0) {
        return 0;
    }
    if (a1->f0x38_8 == 0) {
        v1 = (struct s_145a90a30_32 *)a1->f0x18_64;
        if (v1 == NULL || (int32_t)v1->f0x8_32 <= 0) {
            return 0;
        }
    }
    v2 = *(uint32_u *)&g_14abbef44 - a1->f0x28_32;
    return v2 < 4;
}

struct class_1463c9590 *class_1463c9590::ctor_2(struct s_1430bdd00_1 *a2, uint64_t a3, struct s_1400016d0_33 *a4)
{
    struct s_145a90a60_32 *v1;
    uint32_t v2, v4;
    struct s_145a90a60_33 *v3;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_1463c9590_vtbl *)((void *)&g_1463c9590));
    v1 = (struct s_145a90a60_32 *)a2->f0x8_64;
    *(uint128_t *)(((char *)((void *)this)) + 560) = *(uint128_u *)a2;
    if (v1 != NULL) {
        v1->f0x8_32 = v1->f0x8_32 + 1;
    }
    this->f0x260_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 576) = v256(0, 0, 0, 0);
    sub_14143f0e0(((struct s_14143f0e0_0 *)(((char *)((void *)this)) + 616)));
    *(uint64_u *)(((char *)((void *)this)) + 640) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 648) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 656) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 664) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 672) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 680) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 688) = v256(0, 0, 0, 0);
    this->f0x2d0_64 = (uint64_t)a4;
    if (a4 != NULL) {
        sub_1450caf90(a4, ((char *)((void *)this)) + 720);
    }
    this->f0x2d8_64 = 0;
    this->f0x2e0_32 = 0x1ffff;
    if (a3 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = (uint32_t)((a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    this->f0x2e0_32 = v2;
    this->f0x2e4_32 = 0x1ffff;
    sub_1406b1b80(((struct s_1406b1b60_0 *)(((char *)((void *)this)) + 744)));
    this->f0x304_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 784) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 792) = 0xbf800000;
    this->f0x320_64 = 0xbf800000bf800000;
    this->f0x328_64 = 0x200000002;
    this->f0x330_32 = 0;
    this->f0x338_32 = 0;
    this->f0x358_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 840) = 0;
    *(v256_u *)(((char *)((void *)this)) + 864) = v256(0, 0, 0, 0);
    this->f0x380_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 912) = 0;
    this->f0x3a0_8 = 0;
    this->f0x3b8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 936) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x122;
    if ((*(uint8_t *)&g_14a955034 & 4) == 0) {
        *(uint64_u *)&g_14a955030 = *(uint64_u *)&g_14a955030 | 0x400000000;
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x400000000) == 0) {
        *(uint64_u *)&g_14a9550b0 = *(uint64_u *)&g_14a9550b0 | 0x400000000;
    }
    this->f0x340_32 = 512;
    return this;
}
