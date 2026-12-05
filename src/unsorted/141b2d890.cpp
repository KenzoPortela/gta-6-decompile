#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b2d890.h"
#include "unsorted/140014c20.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/1414bf530.h"
#include "unsorted/14503d800.h"
#include "unsorted/1453896f0.h"

struct class_146632c50 *class_146632c50::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_146632c50::dtor()
{
    struct s_141b2d8c0_32 *v1;
    uint32_t v2, v5;
    void *v3, *v6, *v7, *v10, *v11;
    struct s_141b2d8c0_33 *v4;
    uint64_t v8;
    struct s_140eb2c20_0 *v9;
    struct s_14503e5c0_0 *v12;

    this->vt = ((struct class_146632c50_vtbl *)((void *)&g_146632c50));
    sub_140eb0e80(this);
    v1 = (struct s_141b2d8c0_32 *)this->f0x38_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            sub_140eaf320(v1);
            v3 = *(ptr_u *)&g_14abcc310;
            VCALL(v3, 12)(v3, v1);
        }
    }
    v4 = (struct s_141b2d8c0_33 *)this->f0x30_64;
    if (v4 != NULL) {
        v5 = v4->f0x8_32;
        v4->f0x8_32 = v5 - 1;
        if (v5 == 1) {
            sub_140eb2cc0(((struct s_140eb2cc0_0 *)(v4)));
            v6 = *(ptr_u *)&g_14abcc310;
            VCALL(v6, 12)(v6, v4);
        }
    }
    v7 = (void *)this->f0x18_64;
    v8 = this->f0x20_64;
    if (v8 != 0) {
        do {
            v9 = ((struct s_140eb2c20_0 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3) - 8)));
            if (v9 != NULL) {
                sub_140eb2c20(v9);
                v10 = *(ptr_u *)&g_14abcc310;
                VCALL(v10, 12)(v10, v9);
            }
            v8 = v8 - 1;
        } while (v8 != 0);
        v7 = (void *)this->f0x18_64;
    }
    v11 = *(ptr_u *)&g_14abcc310;
    VCALL(v11, 12)(v11, v7);
    v12 = (struct s_14503e5c0_0 *)this->f0x10_64;
    if (v12 != NULL) {
        sub_14503e5c0(v12);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
