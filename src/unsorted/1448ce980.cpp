#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448ce980.h"
#include "unsorted/1448b7d00.h"
#include "unsorted/1448ce750.h"
#include "unsorted/144d9a260.h"

void sub_1448ce980(void)
{
    struct class_146693900 *v1;

    v1 = (struct class_146693900 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_14668e980 *)((struct class_14668e980 *)v1))->ctor();
        v1->vt = ((struct class_146693900_vtbl *)((void *)&g_146693900));
    }
    return;
}

void sub_1448ce9c0(uint64_t a1, struct class_146693900 *a2)
{
    if (a2 != NULL) {
        ((struct class_14668e980 *)((struct class_14668e980 *)a2))->ctor();
        a2->vt = ((struct class_146693900_vtbl *)((void *)&g_146693900));
    }
    return;
}
