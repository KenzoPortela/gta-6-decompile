#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145435dc0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/140260530.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145435f90.h"
#include "unsorted/145647140.h"

void class_1461d2350::vf5()
{
    struct s_145435dc0_32 *v1;
    uint32_t v2;
    struct s_145435dc0_33 *v3;
    uint16_t v4;
    int32_t v5;

    if (this->f0x20_16 == 0) {
        this->f0x48_64 = 0;
        this->sub_145435e90(); return;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 16));
    v2 = 0;
    do {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14758fc30));
        v4 = *(uint16_u *)(v1->f0x8_64 + ((uint64_t)v2 << 3) + 4);
        sub_145435e40(((struct s_1400b2010_0 *)((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & v3->f0x30_32) != 0 ? 0 : v4 * v3->f0x8_32 + v3->f0x0_64)));
        v5 = v2 + 1;
        if (v5 < v1->f0x10_16) {
            v2 = v5;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    this->f0x48_64 = 0;
    this->sub_145435e90(); return;
}

void sub_145435e40(struct s_145435e40_0 *a1)
{
    struct s_145435e40_32 *v1, *v2;

    v1 = (struct s_145435e40_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        a1->f0x1e_16 = ((uint32_t)a1->f0x1e_16 & 0xffffffbd) | 0x40;
        sub_140260530(v1);
        v2 = (struct s_145435e40_32 *)a1->f0x0_64;
        VCALL(v2, 30)(v2);
    }
    a1->f0x1e_16 = 0;
    return;
}

void class_1461d2350::sub_145435e90()
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1, v11;
    uint64_t v2, v6, v12, v14, v15, v16;
    struct s_145435e90_32 *v3;
    void *v4;
    uint32_t v5, v7, v9, v10;
    struct s_145435e90_33 *v8;
    int32_t v13;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = this->f0x20_16;
    __chkstk();
    v2 = (uint64_t)&local_28 - ((uint32_t)(((uint64_t)v1 << 3) + 15) & 0xfffffff0);
    if (v1 != 0) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14758fc30));
        v4 = (void *)v3->f0x28_64;
        v5 = v3->f0x30_32;
        v6 = v3->f0x0_64;
        v7 = v3->f0x8_32;
        v8 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 16));
        v9 = 0;
        v10 = 0;
        for (;;) {
            v11 = *(uint16_u *)(v8->f0x8_64 + ((uint64_t)v9 << 3) + 4);
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)v11 << 2)) & v5) == 0) {
                v12 = v11 * v7 + v6;
            } else {
                v12 = 0;
            }
            v13 = v9 + 1;
            *(uint64_u *)(v2 + ((uint64_t)v10 << 3)) = v12;
            if (v13 < v8->f0x10_16) {
                v9 = v13;
            } else {
                v9 = 0;
                v8 = NULL;
            }
            v14 = v10 + 1;
            if (((v8 != NULL) | (v9 != 0)) != 0) {
                v10 = v14;
            } else {
                break;
            }
        }
        if (v10 != -1) {
            v15 = v14 << 3;
            do {
                sub_145435f90(((struct class_146629d10 *)(this)), ((void *)(v2)));
                v2 = v2 + 8;
                v15 = v15 - 8;
            } while (v15 != 0);
        }
    }
    v16 = this->f0x18_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x10_8 = 1;
    return;
}
