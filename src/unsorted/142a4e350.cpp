#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a4e350.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145841b30.h"

void sub_142a4e350(void)
{
    struct class_146318da0 *v1;

    v1 = (struct class_146318da0 *)sub_144d9c160(416);
    if (v1 != NULL) {
        ((struct class_14630df00 *)((struct class_14630df00 *)v1))->ctor();
        v1->vt = ((struct class_146318da0_vtbl *)((void *)&g_146318da0));
    }
    return;
}

void sub_142a4e390(uint64_t a1, struct class_146318da0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14630df00 *)((struct class_14630df00 *)a2))->ctor();
        a2->vt = ((struct class_146318da0_vtbl *)((void *)&g_146318da0));
    }
    return;
}
