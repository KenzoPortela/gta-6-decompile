#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ccc770.h"
#include "unsorted/141483480.h"
#include "unsorted/144d9a260.h"

void sub_142ccc770(void)
{
    struct class_1463631e0 *v1;

    v1 = (struct class_1463631e0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
        v1->vt = ((struct class_1463631e0_vtbl *)((void *)&g_1463631e0));
    }
    return;
}

void sub_142ccc7b0(uint64_t a1, struct class_1463631e0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)a2))->ctor();
        a2->vt = ((struct class_1463631e0_vtbl *)((void *)&g_1463631e0));
    }
    return;
}
