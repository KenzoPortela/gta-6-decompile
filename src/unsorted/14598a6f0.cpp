#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14598a6f0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/141bf9300.h"
#include "unsorted/14503d800.h"
#include "unsorted/1453896f0.h"
#include "unsorted/145507240.h"

struct class_1461a5950 *class_1461a5950::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1461a5950_vtbl *)((void *)&g_1461a5950));
    sub_14598a740(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 24)));
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void sub_14598a740(struct s_14598a740_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_14503e5c0_0 *v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v1)) + v3)));
            if (v4 != NULL) {
                sub_14503e5c0(v4);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_145507240(v1);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_145507240(0);
    a1->f0x8_64 = 0;
    return;
}
