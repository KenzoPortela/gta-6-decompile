#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141434690.h"
#include "unsorted/140005420.h"
#include "unsorted/140007980.h"
#include "unsorted/1400b18d0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402b5a80.h"
#include "unsorted/140486590.h"
#include "unsorted/140486630.h"
#include "unsorted/140ac20f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144fefc30.h"
#include "unsorted/14529ffb0.h"
#include "unsorted/14537bff0.h"

struct class_1466861c0 *class_1466861c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1466861c0::dtor()
{
    this->vt = ((struct class_1466861c0_vtbl *)((void *)&g_1466861c0));
    ((struct class_146688960 *)((struct class_146688960 *)((uint64_t)this + 448)))->dtor();
    ((struct class_146685fb0 *)((struct class_146685fb0 *)this))->dtor(); return;
}

void class_146685fb0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146685fb0_vtbl *)((void *)&g_146685fb0));
    this->f0x140_64 = (uint64_t)&g_146687ed0;
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 320)));
    this->f0x120_64 = (uint64_t)&g_146688308;
    v1 = (void *)this->f0x128_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, (uint32_t)this->f0x130_8 ^ 1);
        this->f0x128_64 = 0;
    }
    this->f0x108_64 = (uint64_t)&g_146688308;
    v2 = (void *)this->f0x110_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, (uint32_t)this->f0x118_8 ^ 1);
        this->f0x110_64 = 0;
    }
    ((struct class_146687200 *)((struct class_146687200 *)this))->dtor(); return;
}

void class_146688960::dtor()
{
    struct s_14537bff0_0 *v1;
    struct s_1414347a0_32 *v2;
    uint32_t v3, v4, v5, v12, v13, v14;
    uint64_t v6, v7, v8, v15, v16, v17;
    bool v9, v18;
    struct s_14537bff0_0 *v10;
    struct s_1414347a0_33 *v11;

    this->vt = ((struct class_146688960_vtbl *)((void *)&g_146688960));
    v1 = (struct s_14537bff0_0 *)this->f0x308_64;
    if (v1 != NULL) {
        sub_14537bff0(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
        v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
        v6 = v2->f0x20_64;
        v2->f0x10_32 = v2->f0x10_32 - 1;
        v7 = v5 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v5 & 0xfffe0000);
            v8 = v2->f0x20_64;
            v9 = v6 == v8;
            v2->f0x20_64 = v9 ? ((v6 & 0xffffffff00000000) + 0x100000000) | v7 : v8;
            if (v6 != v8) {
                v6 = v9 ? v6 : v8;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    this->f0x308_64 = 0;
    v10 = (struct s_14537bff0_0 *)this->f0x310_64;
    if (v10 != NULL) {
        sub_14537bff0(v10);
        v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
        v12 = ((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32;
        v13 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
        v14 = v13 < 0xfffe0000 ? v13 + 0x20000 : (v12 & 0x1ffff) | 0x20000;
        v15 = v11->f0x20_64;
        v11->f0x10_32 = v11->f0x10_32 - 1;
        v16 = v14 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v11->f0x28_64 + (v16 << 2)) = ((uint32_t)v15 & 0x1ffff) | (v14 & 0xfffe0000);
            v17 = v11->f0x20_64;
            v18 = v15 == v17;
            v11->f0x20_64 = v18 ? ((v15 & 0xffffffff00000000) + 0x100000000) | v16 : v17;
            if (v15 != v17) {
                v15 = v18 ? v15 : v17;
            } else {
                break;
            }
        }
        if (v11->f0x18_64 != 0) {
            sub_140189080(v11, v10);
        }
    }
    this->f0x310_64 = 0;
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 832)));
    sub_144e3af50(((char *)((void *)this)) + 820);
    sub_144fefc30(((char *)((void *)this)) + 816);
    ((struct class_14671af50 *)((struct class_14671af50 *)this))->dtor(); return;
}
