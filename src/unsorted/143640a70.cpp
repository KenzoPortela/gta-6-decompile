#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143640a70.h"
#include "unsorted/1436407d0.h"
#include "unsorted/143640840.h"
#include "unsorted/144d9a260.h"

void sub_143640a70(void)
{
    struct class_146484050 *v1;

    v1 = (struct class_146484050 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_14647e250 *)((struct class_14647e250 *)v1))->ctor();
        v1->vt = ((struct class_146484050_vtbl *)((void *)&g_146484050));
        v1->f0x30_32 = 0;
    }
    return;
}

void sub_143640ab0(uint64_t a1, struct class_146484050 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647e250 *)((struct class_14647e250 *)a2))->ctor();
        a2->vt = ((struct class_146484050_vtbl *)((void *)&g_146484050));
        a2->f0x30_32 = 0;
    }
    return;
}
