#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ace7f0.h"
#include "unsorted/140878980.h"
#include "unsorted/144d9a260.h"

void sub_142ace7f0(void)
{
    struct class_14632e9e0 *v1;

    v1 = (struct class_14632e9e0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)v1))->ctor();
        v1->vt = ((struct class_14632e9e0_vtbl *)((void *)&g_14632e9e0));
    }
    return;
}

void sub_142ace830(uint64_t a1, struct class_14632e9e0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)a2))->ctor();
        a2->vt = ((struct class_14632e9e0_vtbl *)((void *)&g_14632e9e0));
    }
    return;
}
