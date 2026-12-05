#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b83020.h"
#include "unsorted/140f22120.h"
#include "unsorted/140f22150.h"
#include "unsorted/144d9a260.h"

void sub_144b83020(void)
{
    struct class_1466e17f0 *v1;

    v1 = (struct class_1466e17f0 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_1466e14f0 *)((struct class_1466e14f0 *)v1))->ctor();
        v1->vt = ((struct class_1466e17f0_vtbl *)((void *)&g_1466e17f0));
        v1->f0x48_64 = 0;
    }
    return;
}

void sub_144b83060(uint64_t a1, struct class_1466e17f0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1466e14f0 *)((struct class_1466e14f0 *)a2))->ctor();
        a2->vt = ((struct class_1466e17f0_vtbl *)((void *)&g_1466e17f0));
        a2->f0x48_64 = 0;
    }
    return;
}
