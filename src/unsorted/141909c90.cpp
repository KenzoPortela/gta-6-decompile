#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141909c90.h"
#include "unsorted/141909cd0.h"
#include "unsorted/144d9a260.h"

void sub_141909c90(void)
{
    struct class_146306420 *v1;

    v1 = (struct class_146306420 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1463057f0 *)((struct class_1463057f0 *)v1))->ctor();
        v1->vt = ((struct class_146306420_vtbl *)((void *)&g_146306420));
        v1->f0x28_32 = 0;
    }
    return;
}
