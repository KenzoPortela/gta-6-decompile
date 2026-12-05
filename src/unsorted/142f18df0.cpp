#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f18df0.h"
#include "unsorted/1411d2ff0.h"
#include "unsorted/1411d3050.h"
#include "unsorted/144d9a260.h"

void sub_142f18df0(void)
{
    struct class_1463aa8b0 *v1;

    v1 = (struct class_1463aa8b0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14639ca80 *)((struct class_14639ca80 *)v1))->ctor();
        v1->vt = ((struct class_1463aa8b0_vtbl *)((void *)&g_1463aa8b0));
    }
    return;
}

void sub_142f18e30(uint64_t a1, struct class_1463aa8b0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14639ca80 *)((struct class_14639ca80 *)a2))->ctor();
        a2->vt = ((struct class_1463aa8b0_vtbl *)((void *)&g_1463aa8b0));
    }
    return;
}
