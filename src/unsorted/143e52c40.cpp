#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e52c40.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/144d9a260.h"

void sub_143e52c40(void)
{
    struct class_14655cc90 *v1;

    v1 = (struct class_14655cc90 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)v1))->ctor();
        v1->vt = ((struct class_14655cc90_vtbl *)((void *)&g_14655cc90));
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    }
    return;
}
