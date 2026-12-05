#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e52230.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/144d9a260.h"

void sub_143e52230(void)
{
    struct class_14655cd40 *v1;

    v1 = (struct class_14655cd40 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)v1))->ctor();
        v1->vt = ((struct class_14655cd40_vtbl *)((void *)&g_14655cd40));
    }
    return;
}

void sub_143e52270(uint64_t a1, struct class_14655cd40 *a2)
{
    if (a2 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)a2))->ctor();
        a2->vt = ((struct class_14655cd40_vtbl *)((void *)&g_14655cd40));
    }
    return;
}
