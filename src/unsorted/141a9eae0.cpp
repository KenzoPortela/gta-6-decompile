#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a9eae0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/1414beac0.h"
#include "unsorted/14503d800.h"
#include "unsorted/1453896f0.h"

struct class_146632c30 *class_146632c30::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_146632c30::dtor()
{
    struct class_146632c30 *self = this;
    struct s_14503e5c0_0 *v1, *v8;
    void *v2, *v3, *v4;
    struct s_14503e5c0_0 *v5;
    struct s_14503e5c0_0 *v6;
    struct s_14503e5c0_0 *v7;
    struct s_14503e5c0_0 *v9;
    struct s_14503e5c0_0 *v10;
    struct s_14503e5c0_0 *v11;

    self->vt = ((struct class_146632c30_vtbl *)((void *)&g_146632c30));
    sub_141a9ec80(self);
    v1 = (struct s_14503e5c0_0 *)self->f0x30_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    self->f0x30_64 = 0;
    self->f0x153_8 = self->f0x153_8 | 2;
    v2 = (void *)self->f0x28_64;
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_14abcc310;
        VCALL(v3, 12)(v3, *(uint64_u *)v2);
        v4 = *(ptr_u *)&g_14abcc310;
        VCALL(v4, 12)(v4, v2);
    }
    v5 = (struct s_14503e5c0_0 *)self->f0x138_64;
    if (v5 != NULL) {
        sub_14503e5c0(v5);
    }
    self->f0xd8_64 = (uint64_t)&g_146638da8;
    v6 = (struct s_14503e5c0_0 *)self->f0x120_64;
    if (v6 != NULL) {
        sub_14503e5c0(v6);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)&self->f0xd8_64))->dtor();
    v7 = (struct s_14503e5c0_0 *)self->f0xd0_64;
    if (v7 != NULL) {
        sub_14503e5c0(v7);
    }
    sub_141a9ec50(((struct s_140288300_33 *)(((char *)((void *)self)) + 80)));
    v8 = (struct s_14503e5c0_0 *)self->f0x30_64;
    if (v8 != NULL) {
        sub_14503e5c0(v8);
    }
    v9 = (struct s_14503e5c0_0 *)self->f0x20_64;
    if (v9 != NULL) {
        sub_14503e5c0(v9);
    }
    v10 = (struct s_14503e5c0_0 *)self->f0x18_64;
    if (v10 != NULL) {
        sub_14503e5c0(v10);
    }
    v11 = (struct s_14503e5c0_0 *)self->f0x10_64;
    if (v11 != NULL) {
        sub_14503e5c0(v11);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)self))->dtor(); return;
}

void sub_141a9ec50(struct s_141a9ec50_0 *a1)
{
    void *v1;

    a1->f0x44_8 = a1->f0x44_8 | 1;
    sub_140eb4bc0(a1, 0, a1->f0x8_32);
    v1 = *(ptr_u *)&g_14abcc310;
    VCALL(v1, 12)(v1, a1->f0x0_64); return;
}

void sub_141a9ec80(struct class_146632c30 *a1)
{
    struct class_146634590 *v1;
    struct class_146637d70 *v2;
    struct class_146639240 *v3;

    v1 = (struct class_146634590 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    sub_14503e5c0(((struct class_146568df0 *)(v1)));
    a1->f0x10_64 = 0;
    v2 = (struct class_146637d70 *)a1->f0x20_64;
    if (v2 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v2)));
    }
    a1->f0x20_64 = 0;
    v3 = (struct class_146639240 *)a1->f0xd0_64;
    if (v3 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v3)));
    }
    a1->f0xd0_64 = 0;
    a1->f0x94_8 = a1->f0x94_8 | 1;
    sub_140eb4bc0(((struct s_140288300_33 *)(((char *)((void *)a1)) + 80)), 0, a1->f0x58_32); return;
}
