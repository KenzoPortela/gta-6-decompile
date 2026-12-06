#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc2be0.h"
#include "unsorted/141483480.h"
#include "unsorted/144d9a260.h"

struct class_146366f30 *sub_142cc2be0(void)
{
    struct class_146366f30 *v1;

    v1 = (struct class_146366f30 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
        v1->vt = (void *)&g_146366f30;
    }
    return v1;
}

void sub_142cc2c20(uint64_t a1, struct class_146366f30 *a2)
{
    if (a2 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)a2))->ctor();
        a2->vt = (void *)&g_146366f30;
    }
    return;
}
