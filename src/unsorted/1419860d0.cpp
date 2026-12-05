#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419860d0.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/140343e30.h"
#include "unsorted/140ec1490.h"
#include "unsorted/141052e30.h"
#include "unsorted/1412c4d70.h"
#include "unsorted/1412e3d00.h"
#include "unsorted/1447ee9c0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14532db20.h"
#include "unsorted/14532db80.h"
#include "unsorted/1453fbfb0.h"
#include "unsorted/1454e9570.h"
#include "unsorted/1457ef310.h"

void sub_1419860d0(struct s_1419860d0_0 *a1, void *a2, struct s_1419860d0_2 *a3, void *a4)
{
    struct class_14667bf90 *v1;
    uint64_t v2, v8, v11, v14, v15;
    uint16_t v3, v13, v17, v19;
    uint32_t v4, v5, v6, v10, v20;
    void *v7, *v16, *v18;
    struct s_1419860d0_32 *v9;
    struct s_1419860d0_33 *v12;
    uint32_t local_48;
    uint8_t local_42[2];

    a1->f0x300_32 = a1->f0x300_32 + 1;
    sub_141053010(((struct s_141053010_0 *)(a3)));
    v1 = (struct class_14667bf90 *)sub_144f97130(336);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
    } else {
        ((struct class_14667bf90 *)(v1))->ctor(a1);
        *(uint8_t *)local_42 = *(uint8_t *)a4;
        *(uint8_t *)&local_42[1] = *(uint8_t *)(((char *)(a4)) + 1);
        ((struct class_14667bf90 *)(v1))->sub_1419863e0(((struct s_140343e30_32 *)(a3)), local_42);
        v2 = sub_141053200(a1, ((struct class_14667be30 *)(v1)));
        v3 = a3->f0x98_16;
        local_48 = v2;
        if (v3 == 0) {
            v1->f0x114_32 = 0xffffffff;
        } else {
            v4 = a1->f0x19c_32;
            v5 = v3 + v4;
            v1->f0x114_32 = v4;
            if (v4 < v5) {
                if (a1->f0x198_32 < v5) {
                    sub_1457ef310(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 408)), v5);
                }
            }
            a1->f0x19c_32 = v5;
            if (a1->f0x1ac_32 < v5) {
                if (a1->f0x1a8_32 < v5) {
                    sub_1457ef310(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 424)), v5);
                }
            }
            a1->f0x1ac_32 = v5;
        }
        v6 = a1->f0x104_32;
        if (v6 != 0) {
            v7 = (void *)a1->f0x108_64;
            v8 = 0;
            do {
                v9 = ((struct s_1419860d0_32 *)(*(ptr_u *)(((char *)(v7)) + v8)));
                if (v9 == NULL) goto continue_b13;
                if ((uint8_t)VCALL(v9, 0)(v9)   == 0) goto continue_b13;
                v10 = v9->f0x114_32;
                if (v10 != -1) {
                    v11 = (uint64_t)v10 << 5;
                    v9->f0x118_64 = a1->f0x1a0_64 + v11;
                    v9->f0x120_64 = v11 + a1->f0x1b0_64;
                }
            continue_b13:
                v8 = v8 + 8;
            } while ((uint64_t)v6 << 3 != v8);
        }
        ((struct class_14667bf90 *)(v1))->sub_141986360();
        v12 = (struct s_1419860d0_33 *)a1->f0x2f8_64;
        if (v12->f0x10_16 == 0) {
            sub_1453fbfb0(v12);
        }
        v13 = v12->f0x12_16;
        v14 = (uint64_t)v13 << 3;
        v15 = v12->f0x8_64 + v14;
        *(uint16_u *)v15 = ((uint32_t)*(uint16_u *)v15 & 0xfffffff0) + 18;
        v16 = (void *)(v15 + 2);
        v17 = *(uint16_u *)v16;
        v18 = (void *)(v15 + 4);
        *(uint16_u *)(v12->f0x8_64 + ((uint64_t)*(uint16_u *)v18 << 3) + 2) = v17;
        *(uint16_u *)(v12->f0x8_64 + ((uint64_t)v17 << 3) + 4) = *(uint16_u *)v18;
        v12->f0x12_16 = *(uint16_u *)v16;
        v12->f0x10_16 = v12->f0x10_16 - 1;
        v19 = local_48;
        v20 = ((uint32_t)*(uint16_u *)v15 & 0xfffffff0) + (uint64_t)((uint32_t)v13 << 16) + 2;
        v1->f0xf8_32 = v20;
        *(uint16_u *)(*(uint64_u *)(a1->f0x2f8_64 + 8) + v14 + 2) = v19;
        *(uint32_u *)a2 = v20;
    }
    return;
}

struct class_14667bf90 *class_14667bf90::ctor(void *a2)
{
    ((struct class_14667be30 *)((struct class_14667be30 *)this))->ctor(a2);
    this->vt = ((struct class_14667bf90_vtbl *)((void *)&g_14667bf90));
    this->f0x110_64 = 0xffffffff00000000;
    *(v256_u *)(((char *)((void *)this)) + 280) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 296) = v256(0, 0, 0, 0);
    return this;
}

void class_14667bf90::sub_141986360()
{
    int64_t v1, v5;
    uint64_t v2, v4;
    void *v3;

    ((struct class_14667be30 *)(this))->sub_1454e9570();
    if ((int32_t)this->f0x110_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = (void *)this->f0x118_64;
    do {
        v1 = v1 + 1;
        v4 = v2 << 1;
        *(uint128_t *)(((char *)(v3)) + v4) = *(uint128_t *)(*(uint64_u *)(this->f0x18_64 + 144) + v2);
        v3 = (void *)this->f0x118_64;
        *(uint32_u *)(((char *)(v3)) + v4 + 16) = 0;
        v5 = (int32_t)this->f0x110_32;
        v2 = v2 + 16;
    } while (v1 < v5);
    memcpy(((void *)(this->f0x120_64)), v3, v5 << 5); return;
}

void class_14667bf90::sub_1419863e0(struct s_140343e30_32 *a2, void *a3)
{
    uint16_t v1;
    uint64_t v2;
    struct class_14667cb90 *v3;

    ((struct class_14667be30 *)(this))->sub_141053560(((struct s_141053010_0 *)(a2)), a3);
    this->f0x110_32 = *(uint16_u *)(this->f0x18_64 + 152);
    v1 = a2->f0x68_16;
    if (v1 != 0) {
        v2 = v1 + ((uint64_t)v1 * 9 + (uint64_t)v1 * 18) + 148;
        if (this->f0x134_32 < (uint32_t)v2) {
            if (this->f0x130_32 < (uint32_t)v2) {
                sub_140ec1490(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 304)), v2);
            }
        }
    } else {
        v2 = 0;
    }
    this->f0x134_32 = v2;
    sub_14532db80(((void *)(this->f0x138_64)), (uint32_t)v2);
    if (a2->f0x68_16 != 0) {
        v3 = (struct class_14667cb90 *)sub_144f97130(64);
        if (v3 != NULL) {
            ((struct class_14667cc00 *)((struct class_14667cc00 *)v3))->ctor(((struct s_140032130_34 *)(((char *)((void *)a2)) + 96)));
            v3->vt = ((struct class_14667cb90_vtbl *)((void *)&g_14667cb90));
        }
        this->f0x128_64 = (uint64_t)v3;
    }
    sub_14532db20(); return;
}
