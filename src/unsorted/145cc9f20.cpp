#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cc9f20.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1402a6520.h"
#include "unsorted/14086fec0.h"
#include "unsorted/14270b7b0.h"
#include "unsorted/1442c7460.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/1453ffbd0.h"

struct class_1462593a0 *class_1462593a0::ctor(struct s_1400016d0_33 *a2)
{
    void *v1;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v1 = 0;
    this->f0x10_32 = 550;
    this->vt = ((struct class_1462593a0_vtbl *)((void *)&g_1462593a0));
    if (a2 != NULL) {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v1)), 2);
    }
    return this;
}

struct class_1462593a0 *class_1462593a0::vf1()
{
    struct class_1462593a0 *v1;

    v1 = (struct class_1462593a0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462593a0_vtbl *)((void *)&g_1462e0840));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 550;
        v1->vt = ((struct class_1462593a0_vtbl *)((void *)&g_1462593a0));
    }
    return v1;
}
