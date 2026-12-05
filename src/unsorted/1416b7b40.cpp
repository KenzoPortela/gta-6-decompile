#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416b7b40.h"
#include "unsorted/141522490.h"
#include "unsorted/1416b7b80.h"
#include "unsorted/144d9a260.h"

void sub_1416b7b40(void)
{
    struct class_146306360 *v1;

    v1 = (struct class_146306360 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146305770 *)((struct class_146305770 *)v1))->ctor();
        v1->vt = ((struct class_146306360_vtbl *)((void *)&g_146306360));
    }
    return;
}
