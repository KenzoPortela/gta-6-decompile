#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc5250.h"
#include "unsorted/141483480.h"
#include "unsorted/144d9a260.h"

struct class_146365f00 *sub_142cc5250(void)
{
    struct class_146365f00 *v1;

    v1 = (struct class_146365f00 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
        v1->vt = (void *)&g_146365f00;
    }
    return v1;
}
