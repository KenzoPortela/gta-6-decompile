#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14317a5f0.h"
#include "unsorted/141a335e0.h"
#include "unsorted/144d9a260.h"

void sub_14317a5f0(void)
{
    struct class_1466936a0 *v1;

    v1 = (struct class_1466936a0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1463cf060 *)((struct class_1463cf060 *)v1))->ctor();
        v1->vt = ((struct class_1466936a0_vtbl *)((void *)&g_1466936a0));
        v1->f0x8_32 = 0;
    }
    return;
}
