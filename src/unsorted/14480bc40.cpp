#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14480bc40.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1402c15c0.h"
#include "unsorted/1409e3340.h"
#include "unsorted/140ba7f60.h"
#include "unsorted/1448089d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

struct class_14667f3f0 *class_14667f3f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint128_t class_14667f3f0::vf1()
{
    this->f0x90_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 148) = 0xff7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 156) = 0xff7fffff7f7fffff;
    this->f0xa4_64 = 0xff7fffff7f7fffff;
    return u128(0xff7fffff7f7fffff, 0xff7fffff7f7fffff);
}

int32_t sub_14480bca0(struct s_14480bca0_0 *a1)
{
    return a1->f0x90_32;
}

int32_t class_14667f3f0::vf7()
{
    uint32_t local_18;
    uint32_t local_14;

    local_14 = (uint32_t)sub_144809100(((struct class_14667f2a0 *)(this)));
    local_18 = this->f0x38_16;
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(&local_18)), 4);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 144)), 4);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 148)), 4);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 152)), 4);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 156)), 4);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 160)), 4);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 164)), 4);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 168)), 4);
    return local_14;
}

void class_14667f3f0::vf11()
{
    struct class_14667f3f0 *v1;

    v1 = (struct class_14667f3f0 *)sub_144f97130(176);
    if (v1 != NULL) {
        ((struct class_14667f3f0 *)(v1))->ctor_2(this);
    }
    return;
}

uint64_t class_14667f3f0__vf12(void)
{
    return (uint64_t)&g_149e4f858;
}

struct class_14667f3f0 *class_14667f3f0::ctor_2(struct class_14667f3f0 *a2)
{
    void *v1, *v8, *v10, *v14, *v21;
    uint16_t v2, v3, v4, v5, v15, v16, v17, v18;
    uint64_t v6, v7, v9, v19, v20, v22;
    v256_t v11, v12, v13;

    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor_2(((struct class_14667f1c0 *)(a2)));
    v1 = ((char *)((void *)this)) + 64;
    this->vt = ((struct class_14667f3f0_vtbl *)((void *)&g_14667f3f0));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    sub_140ba7f60(v1);
    if ((void *)this != a2) {
        v2 = this->f0x28_16;
        v3 = a2->f0x28_16;
        if (v2 == v3 || this->f0x2a_16 == 0) {
            v4 = v2;
            v5 = v3;
        } else {
            v6 = this->f0x20_64;
            if (v6 == 0) {
                v4 = v2;
                v5 = v3;
            } else {
                sub_144d9c130(v6);
                v4 = this->f0x28_16;
                v5 = a2->f0x28_16;
            }
        }
        if (v4 != v5) {
            this->f0x28_16 = v5;
            this->f0x2a_16 = v5;
            if (v5 == 0) {
                this->f0x20_64 = 0;
                goto L_b14;
            }
            v7 = sub_144d9c140(16, (uint64_t)v5 * 112);
            this->f0x20_64 = v7;
            v5 = this->f0x28_16;
        } else {
            v7 = this->f0x20_64;
        }
        if (v5 != 0) {
            v8 = (void *)a2->f0x20_64;
            v9 = 0;
            do {
                v10 = ((char *)(v8)) + v9;
                v11 = *(v256_u *)v10;
                v12 = *(v256_u *)(((char *)(v10)) + 32);
                v13 = *(v256_u *)(((char *)(v10)) + 64);
                v14 = (void *)(v7 + v9);
                *(v256_u *)(((char *)(v14)) + 80) = *(v256_u *)(((char *)(v10)) + 80);
                *(v256_u *)(((char *)(v14)) + 64) = v13;
                *(v256_u *)(((char *)(v14)) + 32) = v12;
                *(v256_u *)v14 = v11;
                v9 = v9 + 112;
            } while ((uint64_t)v5 * 112 != v9);
        }
    L_b14:
        v15 = this->f0x38_16;
        v16 = a2->f0x38_16;
        if (v15 == v16 || this->f0x3a_16 == 0) {
            v17 = v15;
            v18 = v16;
        } else {
            v19 = this->f0x30_64;
            if (v19 == 0) {
                v17 = v15;
                v18 = v16;
            } else {
                sub_144d9c130(v19);
                v17 = this->f0x38_16;
                v18 = a2->f0x38_16;
            }
        }
        if (v17 != v18) {
            this->f0x38_16 = v18;
            this->f0x3a_16 = v18;
            if (v18 == 0) {
                this->f0x30_64 = 0;
                goto L_14480bf49;
            }
            v20 = sub_144d9c140(2, (uint32_t)v18 << 5);
            this->f0x30_64 = v20;
            v18 = this->f0x38_16;
        } else {
            v20 = this->f0x30_64;
        }
        if (v18 != 0) {
            v21 = (void *)a2->f0x30_64;
            v22 = 0;
            do {
                *(v256_u *)(v20 + v22) = *(v256_u *)(((char *)(v21)) + v22);
                v22 = v22 + 32;
            } while ((uint32_t)v18 << 5 != v22);
        }
    }
L_14480bf49:
    sub_14480b6d0(v1, ((char *)((void *)a2)) + 64);
    this->f0x90_32 = a2->f0x90_32;
    *(uint128_u *)(((char *)((void *)this)) + 148) = *(uint128_u *)(((char *)((void *)a2)) + 148);
    this->f0xa4_64 = a2->f0xa4_64;
    return this;
}

void class_14667f3f0::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_14667f3f0_vtbl *)((void *)&g_14667f3f0));
    this->vf1();
    if (this->f0x3a_16 != 0) {
        v1 = this->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x2a_16 != 0) {
        v2 = this->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor_3(); return;
}
