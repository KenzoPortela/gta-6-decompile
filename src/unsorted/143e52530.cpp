#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e52530.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/144d9a260.h"

void sub_143e52530(void)
{
    struct class_14655cd10 *v1;

    v1 = (struct class_14655cd10 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)v1))->ctor();
        v1->vt = ((struct class_14655cd10_vtbl *)((void *)&g_14655cd10));
        v1->f0x20_32 = 0;
    }
    return;
}

void sub_143e52570(uint64_t a1, struct class_14655cd10 *a2)
{
    if (a2 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)a2))->ctor();
        a2->vt = ((struct class_14655cd10_vtbl *)((void *)&g_14655cd10));
        a2->f0x20_32 = 0;
    }
    return;
}
