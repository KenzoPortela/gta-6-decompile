#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143180670.h"
#include "unsorted/141a335e0.h"
#include "unsorted/144d9a260.h"

void sub_143180670(void)
{
    struct class_1463d1830 *v1;

    v1 = (struct class_1463d1830 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1463cf060 *)((struct class_1463cf060 *)v1))->ctor();
        v1->vt = ((struct class_1463d1830_vtbl *)((void *)&g_1463d1830));
        v1->f0x8_64 = 0;
    }
    return;
}
