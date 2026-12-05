#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e51ad0.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/144d9a260.h"

void sub_143e51ad0(void)
{
    struct class_14655ce00 *v1;

    v1 = (struct class_14655ce00 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)v1))->ctor();
        v1->vt = ((struct class_14655ce00_vtbl *)((void *)&g_14655ce00));
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return;
}
