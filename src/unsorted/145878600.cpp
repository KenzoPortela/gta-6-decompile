#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145878600.h"
#include "unsorted/140014c60.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14025e270.h"
#include "unsorted/14025e3c0.h"
#include "unsorted/1402bcb50.h"
#include "unsorted/140ea7550.h"
#include "unsorted/14503d800.h"
#include "unsorted/1453896f0.h"

struct class_146635a98 *class_146635a98::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_146635a98::dtor()
{
    struct class_146635a98 *self = this;
    uint128_t xmm0;
    struct s_145878630_32 *v1;
    uint64_t v2, v9;
    struct s_14503e5c0_0 *v3;
    struct s_14503e5c0_0 *v4;
    struct s_14503e5c0_0 *v5;
    struct s_14503e5c0_0 *v6;
    struct s_14503e5c0_0 *v7;
    struct s_145878630_34 *v8;

    self->vt = ((struct class_146635a98_vtbl *)((void *)&g_146635a98));
    v1 = (struct s_145878630_32 *)self->f0x10_64;
    if (v1 != NULL) {
        v2 = self->f0x18_64;
        if (v2 != 0) {
            v1->f0x18_64 = v2;
            *(uint64_u *)(self->f0x18_64 + 16) = self->f0x10_64;
            *(uint128_u *)&self->f0x10_64 = v_eq32x4(xmm0, xmm0);
        }
    }
    v3 = (struct s_14503e5c0_0 *)self->f0x70_64;
    if (v3 != NULL) {
        sub_14503e5c0(v3);
    }
    v4 = (struct s_14503e5c0_0 *)self->f0x68_64;
    if (v4 != NULL) {
        sub_14503e5c0(v4);
    }
    v5 = (struct s_14503e5c0_0 *)self->f0x48_64;
    if (v5 != NULL) {
        sub_14503e5c0(v5);
    }
    v6 = (struct s_14503e5c0_0 *)self->f0x38_64;
    if (v6 != NULL) {
        sub_14503e5c0(v6);
    }
    v7 = (struct s_14503e5c0_0 *)self->f0x30_64;
    if (v7 != NULL) {
        sub_14503e5c0(v7);
    }
    v8 = (struct s_145878630_34 *)self->f0x20_64;
    if (v8 != NULL) {
        v9 = v8->f0x18_64;
        v8->f0x18_64 = v9 - 1;
        if (v9 == 1) {
            sub_1402bd1e0(v8);
        }
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)self))->dtor(); return;
}
