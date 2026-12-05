#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a11a60.h"
#include "unsorted/140007210.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1419938e0.h"
#include "unsorted/141cc5230.h"
#include "unsorted/1445a05d0.h"
#include "unsorted/14503d800.h"
#include "unsorted/1453896f0.h"
#include "unsorted/1456bed30.h"
#include "unsorted/145a11bd0.h"

struct class_146635af0 *class_146635af0::vf0(uint32_t a2)
{
    void *v1;

    ((struct class_146638570 *)((struct class_146638570 *)this))->ctor_3();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_146638570::ctor_3()
{
    void *v1, *v3, *v7, *v9, *v10, *v14, *v16;
    uint64_t v2, v5, v6, v8, v12, v13, v15;
    struct s_145a11a90_32 *v4;
    struct s_145a11a90_33 *v11;
    struct s_14503e5c0_0 *v17;

    v1 = ((char *)((void *)this)) + 72;
    this->vt = ((struct class_146638570_vtbl *)((void *)&g_146635af0));
    sub_141cc5230(((struct s_1401ca7b0_38 *)(v1)), ((uint64_t)(v1)), 0);
    v2 = this->f0x38_64;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14abcc310;
        VCALL(v3, 12)(v3, v2);
        this->f0x38_64 = 0;
    }
    v4 = (struct s_145a11a90_32 *)this->f0x80_64;
    if (v4 != NULL) {
        v5 = v4->f0x8_64;
        v6 = v5 + 1;
        v7 = ((char *)((void *)v4)) + 16;
        v8 = v6 + (v5 == -1);
        do {
            if (*(uint64_u *)v7 != -2) {
                *(uint64_u *)v7 = 0xfffffffffffffffe;
            }
            v7 = ((char *)(v7)) + 24;
            v8 = v8 - 1;
        } while (v8 != 0);
        v9 = *(ptr_u *)&g_14abcc310;
        VCALL(v9, 12)(v9, v4, v6);
        this->f0x80_64 = 0;
    }
    v10 = *(ptr_u *)&g_14abcc310;
    VCALL(v10, 12)(v10, this->f0x68_64);
    v11 = (struct s_145a11a90_33 *)this->f0x60_64;
    if (v11 != NULL) {
        v12 = v11->f0x8_64;
        v13 = v12 + 1;
        v14 = ((char *)((void *)v11)) + 16;
        v15 = v13 + (v12 == -1);
        do {
            if (*(uint64_u *)v14 != -2) {
                *(uint64_u *)v14 = 0xfffffffffffffffe;
            }
            v14 = ((char *)(v14)) + 16;
            v15 = v15 - 1;
        } while (v15 != 0);
        v16 = *(ptr_u *)&g_14abcc310;
        VCALL(v16, 12)(v16, v11, v13);
        this->f0x60_64 = 0;
    }
    sub_1456bed30(((struct s_1401ca7b0_38 *)(v1)));
    v17 = (struct s_14503e5c0_0 *)this->f0x40_64;
    if (v17 != NULL) {
        sub_14503e5c0(v17);
    }
    this->vt = ((struct class_146638570_vtbl *)((void *)&g_146638570));
    sub_145a11bd0(((struct s_145a11bd0_0 *)(((char *)((void *)this)) + 40)));
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
