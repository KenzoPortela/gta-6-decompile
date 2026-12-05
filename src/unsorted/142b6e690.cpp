#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b6e690.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/141dde340.h"
#include "unsorted/141dde870.h"
#include "unsorted/141ddea90.h"
#include "unsorted/141ddebc0.h"
#include "unsorted/142b6e870.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145be0ae0.h"
#include "unsorted/145be5c00.h"
#include "unsorted/145ec3080.h"

void class_146335820::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    struct s_142b6e690_32 *v4, *v5;

    this->vt = ((struct class_146335820_vtbl *)((void *)&g_146335820));
    sub_145be5a10(this);
    sub_142b6e740(((struct s_141ddebc0_0 *)(((char *)((void *)this)) + 152)));
    v1 = this->f0x30_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142b6e690_32 *)(*(ptr_u *)(this->f0x28_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142b6e690_32 *)v4->f0x30_64;
                sub_144d9c130(((uint64_t)(v4)));
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x30_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x28_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x28_64 = 0;
    this->f0x38_32 = 0;
    this->f0x30_32 = 0;
    sub_145ec3080(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 24)));
    sub_141ddea90(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    v7 = this->f0x10_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x10_64 = 0;
    return;
}

void sub_142b6e740(struct s_142b6e740_0 *a1)
{
    uint64_t v1, v4, v6, v9, v11;
    void *v2, *v5, *v7;
    uint32_t v3, v8;
    struct s_142b6e740_32 *v10;

    sub_145be5c00(a1);
    sub_141dde870(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 72)));
    v1 = a1->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x50_64 = 0;
    v2 = (void *)a1->f0x40_64;
    v3 = a1->f0x3c_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while ((uint64_t)v3 << 3 != v4);
        v2 = (void *)a1->f0x40_64;
    }
    a1->f0x3c_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)a1)) + 40)));
    v6 = a1->f0x30_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x30_64 = 0;
    v7 = (void *)a1->f0x20_64;
    v8 = a1->f0x1c_32;
    if (v8 != 0) {
        v9 = 0;
        do {
            v10 = ((struct s_140003fc0_0 *)(*(ptr_u *)(((char *)(v7)) + v9)));
            if (v10 == NULL) goto continue_b18;
            sub_142b6e870(v10);
            v11 = v10->f0x8_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            sub_144d9c130(((uint64_t)(v10)));
        continue_b18:
            v9 = v9 + 8;
        } while ((uint64_t)v8 << 3 != v9);
        v7 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    return;
}
