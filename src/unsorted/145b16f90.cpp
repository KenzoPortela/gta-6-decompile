#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b16f90.h"
#include "unsorted/141d4d5c0.h"
#include "unsorted/143606730.h"
#include "unsorted/144d9a260.h"

struct class_146479fe0 *sub_145b16f90(void)
{
    struct class_146479fe0 *v1;

    v1 = (struct class_146479fe0 *)sub_144d9c160(176, 8);
    if (v1 != NULL) {
        ((struct class_146485650 *)((struct class_146485650 *)v1))->ctor();
        v1->vt = (void *)&g_146479fe0;
    }
    return v1;
}
