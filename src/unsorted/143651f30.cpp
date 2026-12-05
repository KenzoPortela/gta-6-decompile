#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143651f30.h"
#include "unsorted/143dddad0.h"
#include "unsorted/144d9a260.h"

void class_14647c5d0__ctor(struct class_14647c5d0 *self)
{
    if (self != NULL) {
        *(uint128_u *)(((char *)((void *)self)) + 8) = 0;
        self->vt = ((struct class_14647c5d0_vtbl *)((void *)&g_14647c5d0));
    }
    return;
}

void sub_143651f50(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_148efa8b0))); return;
}

struct class_14647c5d0 *class_14647c5d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14647c5d0::vf4(struct class_14647c5d0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14647c5d0_vtbl *)((void *)&g_14647c5d0));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
    }
    return;
}

void class_14647c5d0::dtor()
{
    void *v1;

    this->vt = ((struct class_14647c5d0_vtbl *)((void *)&g_14647c5d0));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 1)(v1, 1); return;
}
