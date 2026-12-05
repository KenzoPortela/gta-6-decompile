#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14270bcd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1402a6520.h"
#include "unsorted/14086fec0.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/1453ffbd0.h"

struct class_14625b720 *class_14625b720::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    void *v1;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 160;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x10_32 = 627;
    this->vt = ((struct class_14625b720_vtbl *)((void *)&g_14625b720));
    if (a2 != NULL) {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v1)), 2);
    }
    sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 176)), 2);
    return this;
}

struct class_14625b720 *class_14625b720::vf1()
{
    struct class_14625b720 *v1;

    v1 = (struct class_14625b720 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14625b720_vtbl *)((void *)&g_1462e2bc0));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 627;
        v1->vt = ((struct class_14625b720_vtbl *)((void *)&g_14625b720));
    }
    return v1;
}

struct class_1462e2bc0 *class_1462e2bc0::vf1()
{
    struct class_1462e2bc0 *v1;

    v1 = (struct class_1462e2bc0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462e2bc0_vtbl *)((void *)&g_1462e2bc0));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 627;
    }
    return v1;
}
