#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14402f950.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/14150e4b0.h"
#include "unsorted/14150e5f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

void sub_14402f950(void)
{
    struct class_1465985a0 *v1;

    v1 = (struct class_1465985a0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)v1))->ctor();
        v1->vt = ((struct class_1465985a0_vtbl *)((void *)&g_1465985a0));
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return;
}

void sub_14402f990(uint64_t a1, struct class_1465985a0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)a2))->ctor();
        a2->vt = ((struct class_1465985a0_vtbl *)((void *)&g_1465985a0));
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
    }
    return;
}

struct class_1465985a0 *class_1465985a0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465985a0_vtbl *)((void *)&g_1465985a0));
    sub_144fb0750(((void *)(this->f0x20_64)));
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
