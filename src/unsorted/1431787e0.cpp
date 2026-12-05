#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431787e0.h"
#include "unsorted/141a335e0.h"
#include "unsorted/144d9a260.h"

void sub_1431787e0(void)
{
    struct class_146693700 *v1;

    v1 = (struct class_146693700 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1463cf060 *)((struct class_1463cf060 *)v1))->ctor();
        v1->vt = ((struct class_146693700_vtbl *)((void *)&g_146693700));
        v1->f0x8_32 = 0;
    }
    return;
}
