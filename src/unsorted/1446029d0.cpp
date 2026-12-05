#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446029d0.h"
#include "unsorted/1407421e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a4e390.h"

void sub_1446029d0(void)
{
    struct class_14664ff70 *v1;

    v1 = (struct class_14664ff70 *)sub_144d9c160(144);
    if (v1 != NULL) {
        ((struct class_146646680 *)((struct class_146646680 *)v1))->ctor();
        v1->vt = ((struct class_14664ff70_vtbl *)((void *)&g_14664ff70));
        v1->f0x80_64 = 0;
        v1->f0x88_32 = 0;
    }
    return;
}
