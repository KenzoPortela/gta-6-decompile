#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d93930.h"
#include "unsorted/1417c7e10.h"
#include "unsorted/1417c7e60.h"
#include "unsorted/141932ba0.h"
#include "unsorted/143789210.h"
#include "unsorted/144d9a260.h"

void sub_145d93930(void)
{
    struct class_1465096a0 *v1;

    v1 = (struct class_1465096a0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_146509660 *)((struct class_146509660 *)v1))->ctor();
        v1->vt = ((struct class_1465096a0_vtbl *)((void *)&g_1465096a0));
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return;
}
