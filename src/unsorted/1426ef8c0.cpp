#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426ef8c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140049600.h"
#include "unsorted/140080df0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140557b60.h"
#include "unsorted/14086fec0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14529f910.h"

struct class_14621ba60 *class_14621ba60::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_14621ba60_vtbl *)((void *)&g_14621ba60));
    this->f0xb8_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 184);
    }
    this->f0x10_32 = 43;
    return this;
}

struct class_14621ba60 *class_14621ba60::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1426ef910_32 *v2;
    uint32_t v3;
    uint64_t v4, v5, v6;
    bool v7;

    v1 = (struct s_1450cb0e0_0 *)this->f0xb8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 184);
    }
    this->f0xb8_64 = 0;
    class_146209880__dtor((struct class_146209880 *)this);
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x28_64 + (v3 >> 3);
    *(uint8_t *)v4 = *(uint8_t *)v4 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7));
    v5 = v2->f0x20_64;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    for (;;) {
        *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v3) = v5;
        v6 = v2->f0x20_64;
        v7 = v5 == v6;
        v2->f0x20_64 = v7 ? ((v5 & 0xffffffff00000000) | v3) + 0x100000000 : v6;
        if (v5 != v6) {
            v5 = v7 ? v5 : v6;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

int32_t class_14621ba60::vf3()
{
    void *v1;

    v1 = (void *)this->f0xb8_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 1)(v1, 0xa4c39ac1)   != 0) {
            return 295;
        }
    }
    return 21;
}

uint64_t class_14621ba60::vf57()
{
    void *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1426efa10_33 *v4;

    v1 = (void *)this->f0xb8_64;
    if (v1 != NULL) {
        v2 = *(uint32_u *)(VCALL(v1, 5)(v1)   + 40);
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            }
        }
    }
    return 0;
}

void *class_14621ba60::vf59(void *a2)
{
    void *v1;

    v1 = (void *)this->f0xb8_64;
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
    } else {
        sub_144fa06a0(((struct s_1401013c0_1 *)(VCALL(v1, 5)(v1))), a2);
    }
    return a2;
}

uint64_t class_14621ba60::vf61()
{
    struct s_1426efae0_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1426efae0_33 *v3;

    v1 = (struct s_1426efae0_32 *)this->f0xb8_64;
    if (v1 == NULL) {
        return this->vf57();
    }
    if ((uint8_t)VCALL(v1, 1)(v1, 0xa4c39ac1)   == 0) {
        return this->vf57();
    }
    v2 = *(uint32_u *)(this->f0xb8_64 + 128);
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            return v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    return 0;
}

void class_14621ba60::vf140()
{
    struct class_14621ba60 *v1;

    v1 = (struct class_14621ba60 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14621ba60 *)(v1))->ctor(((struct s_1400016d0_33 *)(this->f0xb8_64)));
    }
    return;
}
