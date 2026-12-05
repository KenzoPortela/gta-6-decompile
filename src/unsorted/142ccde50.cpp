#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ccde50.h"
#include "unsorted/141483480.h"
#include "unsorted/144d9a260.h"

void sub_142ccde50(void)
{
    struct class_146362680 *v1;

    v1 = (struct class_146362680 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
        v1->vt = ((struct class_146362680_vtbl *)((void *)&g_146362680));
    }
    return;
}
