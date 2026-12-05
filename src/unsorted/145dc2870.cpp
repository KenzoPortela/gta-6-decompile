#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dc2870.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/143e52c40.h"

void sub_145dc2870(uint64_t a1, struct class_14655cc90 *a2)
{
    if (a2 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)a2))->ctor();
        a2->vt = ((struct class_14655cc90_vtbl *)((void *)&g_14655cc90));
        *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
    }
    return;
}
