#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c31b0.h"
#include "unsorted/140428560.h"
#include "unsorted/141c16610.h"
#include "unsorted/144d9a260.h"

void sub_1431c31b0(void)
{
    struct class_1463d87b0 *v1;

    v1 = (struct class_1463d87b0 *)sub_144d9c160(456);
    if (v1 != NULL) {
        ((struct class_1463d5c40 *)((struct class_1463d5c40 *)v1))->ctor();
        v1->vt = ((struct class_1463d87b0_vtbl *)((void *)&g_1463d87b0));
    }
    return;
}
