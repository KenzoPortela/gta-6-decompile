#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce1d10.h"
#include "unsorted/141483480.h"
#include "unsorted/144d9a260.h"

void sub_142ce1d10(void)
{
    struct class_14635b950 *v1;

    v1 = (struct class_14635b950 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
        v1->vt = ((struct class_14635b950_vtbl *)((void *)&g_14635b950));
    }
    return;
}

void sub_142ce1d50(uint64_t a1, struct class_14635b950 *a2)
{
    if (a2 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)a2))->ctor();
        a2->vt = ((struct class_14635b950_vtbl *)((void *)&g_14635b950));
    }
    return;
}
