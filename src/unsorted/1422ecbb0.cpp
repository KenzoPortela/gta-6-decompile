#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422ecbb0.h"
#include "unsorted/141975a60.h"
#include "unsorted/141975ab0.h"
#include "unsorted/144d9a260.h"

void sub_1422ecbb0(void)
{
    struct class_1461b16e0 *v1;

    v1 = (struct class_1461b16e0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1461ae6b0 *)((struct class_1461ae6b0 *)v1))->ctor();
        v1->vt = ((struct class_1461b16e0_vtbl *)((void *)&g_1461b16e0));
    }
    return;
}

void sub_1422ecbf0(uint64_t a1, struct class_1461b16e0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ae6b0 *)((struct class_1461ae6b0 *)a2))->ctor();
        a2->vt = ((struct class_1461b16e0_vtbl *)((void *)&g_1461b16e0));
    }
    return;
}
