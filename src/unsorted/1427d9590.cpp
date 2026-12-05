#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427d9590.h"
#include "unsorted/14150e4b0.h"
#include "unsorted/14150e5f0.h"
#include "unsorted/144d9a260.h"

void sub_1427d9590(void)
{
    struct class_1462f5fa0 *v1;

    v1 = (struct class_1462f5fa0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)v1))->ctor();
        v1->vt = ((struct class_1462f5fa0_vtbl *)((void *)&g_1462f5fa0));
    }
    return;
}

void sub_1427d95d0(uint64_t a1, struct class_1462f5fa0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)a2))->ctor();
        a2->vt = ((struct class_1462f5fa0_vtbl *)((void *)&g_1462f5fa0));
    }
    return;
}
