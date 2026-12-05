#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c3d60.h"
#include "unsorted/14026bca0.h"
#include "unsorted/140428560.h"
#include "unsorted/141c16610.h"
#include "unsorted/144d9a260.h"

void sub_1431c3d60(void)
{
    struct class_1463d7e20 *v1;

    v1 = (struct class_1463d7e20 *)sub_144d9c160(472);
    if (v1 != NULL) {
        ((struct class_1463d5c40 *)((struct class_1463d5c40 *)v1))->ctor();
        v1->vt = ((struct class_1463d7e20_vtbl *)((void *)&g_1463d7e20));
        v1->f0x1c8_64 = 0;
    }
    return;
}
