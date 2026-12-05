#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cadf90.h"
#include "unsorted/144cadd40.h"
#include "unsorted/144caddf0.h"
#include "unsorted/144d9a260.h"

void sub_144cadf90(void)
{
    struct class_146720848 *v1;

    v1 = (struct class_146720848 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1467201e8 *)((struct class_1467201e8 *)v1))->ctor();
        v1->vt = ((struct class_146720848_vtbl *)((void *)&g_146720848));
    }
    return;
}

void sub_144cadfd0(uint64_t a1, struct class_146720848 *a2)
{
    if (a2 != NULL) {
        ((struct class_1467201e8 *)((struct class_1467201e8 *)a2))->ctor();
        a2->vt = ((struct class_146720848_vtbl *)((void *)&g_146720848));
    }
    return;
}
