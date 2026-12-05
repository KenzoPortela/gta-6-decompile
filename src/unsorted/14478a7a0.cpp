#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14478a7a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400feec0.h"
#include "unsorted/14050f7f0.h"
#include "unsorted/140ef2010.h"
#include "unsorted/1416e05e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

struct class_146675d00 *class_146675d00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_146675d00::vf1()
{
    struct class_146675af0 *v1;

    v1 = (struct class_146675af0 *)sub_144f97130(56);
    ((struct class_146675af0 *)(v1))->ctor(this->f0x8_32);
    sub_14478a860(v1, ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 16)));
    if (v1->f0x2c_32 == 0) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        v1 = NULL;
    }
    return (uint64_t)v1;
}

struct class_146675af0 *class_146675af0::ctor(uint32_t a2)
{
    ((struct class_146204a50 *)((struct class_146204a50 *)this))->ctor_2(3, a2, 0);
    this->vt = ((struct class_146675af0_vtbl *)((void *)&g_146675af0));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    return this;
}

void sub_14478a860(struct class_146675af0 *a1, struct s_14478a860_1 *a2)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v16, *v19, *v20, *v23, *v24, *v27;
    uint32_t v2, v5, v11, v14, v15, v25;
    uint64_t v3, v12, v13, v17, v18, v21, v22, v26;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x30_64;
    v2 = a1->f0x2c_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)a1->f0x30_64;
    }
    a1->f0x2c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x30_64 = 0;
    a1->f0x28_32 = 0;
    v5 = a2->f0x4_32;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v7 = (void *)a2->f0x8_64;
        v8 = ((char *)(v7)) + ((uint64_t)v5 << 3);
        local_50 = (uint64_t)v8;
        do {
            v9 = *(ptr_u *)v7;
            VCALL(v9, 1)(v9, &local_48);
            v10 = (void *)local_48;
            if (v10 == NULL) goto continue_b28;
            v11 = a1->f0x2c_32;
            if (v11 != a1->f0x28_32) {
                v12 = v11;
                v13 = a1->f0x30_64;
            } else {
                v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                v13 = sub_144d9c140(8, (uint64_t)v14 << 3);
                v15 = a1->f0x2c_32;
                v16 = (void *)a1->f0x30_64;
                if (v15 != 0) {
                    v17 = (uint64_t)v15 << 3;
                    v18 = 0;
                    do {
                        v19 = (void *)(v13 + v18);
                        if (v19 != NULL) {
                            v20 = ((char *)(v16)) + v18;
                            v21 = *(uint64_u *)v20;
                            *(uint64_u *)v20 = 0;
                            *(uint64_u *)v19 = v21;
                        }
                        v18 = v18 + 8;
                    } while (v17 != v18);
                    v22 = 0;
                    for (;;) {
                        v23 = *(ptr_u *)(((char *)(v16)) + v22);
                        if (v23 != NULL) {
                            v24 = *(ptr_u *)v23;
                            local_58 = (uint64_t)v16;
                            VTCALL(v24, 0)(v23, 1);
                            v16 = (void *)local_58;
                        }
                        v22 = v22 + 8;
                        if (v17 == v22) break;
                    }
                    v16 = (void *)a1->f0x30_64;
                    v8 = (void *)local_50;
                }
                if (v16 != NULL) {
                    sub_144d9c130(((uint64_t)(v16)));
                }
                a1->f0x30_64 = v13;
                a1->f0x28_32 = v14;
                v12 = a1->f0x2c_32;
            }
            a1->f0x2c_32 = v12 + 1;
            if (v13 == 0) {
                VCALL(v10, 0)(v10, 1);
            } else {
                *(ptr_u *)(v13 + ((uint64_t)(uint32_t)v12 << 3)) = v10;
            }
        continue_b28:
            v7 = ((char *)(v7)) + 8;
        } while (v7 != v8);
        v6 = (void *)a1->f0x30_64;
    }
    a1->f0x25_8 = 0;
    v25 = a1->f0x2c_32;
    if (v25 == 0) {
        return;
    }
    v26 = 0;
    for (;;) {
        v27 = *(ptr_u *)(((char *)(v6)) + v26);
        if ((uint8_t)VCALL(v27, 4)(v27)   != 0) break;
        v26 = v26 + 8;
        if ((uint64_t)v25 << 3 == v26) {
            return;
        }
    }
    a1->f0x25_8 = 1;
    return;
}

void class_146675af0::vf3(struct s_1400feec0_32 *a2, uint64_t a3, uint64_t a4)
{
    sub_14478aa70(this->f0x2c_32, ((void *)(this->f0x30_64)), a2, a3, a4);
    return;
}

void sub_14478aa70(uint32_t a1, void *a2, struct s_14478aa70_2 *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)a5;
    a3->f0x0_8 = 1;
    a3->f0x4_32 = 0x3f800000;
    *(uint8_t *)v1 = 0;
    if (a1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(((char *)(a2)) + v2);
        if ((uint8_t)VCALL(v3, 3)(v3, a4)   != 0) break;
        v2 = v2 + 8;
        if ((uint64_t)a1 << 3 == v2) {
            return;
        }
    }
    *(uint8_t *)v1 = 1;
    return;
}

void class_146675d00::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_146675d00_vtbl *)((void *)&g_146675d00));
    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x18_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x14_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0x14_32 = 0;
    v5 = this->f0x18_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
