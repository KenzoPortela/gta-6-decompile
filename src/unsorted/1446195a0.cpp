#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446195a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457e48c0.h"

void sub_1446195a0(void)
{
    struct class_146648ae0 *v1;

    v1 = (struct class_146648ae0 *)sub_144d9c160(160);
    if (v1 != NULL) {
        ((struct class_146640590 *)((struct class_146640590 *)v1))->ctor();
        v1->vt = ((struct class_146648ae0_vtbl *)((void *)&g_146648ae0));
    }
    return;
}
