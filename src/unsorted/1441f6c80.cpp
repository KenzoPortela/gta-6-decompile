#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441f6c80.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400044d0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ed20.h"
#include "unsorted/140014c20.h"
#include "unsorted/140031d50.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400708e0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c3e00.h"
#include "unsorted/14013eed0.h"
#include "unsorted/14014bac0.h"
#include "unsorted/1401994f0.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/1402af490.h"
#include "unsorted/1403099a0.h"
#include "unsorted/14030ad90.h"
#include "unsorted/140315ab0.h"
#include "unsorted/140435400.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1405cb100.h"
#include "unsorted/14066ecb0.h"
#include "unsorted/1406bd310.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/140a21470.h"
#include "unsorted/140ca6fc0.h"
#include "unsorted/140d9b290.h"
#include "unsorted/1411e2ba0.h"
#include "unsorted/141291ab0.h"
#include "unsorted/1414d2170.h"
#include "unsorted/14173b610.h"
#include "unsorted/141a60040.h"
#include "unsorted/1420b7180.h"
#include "unsorted/142135ae0.h"
#include "unsorted/142524240.h"
#include "unsorted/143222a00.h"
#include "unsorted/143ef6db0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f68150.h"
#include "unsorted/144f96b80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f98320.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145073c10.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/14520b510.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145282ce0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1453e9e70.h"
#include "unsorted/1455caa20.h"
#include "unsorted/1457a3e30.h"

struct class_1465b7e58 *class_1465b7e58::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465b7e58::dtor()
{
    uint64_t v1, v4;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v3;

    this->vt = ((struct class_1465b7e58_vtbl *)((void *)&g_1465b7e58));
    sub_1441f6e10(this);
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    v2 = (void *)this->f0x10_64;
    v3 = this->f0x8_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while ((uint64_t)v3 * 272 != v4);
        v2 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

int32_t sub_1441f6e10(struct s_1441f6e10_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v4, *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22, *v23;
    uint64_t v3, v7;

    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 3)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v5 = a1->f0x8_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x10_64;
        v7 = 0;
        do {
            v8 = ((char *)(v6)) + v7;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v8)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v8)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v8)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v8)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v8)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v8)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v8)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v8)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v8)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v8)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v8)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v8)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v8)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v8)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v8)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v7 = v7 + 272;
        } while ((uint64_t)v5 * 272 != v7);
    }
    a1->f0xc_32 = 0;
    a1->f0x1c_32 = 0;
    return 0;
}

struct class_1465b8610 *class_1465b8610::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465b8610::vf2(struct s_140003fc0_0 *a2, struct s_140003fc0_0 *a3)
{
    uint16_t v1;
    void *v2, *v8, *v12, *v13;
    uint64_t v3, v7;
    struct s_1441f6f90_32 *v4;
    struct s_1450caf90_0 *v5;
    uint32_t v6, v10;
    struct s_1450caf90_0 *v9;
    struct s_1450caf90_0 *v11;
    struct s_1452e2b10_0 *v14;
    uint16_t local_68;
    uint8_t local_60[10];
    uint8_t local_50[9];

    v1 = this->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = 0;
    do {
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        if (v4 == NULL) goto continue_b25;
        if ((int32_t)VCALL(v4, 3)(v4)   >= 1) {
            if ((uint8_t)VCALL(v4, 4)(v4)   == 0) {
                if ((uint32_t)VCALL(v4, 2)(v4)   == 2) {
                    VCALL(v4, 5)(v4);
                }
                VCALL(v4, 8)(v4);
                goto continue_b25;
            }
        }
        if ((uint8_t)VCALL(v4, 4)(v4)   == 0) {
            *(ptr_u *)local_60 = v4;
            local_68 = (uint16_t)sub_1450caf90(v4, local_60);
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_60));
            *(ptr_u *)local_50 = v5;
            if (v5 != NULL) {
                *(uint16_u *)&local_60[8] = (uint16_t)sub_1450caf90(v5, local_50);
            }
            *(uint8_t *)&local_50[8] = 1;
            v6 = a2->f0x4_32;
            if (v6 == a2->f0x0_32) {
                sub_1441f7250(a2, (v6 < 2 ? 1 : v6 >> 1) + v6);
                v7 = a2->f0x4_32;
            } else {
                v7 = v6;
            }
            v8 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v7 + 1;
        } else {
            *(ptr_u *)local_60 = v4;
            local_68 = (uint16_t)sub_1450caf90(v4, local_60);
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_60));
            *(ptr_u *)local_50 = v9;
            if (v9 != NULL) {
                *(uint16_u *)&local_60[8] = (uint16_t)sub_1450caf90(v9, local_50);
            }
            *(uint8_t *)&local_50[8] = 1;
            v10 = a3->f0x4_32;
            if (v10 == a3->f0x0_32) {
                sub_1441f7250(a3, (v10 < 2 ? 1 : v10 >> 1) + v10);
                v7 = a3->f0x4_32;
            } else {
                v7 = v10;
            }
            v8 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v7 + 1;
        }
        v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_50));
        if (v8 != NULL) {
            v12 = ((char *)(v8)) + (uint64_t)(uint32_t)v7 * 24;
            v13 = ((char *)(v12)) + 8;
            *(ptr_u *)v13 = v11;
            if (v11 != NULL) {
                *(uint16_u *)v12 = (uint16_t)sub_1450caf90(v11, v13);
            }
            *(uint8_t *)(((char *)(v12)) + 16) = *(uint8_t *)&local_50[8];
            v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_50));
        }
        if (v11 != NULL) {
            sub_1452e2b10(v11, *(uint16_u *)&local_60[8]);
        }
        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_60));
        *(uint64_u *)local_50 = 0;
        if (v14 != NULL) {
            sub_1452e2b10(v14, local_68);
        }
    continue_b25:
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    return;
}

void class_1465b8610::vf3()
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v7;
    struct class_146648c70 *v5;
    struct class_146648c70 *v6;

    v1 = this->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 9)(v4);
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    v5 = (struct class_146648c70 *)this->f0x30_64;
    if (v5 != NULL) {
        v5->vt->vf0(v5, 1);
    }
    this->f0x30_64 = 0;
    v6 = (struct class_146648c70 *)this->f0x80_64;
    if (v6 != NULL) {
        v6->vt->vf0(v6, 1);
    }
    this->f0x80_64 = 0;
    v7 = this->f0x10_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return;
}

void *class_1465b8610__vf4(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xbbff052c;
    return a2;
}

void sub_1441f7250(struct s_1441f7250_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v8, *v11, *v12, *v14;
    uint64_t v2, v5, v7, v10;
    uint32_t v3;
    struct s_1441f7250_32 *v6;
    struct s_1450caf90_0 *v9;
    struct s_1452e2b10_0 *v13;

    if (a2 < 33) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v2 = a2;
        v1 = (void *)sub_144d9c140(8, (v2 << 3) + (v2 << 4));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = ((struct s_140a25a10_32 *)(((char *)(v1)) + 8));
        v7 = 16;
        for (;;) {
            if ((uint64_t)v6 == 8) goto continue_b9;
            v8 = ((char *)(v4)) + v7;
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v8)) - 8)));
            v6->f0x0_64 = (uint64_t)v9;
            if (v9 != NULL) {
                *(uint16_u *)(((char *)((void *)v6)) - 8) = (uint16_t)sub_1450caf90(v9, v6);
            }
            v6->f0x8_8 = *(uint8_t *)v8;
        continue_b9:
            if (v7 - v5 != -8) {
                v6 = ((struct s_140a25a10_32 *)(((char *)((void *)v6)) + 24));
                v7 = v7 + 24;
            } else {
                break;
            }
        }
        v10 = 0;
        do {
            v11 = ((char *)(v4)) + v10;
            v12 = ((char *)(v11)) + 8;
            v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)v12));
            if (v13 != NULL) {
                sub_1452e2b10(v13, *(uint16_u *)v11);
            }
            *(uint64_u *)v12 = 0;
            v10 = v10 + 24;
        } while (v5 != v10);
    }
    v14 = (void *)a1->f0x8_64;
    if (((v14 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v14)) == 0) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void class_1465b8610::sub_1441f7350()
{
    struct class_146648c70 *v1;
    struct class_146648c70 *v2;

    this->f0x28_64 = 0x14fc77ea0;
    this->f0x3c_64 = 0x100000000;
    this->f0x44_32 = 0x40a00000;
    v1 = (struct class_146648c70 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_146641580 *)((struct class_146641580 *)v1))->ctor();
        v1->vt = ((struct class_146648c70_vtbl *)((void *)&g_146648c70));
    }
    this->f0x30_64 = (uint64_t)v1;
    this->sub_140d9b290(((char *)((void *)this)) + 32);
    this->f0x78_64 = 0x24fc77ea0;
    this->f0x8c_64 = 0x100000000;
    this->f0x94_32 = 0x40a00000;
    v2 = (struct class_146648c70 *)sub_144f97130(80);
    if (v2 != NULL) {
        ((struct class_146641580 *)((struct class_146641580 *)v2))->ctor();
        v2->vt = ((struct class_146648c70_vtbl *)((void *)&g_146648c70));
    }
    this->f0x80_64 = (uint64_t)v2;
    this->sub_140d9b290(((char *)((void *)this)) + 112); return;
}

void class_1465b8610::sub_1441f7420()
{
    this->f0xc8_64 = 0x17340c086;
    this->sub_140d9b290(((char *)((void *)this)) + 192); return;
}

void class_1465b8610::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1465b8610_vtbl *)((void *)&g_1465b8610));
    this->vf3();
    this->f0xc0_64 = (uint64_t)&g_146647180;
    ((struct class_1466468f0 *)((struct class_1466468f0 *)((uint64_t)this + 112)))->dtor();
    ((struct class_1466468f0 *)((struct class_1466468f0 *)((uint64_t)this + 32)))->dtor();
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_1441f74a0(void)
{
    struct s_1441f74a0_32 *v1, *v3;
    uint32_t v2, v5, v11, v14, v20, v22, v23;
    void *v4, *v7, *v8, *v13, *v16, *v17, *v19, *v21;
    uint64_t v6, v15, v24, v25, v26;
    struct s_1452e2b10_0 *v9;
    struct s_1441f74a0_33 *v10, *v12;
    struct s_1452e2b10_0 *v18;

    v1 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_14ab83d28));
    v2 = *(uint32_u *)&g_14ab83d24;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = (void *)v3->f0x8_64;
            v5 = v3->f0x4_32;
            if (v5 != 0) {
                v6 = 0;
                do {
                    v7 = ((char *)(v4)) + v6;
                    v8 = ((char *)(v7)) + 8;
                    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
                    if (v9 != NULL) {
                        sub_1452e2b10(v9, *(uint16_u *)v7);
                    }
                    *(uint64_u *)v8 = 0;
                    v6 = v6 + 24;
                } while (((uint64_t)v5 << 3) + ((uint64_t)v5 << 4) != v6);
                v4 = (void *)v3->f0x8_64;
            }
            v3->f0x4_32 = 0;
            if ((uint64_t)v3 + 16 != (uint64_t)v4 && v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v3->f0x0_32 = 32;
            v3->f0x8_64 = 0;
            v3 = ((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 784));
        } while ((uint64_t)v3 != (uint64_t)v2 * 784 + (uint64_t)v1);
        v1 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_14ab83d28));
    }
    *(uint32_u *)&g_14ab83d24 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14ab83d20 = 0;
    *(uint64_u *)&g_14ab83d28 = 0;
    v10 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_14ab83d18));
    v11 = *(uint32_u *)&g_14ab83d14;
    if (v11 != 0) {
        v12 = v10;
        do {
            v13 = (void *)v12->f0x8_64;
            v14 = v12->f0x4_32;
            if (v14 != 0) {
                v15 = 0;
                do {
                    v16 = ((char *)(v13)) + v15;
                    v17 = ((char *)(v16)) + 8;
                    v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)v17));
                    if (v18 != NULL) {
                        sub_1452e2b10(v18, *(uint16_u *)v16);
                    }
                    *(uint64_u *)v17 = 0;
                    v15 = v15 + 24;
                } while (((uint64_t)v14 << 3) + ((uint64_t)v14 << 4) != v15);
                v13 = (void *)v12->f0x8_64;
            }
            v12->f0x4_32 = 0;
            if ((uint64_t)v12 + 16 != (uint64_t)v13 && v13 != NULL) {
                sub_144d9c130(((uint64_t)(v13)));
            }
            v12->f0x0_32 = 32;
            v12->f0x8_64 = 0;
            v12 = ((struct s_140003fc0_0 *)(((char *)((void *)v12)) + 784));
        } while ((uint64_t)v12 != (uint64_t)v11 * 784 + (uint64_t)v10);
        v10 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_14ab83d18));
    }
    *(uint32_u *)&g_14ab83d14 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    *(uint32_u *)&g_14ab83d10 = 0;
    *(uint64_u *)&g_14ab83d18 = 0;
    v19 = *(ptr_u *)&g_14ab83d08;
    v20 = *(uint32_u *)&g_14ab83d04;
    v21 = v19;
    v22 = v20;
    while (v22 != 0) {
        if (*(uint32_u *)v21 != 0) {
            v23 = v22 - 1;
            *(uint32_u *)v21 = 0;
            *(uint32_u *)&g_14ab83d04 = v23;
            v22 = v23;
        }
        v21 = ((char *)(v21)) + 16;
    }
    if (v19 != NULL) {
        sub_144d9c130(((uint64_t)(v19)));
    }
    *(uint32_u *)&g_14ab83d00 = 0;
    *(uint64_u *)&g_14ab83d08 = 0;
    *(uint32_u *)&g_14ab83cec = 0;
    v24 = *(uint64_u *)&g_14ab83cf0;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&g_14ab83ce8 = 0;
    *(uint64_u *)&g_14ab83cf0 = 0;
    *(uint32_u *)&g_14ab83cdc = 0;
    v25 = *(uint64_u *)&g_14ab83ce0;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)&g_14ab83cd8 = 0;
    *(uint64_u *)&g_14ab83ce0 = 0;
    ((struct class_1465b7e58 *)((struct class_1465b7e58 *)&g_14ab83cb0))->dtor();
    v26 = *(uint64_u *)&g_14ab83c98;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint128_u *)&g_14ab83c98 = 0;
    ((struct class_1465b8610 *)((struct class_1465b8610 *)&g_14ab83b80))->dtor(); return;
}

void sub_1441f7730(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_14ab83d08;
    v2 = *(uint32_u *)&g_14ab83d04;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_14ab83d04 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (*(uint32_u *)&g_14ab83d00 != 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        *(uint64_u *)&g_14ab83d08 = 0;
        *(uint32_u *)&g_14ab83d00 = 0;
    }
    *(uint8_t *)&g_14ab83d31 = 1;
    ((struct class_1465b8610 *)((struct class_1465b8610 *)&g_14ab83b80))->vf3();
    sub_1441f77c0();
    sub_1441f7820();
    *(uint8_t *)&g_14ab83d31 = 0;
    return;
}

void sub_1441f77c0(void)
{
    uint32_t v1;
    struct s_1441f77c0_32 *v2, *v4;
    struct s_1441f77c0_33 *v3;

    sub_1441f7830();
    v1 = *(uint32_u *)&g_14ab83cdc;
    if (v1 != 0) {
        v2 = ((struct s_1441f77c0_32 *)(*(ptr_u *)&g_14ab83ce0));
        v3 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
        v4 = v2;
        do {
            sub_1411e2dc0(v3->f0x4_32, ((void *)(v3->f0x8_64)), ((struct s_140b17100_32 *)(v4->f0x0_64)));
            v4->f0x0_64 = 0;
            v4->f0x8_8 = 0;
            v4 = ((struct s_1441f77c0_32 *)(((char *)((void *)v4)) + 16));
        } while ((uint64_t)v4 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    *(uint8_t *)&g_14ab83cf8 = 0;
    return;
}

void sub_1441f7820(void)
{
    sub_1441f6e10(((struct class_1465b7e58 *)(&g_14ab83cb0))); return;
}

void sub_1441f7830(void)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4, *v6;

    v1 = *(uint32_u *)&g_14ab83cec;
    if (v1 == 0) {
        *(uint32_u *)&g_14ab83cec = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)&g_14ab83cf0;
        v5 = v2 << 3;
        v6 = *(ptr_u *)(((char *)(v4)) + v5);
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1);
            v4 = *(ptr_u *)&g_14ab83cf0;
            v3 = *(uint32_u *)&g_14ab83cec;
        }
        *(uint64_u *)(((char *)(v4)) + v5) = 0;
        v2 = v2 + 1;
    } while (v2 < v3);
    *(uint32_u *)&g_14ab83cec = 0;
    return;
}

void *sub_1441f7890(struct s_1441f7890_0 *a1)
{
    struct s_1441f7890_32 *v1;
    void *v2, *v5, *v8;
    uint32_t v3;
    uint64_t v4, v6, v7;
    uint32_t local_2c;

    if (a1->f0x1b1_8 != 0) {
        return NULL;
    }
    v1 = (struct s_1441f7890_32 *)sub_144e3bfa0(((char *)((void *)a1)) + 344);
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x4_32;
    if (v3 == 0) {
        v4 = v3;
        v5 = v2;
    } else {
        v6 = (uint64_t)v3 << 3;
        v5 = v2;
        v7 = v6;
        for (;;) {
            v8 = *(ptr_u *)v5;
            if (v8 != NULL) {
                VCALL(v8, 4)(v8, &local_2c);
                if (local_2c == 0xe7a8cdf1) break;
            }
            if (v7 == 8) {
                v5 = ((char *)(v2)) + v6;
                break;
            }
            v5 = ((char *)(v5)) + 8;
            v7 = v7 - 8;
        }
        v2 = (void *)v1->f0x8_64;
        v4 = v1->f0x4_32;
    }
    if ((uint64_t)v5 != (uint64_t)v2 + (v4 << 3)) {
        return *(ptr_u *)v5;
    }
    return NULL;
}

void sub_1441f7930(struct s_1441f7930_0 *a1, struct s_1450bc1b0_1 *a2)
{
    int32_t v1;

    v1 = a1->f0x188_32;
    if (v1 == 8) {
        return;
    }
    a1->f0x188_32 = v1 + 1;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + ((int64_t)v1 << 4) + 264)), a2); return;
}

uint64_t sub_1441f7960(struct s_1441f7960_0 *a1, struct s_1441f7960_1 *a2, struct s_1441f7960_2 *a3, struct s_1441f7960_3 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t v1, v13, v76, v78, v83, v84;
    void *v2, *v7, *v18, *v21, *v46, *v54, *v60, *v70, *v71, *v72, *v73, *v90;
    uint128_t v3, v8, v22, v23, v24, v26, v27, v28, v32, v33, v34, v35, v38, v40, v41, v58, v59, v61,
        v65, v67, v68, v69, v77, v81, v82, v86, v93, v95, v96, v97, v98, v101, v103, v104;
    bool v4, v9, v19, v52, v63, v79, v85;
    uint32_t v5, v10, v56, v94;
    uint8_t v6, v11, v14, v15, v17, v57, v62, v64, v74, v88;
    struct s_1441f7960_32 *v12;
    struct s_1441f7960_43 *v16;
    float v20, v29, v30, v31, v36, v37, v39, v42, v43, v44, v45, v47, v48, v49, v50, v53, v80, v91, v92,
        v99, v100, v102, v105, v106, v107, v108, v109;
    struct s_1441f7960_41 *v25;
    struct s_1441f7960_34 *v51;
    struct s_1441f7960_36 *v55;
    struct s_1441f7960_37 *v66, *v87, *v89;
    struct s_1441f7960_38 *v75;
    uint8_t local_111[5];
    uint8_t local_10a;
    uint8_t local_109[49];
    uint128_t local_d8;

    *(uint128_t *)a2 = 0;
    v1 = ((uint64_t)(sub_144fa0d70(a4->f0x9c_32)));
    if (v1 != 0) {
        v2 = (void *)(v1 + 112);
        v3 = *(uint128_t *)v2;
        v4 = v3 == 0;
        *(uint128_t *)v2 = v4 ? 0 : v3;
        v5 = movemask32x4(v_fcmp_oeq32x4(v_shuffle64x2((uint128_t)(v4 ? 0 : (uint64_t)v3), (uint128_t)(v4 ? 0 : (uint64_t)(v3 >> 64)), 0, 2), 0));
        v6 = ~(uint8_t)v5;
        if ((v6 & 7) != 0) {
            return ((uint64_t)v5 & 0xffffffffffffff00) | v6;
        }
        v7 = (void *)(v1 + 96);
        v8 = *(uint128_t *)v7;
        v9 = v8 == 0;
        *(uint128_t *)v7 = v9 ? 0 : v8;
        v10 = movemask32x4(v_fcmp_oeq32x4(v_shuffle64x2((uint128_t)(v9 ? 0 : (uint64_t)v8), (uint128_t)(v9 ? 0 : (uint64_t)(v8 >> 64)), 0, 2), 0));
        v11 = ~(uint8_t)v10;
        if ((v11 & 7) != 0) {
            return ((uint64_t)v10 & 0xffffffffffffff00) | v11;
        }
    }
    v12 = (struct s_1441f7960_32 *)sub_14520d610();
    v13 = ((uint64_t)(sub_144f96b80()));
    v14 = a4->f0x30_8;
    v15 = v13 == 0;
    if (((v14 == 3) & v15) != 1) {
        v16 = (struct s_1441f7960_43 *)sub_144f96b80();
        if (v16 != NULL) {
            return (uint64_t)v16;
        }
        if (v14 != 4) {
            v17 = v14 == 2;
            if (((v12 != NULL) & v17) == 0) {
                return ((uint64_t)v16 & 0xffffffffffffff00) | v17;
            }
        } else if (v12 == NULL) {
            return (uint64_t)v16;
        }
        v18 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
        v19 = v18 == NULL;
        if (v19) {
            v20 = 0.0f;
        } else {
            v21 = ((char *)(v18)) + 408;
            if ((uint8_t)sub_143224bf0(((struct s_1405cb100_0 *)(v21))) == 0) {
                v20 = 0.0f;
            } else {
                v20 = *(float_u *)(((char *)(sub_143224d20(((struct s_1405cb100_0 *)(v21))))) + 120);
            }
        }
        v22 = *(uint128_t *)(((char *)((void *)v12)) + 112);
        v23 = *(uint128_t *)(((char *)((void *)a4)) + 112);
        *(uint128_t *)&local_109[33] = v_sub16x8(v22, v23);
        v24 = v_shuffle32x4(v_fsub32x4(v22, v23), *(uint128_u *)&local_109[33], 0, 1, 2, 7);
        v25 = (struct s_1441f7960_41 *)a4->f0x20_64;
        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v27 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v24);
        v28 = v_shuffle64x2(v27, v27, 1, 2);
        if (v25 == NULL) {
            v29 = 3.0f;
        } else {
            v29 = f32_fma(v25->f0x48_f32 - v25->f0x38_f32, 4.0f, -5.0f);
        }
        v16 = (struct s_1441f7960_43 *)a1->f0x8_64;
        v30 = *(float_u *)(((char *)((void *)v16)) + 60);
        v31 = *(float_u *)(((char *)((void *)v16)) + 32);
        v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v34 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v32, v32, 1, 3), v23), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v33, v33, 1, 3), v_fneg32x4(v22)));
        v35 = v_fmul32x4(v34, v34);
        v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
        v37 = as_f32(rsqrtss(as_u32(v36)));
        v38 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < v31), 0, 32), (uint128_t)as_u32(v31), (uint128_t)as_u32(f32_min_x86(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v29 < 0.0f) & as_u32(f32_min_x86(1.0f, v29))), *(float_u *)(((char *)((void *)v16)) + 36) - v30, v30), as_f32((uint32_t)v28))));
        v39 = as_f32((uint32_t)v38) + v20;
        v40 = insert128(v38, as_u32(v39), 0, 32);
        if (!(-1e-6f > v39) || !(-1e-6f > v31)) {
            v41 = 0x3dcccccd;
        } else {
            v42 = *(float_u *)(((char *)((void *)v16)) + 116);
            if (!(v42 > v31)) {
                v41 = 0x3dcccccd;
            } else {
                v41 = (uint128_t)as_u32(v42 * f32_min_x86(v39 / v31, 1.0f));
            }
        }
        v43 = *(float_u *)(((char *)((void *)v16)) + 72);
        v44 = *(float_u *)(((char *)((void *)v16)) + 76);
        v45 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v36), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v37 * v37 * v36, -0.5f, 0.5f), v37, v37) * v36), 0, 32)));
        if (!v19 && v39 > 1e-6f) {
            v46 = ((char *)(v18)) + 408;
            v16 = (struct s_1441f7960_43 *)sub_1441f82d0(((struct s_1405cb100_0 *)(v46)));
            if ((uint8_t)(uint64_t)v16 != 0) {
                v16 = (struct s_1441f7960_43 *)sub_1405cb100(((struct s_1405cb100_0 *)(v46)));
                v47 = *(float_u *)(((char *)((void *)v16)) + 24) - (v39 + a3->f0x8_f32);
                v40 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v47 < 0.0f), (uint128_t)as_u32(v47 + v39), v40);
            }
        }
        v48 = v44 - v43;
        if (v48 >= 1e-6f) {
            v49 = (v45 - v43) / v48;
            v50 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v49 < 0.0f) & as_u32(f32_min_x86(1.0f, v49))), as_f32((uint32_t)v40) - as_f32((uint32_t)v41), as_f32((uint32_t)v41));
        } else {
            v50 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v44 <= v45), v40, v41));
        }
    } else {
        if (v12 == NULL) {
            return (v13 & 0xffffffffffffff00) | v15;
        }
        v51 = ((struct s_140316980_32 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 2320)));
        v52 = v51 == NULL;
        if (v52) {
            v53 = 0.0f;
        } else {
            v54 = ((char *)((void *)v51)) + 408;
            if ((uint8_t)sub_143224bf0(((struct s_1405cb100_0 *)(v54))) == 0) {
                v53 = 0.0f;
            } else {
                v53 = *(float_u *)(((char *)(sub_143224d20(((struct s_1405cb100_0 *)(v54))))) + 120);
            }
        }
        v55 = (struct s_1441f7960_36 *)sub_144da10f0(a4->f0x9c_32);
        if (v55 == NULL) {
            v56 = 0;
        } else {
            v56 = (uint32_t)sub_142135ae0(((struct s_14019bd30_0 *)(v55->f0x650_64)));
        }
        *(uint8_t *)local_109 = 0;
        *(uint8_t *)local_111 = 0;
        local_10a = 0;
        sub_14173b610(a4, local_109, local_111, &local_10a);
        if ((uint8_t)sub_144f988c0(a4->f0x9c_32) != 0) {
            v57 = 1;
        } else {
            v57 = *(uint8_t *)local_111 & (uint8_t)v56;
        }
        v58 = *(uint128_t *)(((char *)((void *)v12)) + 112);
        v59 = *(uint128_t *)(((char *)((void *)a4)) + 112);
        *(uint32_u *)&local_111[1] = v56;
        if (!v52) {
            v60 = ((char *)((void *)v51)) + 408;
            if ((uint8_t)sub_1441f82d0(((struct s_1405cb100_0 *)(v60))) != 0) {
                v61 = *(uint128_u *)(((char *)(sub_1405cb100(((struct s_1405cb100_0 *)(v60))))) + 16);
                *(uint128_t *)&local_109[17] = v_fadd32x4(v_shuffle32x4(v61, v61, 2, 2, 2, 2), u128(0xbd75c28fbd75c28f, 0xbd75c28fbd75c28f));
                v58 = v_shuffle32x4(v58, *(uint128_u *)&local_109[17], 0, 1, 6, 3);
                v59 = *(uint128_t *)a3;
            }
        }
        v62 = a6;
        v63 = v57 == 0;
        if (!v63) {
            sub_145225ca0(((void *)(sub_144fa1020(a4->f0x9c_32))), &local_d8, 20);
            v59 = local_d8;
        }
        v64 = a8;
        *(uint128_t *)&local_109[1] = v_sub16x8(v58, v59);
        v65 = v_shuffle32x4(v_fsub32x4(v58, v59), *(uint128_u *)&local_109[1], 0, 1, 2, 7);
        v66 = (struct s_1441f7960_37 *)a1->f0x8_64;
        v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v68 = v_fmuladd32x4(v_shuffle64x2(v67, v67, 1, 3), 0x4200000042000000, v65);
        v69 = v_shuffle64x2(v68, v68, 1, 2);
        if (v62 == 0) {
            v70 = ((char *)((void *)v66)) + 36;
            v71 = ((char *)((void *)v66)) + 40;
            v72 = ((char *)((void *)v66)) + 44;
            v73 = ((char *)((void *)v66)) + 32;
            v74 = *(uint32_u *)&local_111[1];
        } else {
            v75 = (struct s_1441f7960_38 *)sub_144da10f0(v12->f0x9c_32);
            if (v75 == NULL) {
                v76 = 60;
            } else {
                v76 = ((uint64_t)(sub_144f3ea40(((struct s_14019bd30_0 *)(v75->f0x650_64)), 13) != 0) << 2) + 60;
            }
            v70 = ((char *)((void *)v66)) + v76;
            v71 = ((char *)((void *)v66)) + 48;
            v72 = ((char *)((void *)v66)) + 52;
            v73 = ((char *)((void *)v66)) + 56;
            v74 = *(uint32_u *)&local_111[1];
            v69 = insert128(v69, as_u32(f32_min_x86(as_f32((uint32_t)v69), as_f32((uint32_t)v69) + v66->f0x44_f32)), 0, 32);
        }
        v77 = *(uint32_u *)v70;
        v78 = (uint64_t)v66 + 92;
        v79 = v64 == 0;
        v80 = *(float_u *)(v79 ? (uint64_t)v71 : (uint64_t)v66 + 84);
        v81 = *(uint32_u *)(v79 ? (uint64_t)v72 : (uint64_t)v66 + 88);
        v82 = *(uint32_u *)(v74 != 0 ? v78 : (v64 != 0 ? v78 : (uint64_t)v73));
        v83 = sub_1420b7180(v12);
        v84 = ((uint64_t)(sub_145282ce0(v12, 1, 0, 0)));
        v85 = (uint8_t)v83 != 0;
        if (v85 || v84 != 0 || a7 == 0) {
            if (v85) {
                v86 = 0;
            } else {
                v86 = v69;
            }
            if (v84 != 0) {
                v69 = v86;
            }
        } else {
            v87 = (struct s_1441f7960_37 *)a1->f0x8_64;
            v77 = v87->f0x50_32;
            v81 = v87->f0x4c_32;
            v80 = v87->f0x48_f32;
        }
        if (v63) {
            v88 = 0;
        } else {
            v89 = (struct s_1441f7960_37 *)a1->f0x8_64;
            v90 = (void *)a5;
            v91 = v89->f0x60_f32;
            v92 = v89->f0x64_f32;
            v80 = v89->f0x6c_f32;
            v81 = v89->f0x70_32;
            if (a1->f0x192_8 == 0) {
                *(uint32_u *)v90 = 0;
                if (v52) {
                    v93 = 0;
                } else {
                    v94 = *(uint32_u *)(((v51->f0x29c_8 & 2) == 0 ? (uint64_t)v51 + 32 : (uint64_t)v51 + 208) + 24);
                    *(uint32_u *)v90 = v94;
                    v93 = v94;
                }
            } else {
                v93 = *(uint32_u *)v90;
            }
            v77 = insert128(v93, as_u32(f32_max_x86(f32_min_x86(as_f32((uint32_t)v93), 0.0f) + v92, v91)), 0, 32);
            v82 = (uint128_t)as_u32(v91);
            v88 = !(as_f32((uint32_t)v93) > -1e-6f);
        }
        v95 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v96 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v97 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v95, v95, 1, 3), v59), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v96, v96, 1, 3), v_fneg32x4(v58)));
        v98 = v_fmul32x4(v97, v97);
        v99 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)));
        v100 = as_f32(rsqrtss(as_u32(v99)));
        v101 = v_select32x4(insert128(v69, (uint32_t)-(int32_t)(as_f32((uint32_t)v69) < as_f32((uint32_t)v82)), 0, 32), v82, insert128(v77, as_u32(f32_min_x86(as_f32((uint32_t)v77), as_f32((uint32_t)v69))), 0, 32));
        v102 = as_f32((uint32_t)v101) + v53;
        v103 = insert128(v101, as_u32(v102), 0, 32);
        if (!v63 && v102 > 1e-6f && v88 == 0) {
            v103 = insert128(v101, as_u32(v102 + *(float_u *)(a1->f0x8_64 + 104)), 0, 32);
        }
        if (!(-1e-6f > as_f32((uint32_t)v103)) || !(-1e-6f > as_f32((uint32_t)v82))) {
            v104 = 0;
        } else {
            v105 = *(float_u *)(a1->f0x8_64 + 116);
            if (!(v105 > as_f32((uint32_t)v82))) {
                v104 = 0;
            } else {
                v104 = (uint128_t)as_u32(v105 * f32_min_x86(as_f32((uint32_t)v103) / as_f32((uint32_t)v82), 1.0f));
            }
        }
        v16 = (struct s_1441f7960_43 *)sub_144f68150();
        if (v16->f0x7c_f32 >= 0.01f) {
            v16 = (struct s_1441f7960_43 *)a1->f0x8_64;
            v106 = *(float_u *)(((char *)((void *)v16)) + 132);
        } else {
            v106 = 1.0f;
        }
        v107 = as_f32((uint32_t)v81) - v80;
        v108 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v99) & as_u32(f32_fma(f32_fma(v100 * v100 * v99, -0.5f, 0.5f), v100, v100) * v99)) * v106;
        if (v107 >= 1e-6f) {
            v109 = (v108 - v80) / v107;
            v50 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v109 < 0.0f) & as_u32(f32_min_x86(1.0f, v109))), as_f32((uint32_t)v103) - as_f32((uint32_t)v104), as_f32((uint32_t)v104));
        } else {
            v50 = as_f32((uint32_t)v_select32x4(insert128(v81, (uint32_t)-(int32_t)(as_f32((uint32_t)v81) <= v108), 0, 32), v103, v104));
        }
    }
    a2->f0x8_32 = as_u32(v50);
    return (uint64_t)v16;
}

float sub_1441f81e0(struct s_1441f81e0_0 *a1, struct s_1441f81e0_1 *a2, struct s_1441f81e0_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    float v3, v4, v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t v5;

    v1 = a6;
    v2 = a5;
    if (a4 != 0) {
        v3 = 0.0f;
    } else {
        v3 = as_f32(a1->f0x78_32);
    }
    if (v2 != 0) {
        v3 = as_f32(a1->f0x7c_32);
    }
    if (v1 != 0) {
        v3 = as_f32(a1->f0x80_32);
    }
    a2->f0x10_f32 = v3;
    v4 = a3->f0x8_f32;
    a2->f0x8_f32 = v4;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) {
        v5 = as_u32(v4);
        v6 = a2->f0xc_f32;
    } else {
        v7 = *(float_u *)&g_14a958364;
        v8 = a2->f0x4_f32;
        v9 = f32_fma(v3 * (v7 + v7), a2->f0x14_f32, 1.0f);
        v10 = v3 * v3 * v7;
        v11 = v10 * v7;
        v12 = 1.0f / (v9 + v11);
        v13 = a2->f0x0_f32;
        v5 = as_u32(f32_fma(v13, v9, f32_fma(v8, v7, v11 * v4)) * v12);
        v6 = v12 * f32_fma(v10, v4 - v13, v8);
    }
    a2->f0x0_32 = v5;
    a2->f0x4_f32 = v6;
    return as_f32(v5);
}

uint64_t sub_1441f82d0(struct s_1441f82d0_0 *a1)
{
    void *v1, *v4, *v7, *v9, *v12, *v15, *v17, *v20, *v23, *v24;
    uint32_t v2, v10, v18;
    uint64_t v3, v5, v6, v8, v11, v13, v14, v16, v19, v21, v22;
    uint32_t local_2c;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v4 = v1;
        v6 = v5;
        for (;;) {
            v7 = *(ptr_u *)v4;
            VCALL(v7, 1)(v7, &local_2c);
            if (local_2c == 0xbe42ab1a) break;
            if (v6 == 8) {
                v4 = ((char *)(v1)) + v5;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v6 = v6 - 8;
        }
        v1 = (void *)a1->f0x10_64;
        v3 = a1->f0xc_32;
    }
    v8 = (v3 & 0xffffffffffffff00) | 1;
    if ((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)) {
        return v8;
    }
    v9 = (void *)a1->f0x20_64;
    v10 = a1->f0x1c_32;
    if (v10 == 0) {
        v11 = 0;
        v12 = v9;
    } else {
        v13 = (uint64_t)v10 << 3;
        v12 = v9;
        v14 = v13;
        for (;;) {
            v15 = *(ptr_u *)v12;
            v16 = VCALL(v15, 1)(v15, &local_2c);
            if (local_2c == 0xbe42ab1a) break;
            if (v14 == 8) {
                v12 = ((char *)(v9)) + v13;
                break;
            }
            v12 = ((char *)(v12)) + 8;
            v14 = v14 - 8;
        }
        v9 = (void *)a1->f0x20_64;
        v11 = a1->f0x1c_32;
        v8 = (v16 & 0xffffffffffffff00) | 1;
    }
    if ((uint64_t)v12 != (uint64_t)v9 + (v11 << 3)) {
        return v8;
    }
    v17 = (void *)a1->f0x30_64;
    v18 = a1->f0x2c_32;
    if (v18 == 0) {
        v19 = 0;
        v20 = v17;
    } else {
        v21 = (uint64_t)v18 << 3;
        v20 = v17;
        v22 = v21;
        for (;;) {
            v23 = *(ptr_u *)v20;
            VCALL(v23, 1)(v23, &local_2c);
            if (local_2c == 0xbe42ab1a) break;
            if (v22 == 8) {
                v20 = ((char *)(v17)) + v21;
                break;
            }
            v20 = ((char *)(v20)) + 8;
            v22 = v22 - 8;
        }
        v17 = (void *)a1->f0x30_64;
        v19 = a1->f0x2c_32;
    }
    v24 = ((char *)(v17)) + (v19 << 3);
    return ((uint64_t)v24 & 0xffffffffffffff00) | (uint8_t)(v20 != v24);
}

int32_t sub_1441f8400(struct s_1441f8400_0 *a1, struct s_1441f8400_1 *a2, void *a3)
{
    uint64_t rbx;
    uint128_t v1, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30;
    uint64_t v2, v5;
    uint32_t v3, v18;
    float v4;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a3;
    if (a2 == NULL || !(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1)) {
        v2 = ((uint64_t)(sub_145073c10()));
    } else {
        v3 = a2->f0xe8_32 & 0x380000;
        v2 = ((uint64_t)(sub_145073c10()));
        if (v3 == 0x180000) {
            v4 = 1.0f;
            rbx = v3;
            goto L_b6;
        }
        rbx = v3;
    }
    v5 = ((uint64_t)(sub_14520d610()));
    v6 = *(uint128_t *)(v5 == 0 ? v2 + 432 : v5 + 112);
    v7 = v_sub16x8(v1, v6);
    local_48 = v7;
    v8 = v_shuffle32x4(v_fsub32x4(v1, v6), v7, 0, 1, 2, 7);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
    v11 = *(uint128_t *)(v2 + 400);
    v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v14), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v10), v11), v11), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
L_b6:
    if (!(v4 >= a1->f0x8c_f32)) {
        return 0;
    }
    v18 = (rbx & 0xffffffffffffff00) | 1;
    if (a1->f0x9c_8 != 1) {
        return v18;
    }
    v19 = *(uint128_t *)(v2 + 432);
    v20 = v_sub16x8(v1, v19);
    local_58 = v20;
    v21 = v_shuffle32x4(v_fsub32x4(v1, v19), v20, 0, 1, 2, 7);
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), *(uint128_t *)(v2 + 400));
    v29 = v_shuffle64x2(v28, v28, 1, 2);
    if (!(as_f32((uint32_t)v29) > -1.0f)) {
        v30 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v29))) {
        v30 = 0x3fc90fdb;
    } else {
        v30 = asinf(v29);
    }
    if (!(a1->f0x94_f32 > as_f32((uint32_t)v30)) && !(as_f32((uint32_t)v30) > a1->f0x98_f32)) {
        return v18;
    }
    return 0;
}

void sub_1441f8630(struct s_1441f8630_0 *a1, struct s_1441f8630_1 *a2)
{
    uint32_t v1, v7;
    struct s_1441f8630_32 *v2, *v4, *v5, *v6, *v10, *v13, *v14, *v15, *v16;
    uint64_t v3;
    void *v8;
    struct s_1441f8630_33 *v9;
    struct s_1450caf90_0 *v11, *v12;

    v1 = a2->f0x4_32;
    if (v1 != 0) {
        if (a2->f0x0_32 <= 32) {
            if (a1->f0x0_32 >= v1) {
                v2 = (struct s_1441f8630_32 *)a2->f0x8_64;
                v3 = (uint64_t)v1 * 3;
                v4 = (struct s_1441f8630_32 *)a1->f0x8_64;
            } else {
                v5 = (struct s_1441f8630_32 *)a1->f0x8_64;
                v6 = ((struct s_1441f8630_32 *)(((char *)((void *)a1)) + 16));
                if (((v5 == NULL) | (v6 == v5)) == 0) {
                    sub_144d9c130(((uint64_t)(v5)));
                }
                a1->f0x8_64 = (uint64_t)v6;
                a1->f0x0_32 = 32;
                if (v1 < 33) {
                    v4 = v6;
                } else {
                    v4 = (struct s_1441f8630_32 *)sub_144d9c140(8, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4));
                    a1->f0x8_64 = (uint64_t)v4;
                    if (v4 == NULL) {
                        a1->f0x8_64 = (uint64_t)v6;
                        v4 = v6;
                    }
                }
                a1->f0x0_32 = v1;
                v7 = a2->f0x4_32;
                if (v7 == 0) goto L_b20;
                v2 = (struct s_1441f8630_32 *)a2->f0x8_64;
                v3 = (uint64_t)v7 * 3;
            }
            v8 = ((char *)((void *)v2)) + (v3 << 3);
            v9 = ((struct s_140a25a10_32 *)(((char *)((void *)v4)) + 8));
            v10 = v2;
            do {
                if ((uint64_t)v9 == 8) goto continue_b16;
                v11 = (struct s_1450caf90_0 *)v10->f0x8_64;
                v9->f0x0_64 = (uint64_t)v11;
                if (v11 != NULL) {
                    *(uint16_u *)(((char *)((void *)v9)) - 8) = (uint16_t)sub_1450caf90(v11, v9);
                }
                v9->f0x8_8 = v10->f0x10_8;
            continue_b16:
                v10 = ((struct s_1441f8630_32 *)(((char *)((void *)v10)) + 24));
                v9 = ((struct s_140a25a10_32 *)(((char *)((void *)v9)) + 24));
            } while (v10 != v8);
            do {
                v12 = (struct s_1450caf90_0 *)v2->f0x8_64;
                if (v12 != NULL) {
                    sub_1452e2b10(v12, v2->f0x0_16);
                }
                v2->f0x8_64 = 0;
                v2 = ((struct s_1441f8630_32 *)(((char *)((void *)v2)) + 24));
            } while (v2 != v8);
        }
    }
L_b20:
    v13 = ((struct s_1441f8630_32 *)(((char *)((void *)a1)) + 16));
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v14 = (struct s_1441f8630_32 *)a1->f0x8_64;
    if (((v14 == NULL) | (v13 == v14)) == 0) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    a1->f0x8_64 = (uint64_t)v13;
    v15 = ((struct s_1441f8630_32 *)(((char *)((void *)a2)) + 16));
    v16 = (struct s_1441f8630_32 *)a2->f0x8_64;
    if (v15 != v16) {
        a1->f0x8_64 = (uint64_t)v16;
        a2->f0x8_64 = (uint64_t)v15;
    }
    a2->f0x0_32 = 32;
    return;
}

void sub_1441f87a0(void *a1, struct s_1441f87b0_1 *a2, uint8_t a3)
{
    sub_1441f87b0(((struct s_1414d2170_2 *)(*(uint64_u *)a1)), a2, a3); return;
}

void sub_1441f87b0(struct s_1441f87b0_0 *a1, struct s_1441f87b0_1 *a2, uint8_t a3)
{
    uint64_t r10;
    uint32_t v1, v2, v3, v4, v7, v9;
    uint64_t v5, v6, v8;
    struct s_1455caa20_0 *v10;
    int32_t v11, v13;
    bool v12;

    if (a2->f0x10_16 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x180_32;
        if (v2 == 0) goto continue_b12;
        v3 = *(uint32_u *)(a2->f0x8_64 + ((uint64_t)v1 << 3));
        if (v3 == 0) goto continue_b12;
        v4 = v2 - 1;
        v5 = a1->f0x188_64;
        v6 = v4 & v3;
        v7 = *(uint32_u *)(v5 + (v6 << 4));
        r10 = (r10 & 0xffffffffffffff00) | (uint8_t)(v7 != 0);
        if (v7 != 0 && v7 != v3) {
            do {
                v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v4;
                v8 = v6 << 4;
                v9 = *(uint32_u *)(v5 + v8);
                r10 = (v8 & 0xffffffffffffff00) | (uint8_t)(v9 != 0);
            } while (v9 != 0 && v9 != v3);
        }
        if ((uint8_t)r10 == 0) goto continue_b12;
        v10 = ((struct s_1402af490_44 *)(*(ptr_u *)(v5 + (v6 << 4) + 8)));
        if (v10 != NULL) {
            sub_1455caa20(v10, a3);
        }
    continue_b12:
        v11 = v1 + 1;
        v12 = v11 >= a2->f0x10_16;
        v13 = v12 ? 0 : v11;
        a2 = v12 ? NULL : a2;
        v1 = v13;
    } while (((a2 != NULL) | (v1 != 0)) != 0);
    return;
}

void *sub_1441f88a0(uint64_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v4, v6, v7, v10, v11, v12, v13, v16, v17, v18;
    uint64_t v2, v3, v14;
    uint128_t v5, v9;
    void *v8, *v15;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
        v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v4 = (v3 >> 33) ^ v3;
        v5 = (uint8_t)v4 & 0x7f;
        v6 = v4 >> 7;
        for (;;) {
            v7 = v6 & (uint32_t)(a1 - 1);
            v8 = ((char *)(a2)) + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(((char *)(v8)) + 16 + (v12 << 4)) != a3) goto continue_1441f8935;
                    v13 = v12 | (v7 << 4);
                    if (v13 == -1) {
                        v1 = (uint32_t)a1 << 4;
                        v14 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                        if (v14 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                            v15 = *(ptr_u *)(((char *)(a2)) + (v14 + 16) + 8);
                        } else {
                            v15 = NULL;
                        }
                        return v15;
                    }
                    v16 = (uint32_t)a1 << 4;
                    if (v13 == v16) {
                        v1 = v13;
                        v14 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                        if (v14 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                            v15 = *(ptr_u *)(((char *)(a2)) + (v14 + 16) + 8);
                        } else {
                            v15 = NULL;
                        }
                        return v15;
                    }
                    v1 = v13;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v1 >> 4) * 272 + (v1 & 0xf)))) goto continue_1441f8985;
                        v14 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                        if (v14 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                            v15 = *(ptr_u *)(((char *)(a2)) + (v14 + 16) + 8);
                        } else {
                            v15 = NULL;
                        }
                        return v15;
                    continue_1441f8985:
                        v17 = v1 + 1;
                        v1 = v17;
                    } while (v16 != v1);
                    v1 = v16;
                    v14 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                    if (v14 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                        v15 = *(ptr_u *)(((char *)(a2)) + (v14 + 16) + 8);
                    } else {
                        v15 = NULL;
                    }
                    return v15;
                continue_1441f8935:
                    v18 = (v11 - 1) & v11;
                    v11 = v18;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v1 = (uint32_t)a1 << 4;
                break;
            }
            v6 = v7 + 1;
        }
    }
    v14 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
    if (v14 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
        v15 = *(ptr_u *)(((char *)(a2)) + (v14 + 16) + 8);
    } else {
        v15 = NULL;
    }
    return v15;
}

uint64_t sub_1441f89e0(uint8_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint64_u *)(*(uint64_u *)a3 + 24);
    if ((a1 & 1) == 0) {
        ((fn_t)v1)(a3, &local_48);
        *(uint128_t *)(((char *)(a2)) + 32) = local_48;
        v2 = VCALL(a2, 3)(a2, &local_58);
        local_68 = local_58;
        sub_140ca7470(a4, &local_68);
    } else {
        ((fn_t)v1)(a3, &local_28);
        local_78 = local_28;
        sub_1406becb0(a4, &local_78);
        v2 = VCALL(a4, 1)(a4, &local_78);
        sub_1441f8bb0(a4, &local_38);
        *(uint128_t *)(((char *)(a2)) + 32) = local_38;
    }
    return v2;
}

float sub_1441f8a90(uint8_t a1, struct s_1441f8a90_1 *a2, void *a3, struct s_1441f8a90_3 *a4)
{
    uint128_t v1;
    uint32_t v2;

    v1 = VCALL(a3, 3)(a3);
    if ((a1 & 1) == 0) {
        a2->f0x18_32 = v1;
        return sub_14014bd80(a4, VCALL(a2, 3)(a2));
    }
    sub_143ef6db0(a4, v1);
    VCALL(a4, 1)(a4);
    v2 = a4->f0x8_32;
    a2->f0x18_32 = v2;
    return as_f32(v2);
}

uint64_t sub_1441f8b00(uint8_t a1, struct s_1441f8b00_1 *a2, void *a3, struct s_1441f8b00_3 *a4)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if ((a1 & 1) == 0) {
        VCALL(a3, 3)(a3, &local_24);
        a2->f0x18_32 = local_24;
        v1 = VCALL(a2, 3)(a2, &local_20);
        sub_1441f8ba0(a4, local_20);
    } else {
        VCALL(a3, 3)(a3, &local_1c);
        v2 = local_1c;
        sub_142524240(a4, v2);
        v1 = VCALL(a4, 1)(a4, v2);
        sub_14000ed40(a4->f0x8_32, &local_24);
        a2->f0x18_32 = local_24;
    }
    return v1;
}

void sub_1441f8ba0(void *a1, uint32_t a2)
{
    sub_1453e9e70(((struct s_1408e4d10_0 *)(((char *)(a1)) + 8)), a2); return;
}

uint128_t sub_1441f8bb0(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)(((char *)(a1)) + 16);
    *(uint128_t *)a2 = v1;
    return v1;
}

void sub_1441f8bc0(struct s_1441f8bc0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v5, *v6, *v7;
    uint32_t v2;
    uint64_t v4;

    if (a2 < 33) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 5);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (v5 != NULL) {
                v6 = ((char *)(v3)) + v4;
                *(uint64_u *)v5 = *(uint64_u *)v6;
                *(uint8_t *)(((char *)(v5)) + 8) = *(uint8_t *)(((char *)(v6)) + 8);
                *(uint8_t *)(((char *)(v5)) + 16) = *(uint8_t *)(((char *)(v6)) + 16);
                *(uint64_u *)(((char *)(v5)) + 24) = *(uint64_u *)(((char *)(v6)) + 24);
            }
            v4 = v4 + 32;
        } while ((uint64_t)v2 << 5 != v4);
    }
    v7 = (void *)a1->f0x8_64;
    if (((v7 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v7)) == 0) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_1441f8c60(struct s_1441f7890_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)sub_1441f7890(a1);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 12)(v1, a2); return;
}

void *sub_1441f8c90(uint32_t a1)
{
    uint32_t v1, v2, v5, v9;
    uint64_t v3, v4, v8;
    uint8_t v6, v7;
    void *v10;

    v1 = *(uint32_u *)&g_14ab83d00;
    if (((a1 == 0) | (v1 == 0)) != 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_14ab83d08;
    v4 = v2 & a1;
    v5 = *(uint32_u *)(v3 + (v4 << 4));
    v6 = v5 != 0;
    if (((v5 != a1) & v6) != 1) {
        v7 = v6;
    } else {
        do {
            v4 = (uint32_t)(((v4 << 4) + (v3 + 16) - v3) >> 4) & v2;
            v8 = v4 << 4;
            v9 = *(uint32_u *)(v3 + v8);
            v7 = v9 != 0;
        } while (v9 != 0 && v9 != a1);
    }
    if (v7 != 0) {
        v10 = *(ptr_u *)(v3 + (v4 << 4) + 8);
        if (v10 != NULL) {
            return v10;
        }
    }
    return NULL;
}
