#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb6e80.h"
#include "unsorted/141522490.h"
#include "unsorted/1416b7b80.h"
#include "unsorted/144d9a260.h"

void sub_141fb6e80(void)
{
    struct class_146306320 *v1;

    v1 = (struct class_146306320 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_146305770 *)((struct class_146305770 *)v1))->ctor();
        v1->vt = ((struct class_146306320_vtbl *)((void *)&g_146306320));
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return;
}
