#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458da210.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14503d800.h"

struct class_146630f10 *class_146630f10::vf0(uint32_t a2)
{
    void *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_146630f10::ctor_2()
{
    struct s_140181f60_0 *v1, *v2, *v3;
    void *v4, *v8;
    struct s_140181f60_0 *v5, *v6, *v7;

    this->vt = ((struct class_146630f10_vtbl *)((void *)&g_146630f10));
    v1 = (struct s_140181f60_0 *)this->f0x80_64;
    if (v1 != NULL) {
        sub_14503e5b0(v1);
        v2 = (struct s_140181f60_0 *)this->f0x80_64;
        sub_140181f60(v2, ((struct s_140181fb0_3 *)(((char *)((void *)this)) + 88)));
        sub_14503e5c0(v2);
        v3 = (struct s_140181f60_0 *)this->f0x80_64;
        if (v3 != NULL) {
            sub_14503e5c0(v3);
        }
    }
    v4 = (void *)this->f0x70_64;
    VCALL(v4, 2)(v4, this->f0x78_64);
    v5 = (struct s_140181f60_0 *)this->f0x40_64;
    if (v5 != NULL) {
        sub_14503e5b0(v5);
        v6 = (struct s_140181f60_0 *)this->f0x40_64;
        sub_140181f60(v6, ((struct s_140181fb0_3 *)(((char *)((void *)this)) + 24)));
        sub_14503e5c0(v6);
        v7 = (struct s_140181f60_0 *)this->f0x40_64;
        if (v7 != NULL) {
            sub_14503e5c0(v7);
        }
    }
    v8 = (void *)this->f0x30_64;
    VCALL(v8, 2)(v8, this->f0x38_64); return;
}
