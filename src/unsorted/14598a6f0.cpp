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
    struct class_14663bde0 *v1;

    this->vt = (void *)&g_1461a5950;
    sub_14598a740((void *)this + 24);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void sub_14598a740(struct s_14598a740_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_14503e5c0_0 *v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v1 + v4);
            if (v5 != NULL) {
                sub_14503e5c0(v5);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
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
