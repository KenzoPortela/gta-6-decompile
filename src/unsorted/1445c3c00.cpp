#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445c3c00.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14025e3c0.h"
#include "unsorted/1402bcb50.h"
#include "unsorted/140d07710.h"
#include "unsorted/141d08450.h"
#include "unsorted/14503d800.h"
#include "unsorted/1453896f0.h"
#include "unsorted/14552d240.h"
#include "unsorted/1456bebf0.h"
#include "unsorted/1456bed80.h"

void sub_1445c3c00(void *a1, uint32_t a2)
{
    ((struct class_146635a68 *)((struct class_146635a68 *)((uint64_t)a1 - 16)))->deleting_dtor(a2); return;
}

struct class_146635a68 *class_146635a68::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_146635a68::dtor()
{
    struct s_1445c3c40_32 *v1;
    void *v2, *v6, *v8, *v9, *v11, *v20;
    struct s_14503e5c0_0 *v3;
    struct s_1445c3c40_33 *v4, *v18;
    uint64_t v5, v19;
    struct s_14503e5c0_0 *v7;
    uint32_t v10;
    struct s_14503e5c0_0 *v12;
    struct s_14503e5c0_0 *v13;
    struct s_14503e5c0_0 *v14;
    struct s_14503e5c0_0 *v15;
    struct s_140d07710_0 *v16;
    struct s_14503e5c0_0 *v17;

    this->vt = ((struct class_146635a68_vtbl *)((void *)&g_146635a68));
    this->f0x10_64 = (uint64_t)&g_146635a70;
    v1 = (struct s_1445c3c40_32 *)this->f0x18_64;
    if (v1 == NULL) {
        v2 = (void *)this->f0x20_64;
        VCALL(v2, 8)(v2);
        ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
    }
    v3 = (struct s_14503e5c0_0 *)v1->f0x1c8_64;
    if (v3 != NULL) {
        sub_14503e5c0(v3);
    }
    v1->f0x1c8_64 = 0;
    v4 = (struct s_1445c3c40_33 *)v1->f0x0_64;
    if (v4 != NULL) {
        v5 = v4->f0x18_64;
        v4->f0x18_64 = v5 - 1;
        if (v5 == 1) {
            sub_1402bd1e0(v4);
        }
    }
    v6 = ((char *)((void *)v1)) + 128;
    v1->f0x0_64 = 0;
    sub_1456bed80(((struct s_140180f00_0 *)(v6)), 1);
    sub_14552d240(((struct class_146568df0 *)(v1->f0x1c8_64)));
    sub_1456bebf0(((struct s_140180f00_0 *)(v6)));
    v7 = (struct s_14503e5c0_0 *)v1->f0x70_64;
    if (v7 != NULL) {
        sub_14503e5c0(v7);
    }
    v8 = (void *)(v1->f0x40_64 & 0xfffffffffffffffc);
    v9 = ((char *)(v8)) + 8;
    v10 = *(uint32_u *)v9;
    *(uint32_u *)v9 = v10 - 1;
    if (v10 == 1) {
        v11 = *(ptr_u *)&g_14abcc310;
        VCALL(v11, 12)(v11, v8);
    }
    v12 = (struct s_14503e5c0_0 *)v1->f0x30_64;
    if (v12 != NULL) {
        sub_14503e5c0(v12);
    }
    v13 = (struct s_14503e5c0_0 *)v1->f0x28_64;
    if (v13 != NULL) {
        sub_14503e5c0(v13);
    }
    v14 = (struct s_14503e5c0_0 *)v1->f0x20_64;
    if (v14 != NULL) {
        sub_14503e5c0(v14);
    }
    v15 = (struct s_14503e5c0_0 *)v1->f0x18_64;
    if (v15 != NULL) {
        sub_14503e5c0(v15);
    }
    v16 = (struct s_140d07710_0 *)v1->f0x10_64;
    if (v16 != NULL) {
        sub_140d07710(v16);
    }
    v17 = (struct s_14503e5c0_0 *)v1->f0x8_64;
    if (v17 != NULL) {
        sub_14503e5c0(v17);
    }
    v18 = (struct s_1445c3c40_33 *)v1->f0x0_64;
    if (v18 != NULL) {
        v19 = v18->f0x18_64;
        v18->f0x18_64 = v19 - 1;
        if (v19 == 1) {
            sub_1402bd1e0(v18);
        }
    }
    v20 = *(ptr_u *)&g_14abcc310;
    VCALL(v20, 12)(v20, v1);
    v2 = (void *)this->f0x20_64;
    VCALL(v2, 8)(v2);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
