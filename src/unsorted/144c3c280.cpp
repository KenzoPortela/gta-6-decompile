#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c3c280.h"
#include "unsorted/140486630.h"
#include "unsorted/140633340.h"
#include "unsorted/1409b30d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

struct class_146716440 *sub_144c3c280(uint64_t a1)
{
    struct class_146716440 *v1;

    v1 = (struct class_146716440 *)sub_144f97130(168);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146716440_vtbl *)((void *)&g_146716440));
    *(uint64_u *)(((char *)((void *)v1)) + 152) = 0;
    *(uint64_u *)(((char *)((void *)v1)) + 160) = 0xffffffff;
    return v1;
}

struct class_146716440 *sub_144c3c2d0(uint64_t a1, void *a2)
{
    struct class_146716440 *v1;

    v1 = ((struct class_146716440 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146716440_vtbl *)((void *)&g_146716440));
    *(uint64_u *)(((char *)((void *)v1)) + 152) = 0;
    *(uint64_u *)(((char *)((void *)v1)) + 160) = 0xffffffff;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 176;
    return v1;
}

struct class_146716440 *class_146716440::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146716440_vtbl *)((void *)&g_146716440));
    sub_1409b31b0(((struct s_140196350_32 *)(((char *)((void *)this)) + 156)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
