#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e53770.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/144d9a260.h"

void sub_143e53770(void)
{
    struct class_14655cc00 *v1;

    v1 = (struct class_14655cc00 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)v1))->ctor();
        v1->vt = ((struct class_14655cc00_vtbl *)((void *)&g_14655cc00));
    }
    return;
}

void sub_143e537b0(uint64_t a1, struct class_14655cc00 *a2)
{
    if (a2 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)a2))->ctor();
        a2->vt = ((struct class_14655cc00_vtbl *)((void *)&g_14655cc00));
    }
    return;
}
