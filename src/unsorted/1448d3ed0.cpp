#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448d3ed0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145852040.h"

void sub_1448d3ed0(void)
{
    struct class_146693530 *v1;

    v1 = (struct class_146693530 *)sub_144d9c160(112);
    if (v1 != NULL) {
        ((struct class_14668cbd0 *)((struct class_14668cbd0 *)v1))->ctor();
        v1->vt = ((struct class_146693530_vtbl *)((void *)&g_146693530));
    }
    return;
}

void sub_1448d3f10(uint64_t a1, struct class_146693530 *a2)
{
    if (a2 != NULL) {
        ((struct class_14668cbd0 *)((struct class_14668cbd0 *)a2))->ctor();
        a2->vt = ((struct class_146693530_vtbl *)((void *)&g_146693530));
    }
    return;
}
