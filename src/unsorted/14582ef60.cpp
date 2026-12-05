#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14582ef60.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14030c090.h"
#include "unsorted/141ae32c0.h"
#include "unsorted/14503d800.h"
#include "unsorted/1453896f0.h"

struct class_146632570 *class_146632570::vf0(uint32_t a2)
{
    void *v1;

    ((struct class_146633fb0 *)((struct class_146633fb0 *)this))->ctor_2();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_146633fb0::ctor_2()
{
    struct s_14503e5c0_0 *v1;
    void *v2;

    this->vt = ((struct class_146633fb0_vtbl *)((void *)&g_146632570));
    this->f0x38_64 = (uint64_t)&g_146632590;
    v1 = (struct s_14503e5c0_0 *)this->f0x58_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    sub_14582f000(((struct s_14030c430_0 *)(((char *)((void *)this)) + 64)));
    this->vt = ((struct class_146633fb0_vtbl *)((void *)&g_146633fb0));
    v2 = *(ptr_u *)&g_14abcc310;
    VCALL(v2, 12)(v2, this->f0x10_64);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}

void sub_14582f000(struct s_14582f000_0 *a1)
{
    uint64_t v1, v3;
    void *v2, *v5;
    struct s_14503e5c0_0 *v4;

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        return;
    }
    if (v1 < 3) {
        v2 = ((char *)((void *)a1)) + 8;
    } else {
        v2 = (void *)a1->f0x8_64;
    }
    v3 = 0;
    do {
        v4 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) {
            sub_14503e5c0(v4);
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    if (a1->f0x0_64 >= 3) {
        v5 = *(ptr_u *)&g_14abcc310;
        VCALL(v5, 12)(v5, a1->f0x8_64); return;
    }
    return;
}
