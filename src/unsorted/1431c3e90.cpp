#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c3e90.h"
#include "unsorted/140428560.h"
#include "unsorted/141c16610.h"
#include "unsorted/144d9a260.h"

void sub_1431c3e90(void)
{
    struct class_1463d7c70 *v1;

    v1 = (struct class_1463d7c70 *)sub_144d9c160(448);
    if (v1 != NULL) {
        ((struct class_1463d5c40 *)((struct class_1463d5c40 *)v1))->ctor();
        v1->vt = ((struct class_1463d7c70_vtbl *)((void *)&g_1463d7c70));
    }
    return;
}
