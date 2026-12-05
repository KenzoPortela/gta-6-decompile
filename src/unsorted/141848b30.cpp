#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141848b30.h"
#include "unsorted/14032aa20.h"
#include "unsorted/140a45890.h"

void sub_141848b30(struct s_141848b30_0 *a1)
{
    ((struct class_1463937e0 *)((struct class_1463937e0 *)a1->f0x0_64))->ctor_2(((void *)(a1->f0x8_64))); return;
}

struct class_1463937e0 *class_1463937e0::ctor_2(void *a2)
{
    this->vt = ((struct class_1463937e0_vtbl *)((void *)&g_1463936f0));
    *(v256_u *)(((char *)((void *)this)) + 8) = *(v256_u *)(((char *)(a2)) + 8);
    this->vt = ((struct class_1463937e0_vtbl *)((void *)&g_1463937e0));
    return this;
}
