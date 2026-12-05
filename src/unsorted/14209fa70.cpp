#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14209fa70.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/1416aacf0.h"
#include "unsorted/144d9a260.h"

void sub_14209fa70(void)
{
    struct class_14655cc70 *v1;

    v1 = (struct class_14655cc70 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)v1))->ctor();
        v1->vt = ((struct class_14655cc70_vtbl *)((void *)&g_14655cc70));
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
    }
    return;
}
