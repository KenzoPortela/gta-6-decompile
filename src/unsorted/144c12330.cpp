#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c12330.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/143dddad0.h"
#include "unsorted/144d9a260.h"

void class_1466fdee0__ctor(struct class_1466fdee0 *self)
{
    void *v1;

    if (self == NULL) {
        return;
    }
    v1 = ((char *)((void *)self)) + 8;
    self->vt = ((struct class_1466fdee0_vtbl *)((void *)&g_1466fdee0));
    sub_1401bd1f0(((struct s_140008d40_0 *)(v1)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)self)) + 24)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)self)) + 48)), 0, 0); return;
}

void sub_144c12390(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_14aad4120))); return;
}

struct class_1466fdee0 *class_1466fdee0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466fdee0_vtbl *)((void *)&g_1466fdee0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 48)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1466fdee0::vf4(struct class_1466fdee0 *a2)
{
    void *v1, *v2, *v3;

    if (a2 != NULL) {
        a2->vt = ((struct class_1466fdee0_vtbl *)((void *)&g_1466fdee0));
        v1 = ((char *)((void *)this)) + 8;
        *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)v1;
        *(uint128_u *)v1 = 0;
        v2 = ((char *)((void *)this)) + 24;
        *(uint128_u *)(((char *)((void *)a2)) + 24) = *(uint128_u *)v2;
        *(uint128_u *)v2 = 0;
        a2->f0x28_8 = this->f0x28_8;
        v3 = ((char *)((void *)this)) + 48;
        *(uint128_u *)(((char *)((void *)a2)) + 48) = *(uint128_u *)v3;
        *(uint128_u *)v3 = 0;
    }
    return;
}
