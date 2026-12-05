#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ed13f0.h"
#include "unsorted/143ed1460.h"
#include "unsorted/144d9a260.h"

void sub_143ed13f0(void)
{
    struct class_146560780 *v1;

    v1 = (struct class_146560780 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14655f3c0 *)((struct class_14655f3c0 *)v1))->ctor();
        v1->vt = ((struct class_146560780_vtbl *)((void *)&g_146560780));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return;
}

void sub_143ed1430(uint64_t a1, struct class_146560780 *a2)
{
    if (a2 != NULL) {
        ((struct class_14655f3c0 *)((struct class_14655f3c0 *)a2))->ctor();
        a2->vt = ((struct class_146560780_vtbl *)((void *)&g_146560780));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}
