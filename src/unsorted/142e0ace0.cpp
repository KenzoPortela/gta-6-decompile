#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e0ace0.h"
#include "unsorted/142e09fc0.h"
#include "unsorted/142e0a030.h"
#include "unsorted/144d9a260.h"

void sub_142e0ace0(void)
{
    struct class_146386e10 *v1;

    v1 = (struct class_146386e10 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_146385260 *)((struct class_146385260 *)v1))->ctor();
        v1->vt = ((struct class_146386e10_vtbl *)((void *)&g_146386e10));
    }
    return;
}

void sub_142e0ad20(uint64_t a1, struct class_146386e10 *a2)
{
    if (a2 != NULL) {
        ((struct class_146385260 *)((struct class_146385260 *)a2))->ctor();
        a2->vt = ((struct class_146386e10_vtbl *)((void *)&g_146386e10));
    }
    return;
}
