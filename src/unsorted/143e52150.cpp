#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e52150.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/144d9a260.h"

void sub_143e52150(void)
{
    struct class_14655cd50 *v1;

    v1 = (struct class_14655cd50 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)v1))->ctor();
        v1->vt = ((struct class_14655cd50_vtbl *)((void *)&g_14655cd50));
        v1->f0x20_32 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 40) = v256(0, 0, 0, 0);
    }
    return;
}
