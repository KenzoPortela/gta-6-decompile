#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415345a0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140d07710.h"
#include "unsorted/140d078b0.h"
#include "unsorted/141534680.h"
#include "unsorted/14503d800.h"
#include "unsorted/145159970.h"
#include "unsorted/1453896f0.h"

struct class_146636e10 *class_146636e10::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146636e10::dtor()
{
    void *v1, *v2, *v3, *v6;
    uint32_t v4;
    struct class_14663bde0 *v5;
    struct s_14503e5c0_0 *v7;

    this->vt = ((struct class_146636e10_vtbl *)((void *)&g_146636e10));
    v1 = (void *)(this->f0x10_64 + 24);
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    if (this->f0x18_32 == 0) {
        sub_140d09d10(((void *)(this->f0x10_64 + 56)), ((struct s_140045f20_0 *)(((char *)((void *)this)) + 40)));
    } else if (this->f0x20_64 != 0) {
        sub_140d07710(((struct class_146568df0 *)(this->f0x20_64)));
    }
    sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    ((struct class_14663bd40 *)((struct class_14663bd40 *)((uint64_t)this + 64)))->dtor();
    v2 = (void *)(this->f0x38_64 & 0xfffffffffffffffc);
    v3 = ((char *)(v2)) + 8;
    v4 = atomic_add32((uint64_t)v3, 0xffffffff);
    if (v4 == 1) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5->vt->vf12__purecall(v5, v2);
    }
    v6 = (void *)this->f0x28_64;
    if (v6 != NULL) {
        VCALL(v6, 2)(v6, this->f0x30_64);
    }
    v7 = (struct s_14503e5c0_0 *)this->f0x10_64;
    if (v7 != NULL) {
        sub_14503e5c0(v7);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
