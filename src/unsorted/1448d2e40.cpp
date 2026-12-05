#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448d2e40.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"

void sub_1448d2e40(void)
{
    struct class_146693630 *v1;

    v1 = (struct class_146693630 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146693630_vtbl *)((void *)&g_146693630));
    }
    return;
}

void sub_1448d2e80(uint64_t a1, struct class_146693630 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_146693630_vtbl *)((void *)&g_146693630));
    }
    return;
}
