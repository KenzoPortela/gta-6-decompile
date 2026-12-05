#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e86290.h"
#include "unsorted/1410eb010.h"
#include "unsorted/144950260.h"
#include "unsorted/144d9a260.h"

void sub_145e86290(void)
{
    struct class_1466a1778 *v1;

    v1 = (struct class_1466a1778 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_1466950a0 *)((struct class_1466950a0 *)v1))->ctor();
        v1->vt = ((struct class_1466a1778_vtbl *)((void *)&g_1466a1778));
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x18_8 = 1;
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
        v1->f0x30_8 = 1;
    }
    return;
}
