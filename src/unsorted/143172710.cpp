#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143172710.h"
#include "unsorted/143172060.h"
#include "unsorted/1431720d0.h"
#include "unsorted/144d9a260.h"

void sub_143172710(void)
{
    struct class_1463d2970 *v1;

    v1 = (struct class_1463d2970 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1463d0c00 *)((struct class_1463d0c00 *)v1))->ctor();
        v1->vt = ((struct class_1463d2970_vtbl *)((void *)&g_1463d2970));
    }
    return;
}

void sub_143172750(uint64_t a1, struct class_1463d2970 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463d0c00 *)((struct class_1463d0c00 *)a2))->ctor();
        a2->vt = ((struct class_1463d2970_vtbl *)((void *)&g_1463d2970));
    }
    return;
}
