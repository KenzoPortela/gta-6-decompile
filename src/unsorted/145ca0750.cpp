#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca0750.h"
#include "unsorted/141a5a390.h"
#include "unsorted/1422e60f0.h"
#include "unsorted/144d9a260.h"

void sub_145ca0750(void)
{
    struct class_1461b1bb0 *v1;

    v1 = (struct class_1461b1bb0 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_1461ae4f0 *)((struct class_1461ae4f0 *)v1))->ctor();
        v1->vt = ((struct class_1461b1bb0_vtbl *)((void *)&g_1461b1bb0));
    }
    return;
}
