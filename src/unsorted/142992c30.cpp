#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142992c30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145c0c0f0.h"

void sub_142992c30(void)
{
    struct class_14630d7f0 *v1;

    v1 = (struct class_14630d7f0 *)sub_144d9c160(608);
    if (v1 != NULL) {
        ((struct class_14630a8c0 *)((struct class_14630a8c0 *)v1))->ctor();
        v1->vt = ((struct class_14630d7f0_vtbl *)((void *)&g_14630d7f0));
    }
    return;
}

void sub_142992c70(uint64_t a1, struct class_14630d7f0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14630a8c0 *)((struct class_14630a8c0 *)a2))->ctor();
        a2->vt = ((struct class_14630d7f0_vtbl *)((void *)&g_14630d7f0));
    }
    return;
}
