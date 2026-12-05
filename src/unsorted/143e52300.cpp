#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e52300.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/144d9a260.h"

void sub_143e52300(void)
{
    struct class_14655cd20 *v1;

    v1 = (struct class_14655cd20 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)v1))->ctor();
        v1->vt = ((struct class_14655cd20_vtbl *)((void *)&g_14655cd20));
        v1->f0x20_64 = 2;
    }
    return;
}

void sub_143e52340(uint64_t a1, struct class_14655cd20 *a2)
{
    if (a2 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)a2))->ctor();
        a2->vt = ((struct class_14655cd20_vtbl *)((void *)&g_14655cd20));
        a2->f0x20_64 = 2;
    }
    return;
}

struct class_14655cd20 *class_14655cd20::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14655cd20_vtbl *)((void *)&g_14655cd20));
    this->f0x20_64 = 2;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
