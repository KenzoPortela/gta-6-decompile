#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b549b0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1418a1310.h"
#include "unsorted/1453896f0.h"
#include "unsorted/145999cc0.h"
#include "unsorted/145a7e4c0.h"

struct class_146635ab0 *class_146635ab0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_146635ab0::dtor()
{
    struct s_145b549e0_32 *v1;
    void *v2, *v3, *v5, *v6;
    uint32_t v4;

    this->vt = ((struct class_146635ab0_vtbl *)((void *)&g_146635ab0));
    v1 = (struct s_145b549e0_32 *)this->f0x18_64;
    if (v1 != NULL) {
        v2 = (void *)(v1->f0x18_64 & 0xfffffffffffffffc);
        v3 = ((char *)(v2)) + 8;
        v4 = *(uint32_u *)v3;
        *(uint32_u *)v3 = v4 - 1;
        if (v4 == 1) {
            v5 = *(ptr_u *)&g_14abcc310;
            VCALL(v5, 12)(v5, v2);
        }
        sub_145999df0(((struct s_140045f20_0 *)(v1)));
        v6 = *(ptr_u *)&g_14abcc310;
        VCALL(v6, 12)(v6, v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
