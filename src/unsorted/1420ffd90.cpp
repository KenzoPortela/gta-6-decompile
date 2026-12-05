#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ffd90.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/141661c00.h"
#include "unsorted/141c06290.h"
#include "unsorted/14503d800.h"
#include "unsorted/1453896f0.h"

struct class_146638538 *class_146638538::deleting_dtor(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    struct s_14503e5c0_0 *v2;
    struct s_14503e5c0_0 *v3;
    struct s_14503e5c0_0 *v4;
    struct s_14503e5c0_0 *v5;
    struct s_14503e5c0_0 *v6;
    struct s_14503e5c0_0 *v7;
    struct s_14503e5c0_0 *v8;
    void *v9;

    this->vt = ((struct class_146638538_vtbl *)((void *)&g_146638538));
    v1 = (struct s_14503e5c0_0 *)this->f0x48_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    v2 = (struct s_14503e5c0_0 *)this->f0x40_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    v3 = (struct s_14503e5c0_0 *)this->f0x38_64;
    if (v3 != NULL) {
        sub_14503e5c0(v3);
    }
    v4 = (struct s_14503e5c0_0 *)this->f0x30_64;
    if (v4 != NULL) {
        sub_14503e5c0(v4);
    }
    v5 = (struct s_14503e5c0_0 *)this->f0x28_64;
    if (v5 != NULL) {
        sub_14503e5c0(v5);
    }
    v6 = (struct s_14503e5c0_0 *)this->f0x20_64;
    if (v6 != NULL) {
        sub_14503e5c0(v6);
    }
    v7 = (struct s_14503e5c0_0 *)this->f0x18_64;
    if (v7 != NULL) {
        sub_14503e5c0(v7);
    }
    v8 = (struct s_14503e5c0_0 *)this->f0x10_64;
    if (v8 != NULL) {
        sub_14503e5c0(v8);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v9 = *(ptr_u *)&g_14abcc310;
        VCALL(v9, 12)(v9, this);
    }
    return this;
}
