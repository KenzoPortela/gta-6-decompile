#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423886d0.h"
#include "unsorted/142388760.h"
#include "unsorted/144d9a260.h"

void sub_1423886d0(void)
{
    struct class_1461cc460 *v1;

    v1 = (struct class_1461cc460 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_1461c4cf0 *)((struct class_1461c4cf0 *)v1))->ctor();
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_8 = 0;
        v1->vt = ((struct class_1461cc460_vtbl *)((void *)&g_1461cc460));
    }
    return;
}

void sub_142388720(uint64_t a1, struct class_1461cc460 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461c4cf0 *)((struct class_1461c4cf0 *)a2))->ctor();
        a2->f0x28_32 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_8 = 0;
        a2->vt = ((struct class_1461cc460_vtbl *)((void *)&g_1461cc460));
    }
    return;
}
