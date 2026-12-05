#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431723d0.h"
#include "unsorted/143172060.h"
#include "unsorted/1431720d0.h"
#include "unsorted/144d9a260.h"

void sub_1431723d0(void)
{
    struct class_1463d2a60 *v1;

    v1 = (struct class_1463d2a60 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1463d0c00 *)((struct class_1463d0c00 *)v1))->ctor();
        v1->vt = ((struct class_1463d2a60_vtbl *)((void *)&g_1463d2a60));
        v1->f0x10_32 = 0;
    }
    return;
}

void sub_143172410(uint64_t a1, struct class_1463d2a60 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463d0c00 *)((struct class_1463d0c00 *)a2))->ctor();
        a2->vt = ((struct class_1463d2a60_vtbl *)((void *)&g_1463d2a60));
        a2->f0x10_32 = 0;
    }
    return;
}
