#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d65660.h"
#include "unsorted/141cc6510.h"
#include "unsorted/143606df0.h"
#include "unsorted/144d9a260.h"

struct class_146479e90 *sub_145d65660(void)
{
    struct class_146479e90 *v1;

    v1 = (struct class_146479e90 *)sub_144d9c160(168, 8);
    if (v1 != NULL) {
        ((struct class_146485600 *)((struct class_146485600 *)v1))->ctor();
        v1->vt = (void *)&g_146479e90;
    }
    return v1;
}
