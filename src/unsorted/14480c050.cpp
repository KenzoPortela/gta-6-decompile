#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14480c050.h"
#include "unsorted/14026abe0.h"
#include "unsorted/1402c15c0.h"
#include "unsorted/140ba7f60.h"
#include "unsorted/1448089d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

struct class_14667f380 *class_14667f380::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14667f380::vf1()
{
    this->f0x90_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 148) = 0xff7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 156) = 0xff7fffff7f7fffff;
    this->f0x28_16 = 0;
    this->f0x38_16 = 0;
    this->f0xb4_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 164) = 0;
    return;
}

int32_t class_14667f380::vf7()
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
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 172)), 4);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 176)), 4);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 180)), 1);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 181)), 1);
    return local_14;
}

void class_14667f380::vf11()
{
    struct class_14667f380 *v1;

    v1 = (struct class_14667f380 *)sub_144f97130(184);
    if (v1 != NULL) {
        ((struct class_14667f380 *)(v1))->ctor_2(this);
    }
    return;
}

uint64_t class_14667f380__vf12(void)
{
    return (uint64_t)&g_149e4f820;
}

struct class_14667f380 *class_14667f380::ctor_2(struct class_14667f380 *a2)
{
    void *v1, *v8, *v10, *v11, *v18, *v20, *v21;
    uint16_t v2, v3, v4, v5, v12, v13, v14, v15;
    uint64_t v6, v7, v9, v16, v17, v19;

    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor_2(((struct class_14667f1c0 *)(a2)));
    v1 = ((char *)((void *)this)) + 64;
    this->vt = ((struct class_14667f380_vtbl *)((void *)&g_14667f380));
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
            v7 = sub_144d9c140(4, (uint64_t)((uint32_t)v5 << 2) * 9);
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
                v11 = (void *)(v7 + v9);
                *(uint32_u *)(((char *)(v11)) + 32) = *(uint32_u *)(((char *)(v10)) + 32);
                *(v256_u *)v11 = *(v256_u *)v10;
                v9 = v9 + 36;
            } while ((uint64_t)((uint32_t)v5 << 2) * 9 != v9);
        }
    L_b14:
        v12 = this->f0x38_16;
        v13 = a2->f0x38_16;
        if (v12 == v13 || this->f0x3a_16 == 0) {
            v14 = v12;
            v15 = v13;
        } else {
            v16 = this->f0x30_64;
            if (v16 == 0) {
                v14 = v12;
                v15 = v13;
            } else {
                sub_144d9c130(v16);
                v14 = this->f0x38_16;
                v15 = a2->f0x38_16;
            }
        }
        if (v14 != v15) {
            this->f0x38_16 = v15;
            this->f0x3a_16 = v15;
            if (v15 == 0) {
                this->f0x30_64 = 0;
                goto L_14480c3b1;
            }
            v17 = sub_144d9c140(2, (uint64_t)((uint32_t)v15 << 3) * 3);
            this->f0x30_64 = v17;
            v15 = this->f0x38_16;
        } else {
            v17 = this->f0x30_64;
        }
        if (v15 != 0) {
            v18 = (void *)a2->f0x30_64;
            v19 = 0;
            do {
                v20 = ((char *)(v18)) + v19;
                v21 = (void *)(v17 + v19);
                *(uint64_u *)(((char *)(v21)) + 16) = *(uint64_u *)(((char *)(v20)) + 16);
                *(uint128_u *)v21 = *(uint128_u *)v20;
                v19 = v19 + 24;
            } while ((uint64_t)((uint32_t)v15 << 3) * 3 != v19);
        }
    }
L_14480c3b1:
    sub_14480b6d0(v1, ((char *)((void *)a2)) + 64);
    this->f0x90_32 = a2->f0x90_32;
    *(v256_u *)(((char *)((void *)this)) + 148) = *(v256_u *)(((char *)((void *)a2)) + 148);
    this->f0xb4_8 = a2->f0xb4_8;
    this->f0xb5_8 = a2->f0xb5_8;
    return this;
}

void class_14667f380::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_14667f380_vtbl *)((void *)&g_14667f380));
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
