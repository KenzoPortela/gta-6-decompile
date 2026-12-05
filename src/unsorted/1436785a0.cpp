#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436785a0.h"
#include "unsorted/1402e51b0.h"
#include "unsorted/143654ba0.h"
#include "unsorted/144d9a260.h"

void sub_1436785a0(void)
{
    struct class_146486df0 *v1;

    v1 = (struct class_146486df0 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)v1))->ctor();
        v1->vt = ((struct class_146486df0_vtbl *)((void *)&g_146486df0));
        v1->f0x40_64 = 0;
    }
    return;
}

void sub_1436785e0(uint64_t a1, struct class_146486df0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)a2))->ctor();
        a2->vt = ((struct class_146486df0_vtbl *)((void *)&g_146486df0));
        a2->f0x40_64 = 0;
    }
    return;
}

struct class_146486df0 *class_146486df0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_146486df0_vtbl *)((void *)&g_146486df0));
    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_146484c40 *)((struct class_146484c40 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
