#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cab6e0.h"
#include "unsorted/14196bbf0.h"
#include "unsorted/144d9a260.h"

void sub_144cab6e0(void)
{
    struct class_14671dbf0 *v1;

    v1 = (struct class_14671dbf0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)v1))->ctor();
        v1->vt = ((struct class_14671dbf0_vtbl *)((void *)&g_14671dbf0));
    }
    return;
}

void sub_144cab720(uint64_t a1, struct class_14671dbf0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)a2))->ctor();
        a2->vt = ((struct class_14671dbf0_vtbl *)((void *)&g_14671dbf0));
    }
    return;
}
