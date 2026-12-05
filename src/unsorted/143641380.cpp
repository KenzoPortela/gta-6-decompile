#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143641380.h"
#include "unsorted/141d00160.h"
#include "unsorted/144d9a260.h"

void sub_143641380(void)
{
    struct class_146483f90 *v1;

    v1 = (struct class_146483f90 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14647e1f0 *)((struct class_14647e1f0 *)v1))->ctor();
        v1->vt = ((struct class_146483f90_vtbl *)((void *)&g_146483f90));
        v1->f0x20_32 = 0;
    }
    return;
}

void sub_1436413c0(uint64_t a1, struct class_146483f90 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647e1f0 *)((struct class_14647e1f0 *)a2))->ctor();
        a2->vt = ((struct class_146483f90_vtbl *)((void *)&g_146483f90));
        a2->f0x20_32 = 0;
    }
    return;
}
