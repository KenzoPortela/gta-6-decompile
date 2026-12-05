#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ced790.h"
#include "unsorted/143ced4f0.h"
#include "unsorted/143ced560.h"
#include "unsorted/144d9a260.h"

void sub_143ced790(void)
{
    struct class_146542df0 *v1;

    v1 = (struct class_146542df0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146542a20 *)((struct class_146542a20 *)v1))->ctor();
        v1->vt = ((struct class_146542df0_vtbl *)((void *)&g_146542df0));
        v1->f0x10_32 = 0;
    }
    return;
}

void sub_143ced7d0(uint64_t a1, struct class_146542df0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146542a20 *)((struct class_146542a20 *)a2))->ctor();
        a2->vt = ((struct class_146542df0_vtbl *)((void *)&g_146542df0));
        a2->f0x10_32 = 0;
    }
    return;
}
