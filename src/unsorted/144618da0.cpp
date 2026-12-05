#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144618da0.h"
#include "unsorted/141750880.h"
#include "unsorted/141d3d180.h"
#include "unsorted/144618b80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145873b10.h"

void sub_144618da0(void)
{
    struct class_1466481a0 *v1;

    v1 = (struct class_1466481a0 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_146640800 *)((struct class_146640800 *)v1))->ctor();
        v1->vt = ((struct class_1466481a0_vtbl *)((void *)&g_1466481a0));
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
    }
    return;
}
