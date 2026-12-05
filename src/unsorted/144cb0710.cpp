#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cb0710.h"
#include "unsorted/1416ac720.h"
#include "unsorted/141b67c10.h"
#include "unsorted/144d9a260.h"

void sub_144cb0710(void)
{
    struct class_146720690 *v1;

    v1 = (struct class_146720690 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)v1))->ctor();
        v1->vt = ((struct class_146720690_vtbl *)((void *)&g_146720690));
    }
    return;
}

void sub_144cb0750(uint64_t a1, struct class_146720690 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)a2))->ctor();
        a2->vt = ((struct class_146720690_vtbl *)((void *)&g_146720690));
    }
    return;
}
