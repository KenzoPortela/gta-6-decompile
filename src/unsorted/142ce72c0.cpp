#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce72c0.h"
#include "unsorted/141483480.h"
#include "unsorted/144d9a260.h"

struct class_146359e70 *sub_142ce72c0(void)
{
    struct class_146359e70 *v1;

    v1 = (struct class_146359e70 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
        v1->vt = (void *)&g_146359e70;
    }
    return v1;
}

void sub_142ce7300(uint64_t a1, struct class_146359e70 *a2)
{
    if (a2 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)a2))->ctor();
        a2->vt = (void *)&g_146359e70;
    }
    return;
}
