#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423fd9c0.h"
#include "unsorted/1423fd830.h"
#include "unsorted/1423fd8a0.h"
#include "unsorted/144d9a260.h"

void sub_1423fd9c0(void)
{
    struct class_1461df1b0 *v1;

    v1 = (struct class_1461df1b0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1461da000 *)((struct class_1461da000 *)v1))->ctor();
        v1->vt = ((struct class_1461df1b0_vtbl *)((void *)&g_1461df1b0));
        v1->f0x10_64 = 0;
    }
    return;
}

void sub_1423fda00(uint64_t a1, struct class_1461df1b0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461da000 *)((struct class_1461da000 *)a2))->ctor();
        a2->vt = ((struct class_1461df1b0_vtbl *)((void *)&g_1461df1b0));
        a2->f0x10_64 = 0;
    }
    return;
}
