#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a5cfd0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1402bc310.h"
#include "unsorted/140d07710.h"
#include "unsorted/1418a1860.h"
#include "unsorted/14503d800.h"
#include "unsorted/1453896f0.h"

struct class_146636410 *class_146636410::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_146636410::dtor()
{
    void *v1, *v4, *v5, *v6, *v8;
    uint64_t v2;
    struct s_140d07710_0 *v3;
    uint32_t v7;
    struct s_14503e5c0_0 *v9;
    struct s_14503e5c0_0 *v10;
    struct s_14503e5c0_0 *v11;
    struct s_14503e5c0_0 *v12;
    struct s_14503e5c0_0 *v13;
    struct s_14503e5c0_0 *v14;
    struct s_14503e5c0_0 *v15;
    struct s_14503e5c0_0 *v16;
    struct s_14503e5c0_0 *v17;
    struct s_14503e5c0_0 *v18;
    struct s_14503e5c0_0 *v19;

    this->vt = ((struct class_146636410_vtbl *)((void *)&g_146636410));
    v1 = (void *)this->f0x78_64;
    v2 = this->f0x80_64;
    if (v2 != 0) {
        do {
            v3 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v1)) + (v2 << 3) - 8)));
            if (v3 != NULL) {
                sub_140d07710(v3);
            }
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = (void *)this->f0x78_64;
    }
    if (v1 != NULL) {
        v4 = *(ptr_u *)&g_14abcc310;
        VCALL(v4, 12)(v4, v1);
    }
    v5 = (void *)(this->f0x68_64 & 0xfffffffffffffffc);
    v6 = ((char *)(v5)) + 8;
    v7 = *(uint32_u *)v6;
    *(uint32_u *)v6 = v7 - 1;
    if (v7 == 1) {
        v8 = *(ptr_u *)&g_14abcc310;
        VCALL(v8, 12)(v8, v5);
    }
    v9 = (struct s_14503e5c0_0 *)this->f0x60_64;
    if (v9 != NULL) {
        sub_14503e5c0(v9);
    }
    v10 = (struct s_14503e5c0_0 *)this->f0x58_64;
    if (v10 != NULL) {
        sub_14503e5c0(v10);
    }
    v11 = (struct s_14503e5c0_0 *)this->f0x50_64;
    if (v11 != NULL) {
        sub_14503e5c0(v11);
    }
    v12 = (struct s_14503e5c0_0 *)this->f0x48_64;
    if (v12 != NULL) {
        sub_14503e5c0(v12);
    }
    v13 = (struct s_14503e5c0_0 *)this->f0x40_64;
    if (v13 != NULL) {
        sub_14503e5c0(v13);
    }
    v14 = (struct s_14503e5c0_0 *)this->f0x38_64;
    if (v14 != NULL) {
        sub_14503e5c0(v14);
    }
    v15 = (struct s_14503e5c0_0 *)this->f0x30_64;
    if (v15 != NULL) {
        sub_14503e5c0(v15);
    }
    v16 = (struct s_14503e5c0_0 *)this->f0x28_64;
    if (v16 != NULL) {
        sub_14503e5c0(v16);
    }
    v17 = (struct s_14503e5c0_0 *)this->f0x20_64;
    if (v17 != NULL) {
        sub_14503e5c0(v17);
    }
    v18 = (struct s_14503e5c0_0 *)this->f0x18_64;
    if (v18 != NULL) {
        sub_14503e5c0(v18);
    }
    v19 = (struct s_14503e5c0_0 *)this->f0x10_64;
    if (v19 != NULL) {
        sub_14503e5c0(v19);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
