#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ace6c0.h"
#include "unsorted/140878980.h"
#include "unsorted/144d9a260.h"

void sub_142ace6c0(void)
{
    struct class_14632ea20 *v1;

    v1 = (struct class_14632ea20 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)v1))->ctor();
        v1->vt = ((struct class_14632ea20_vtbl *)((void *)&g_14632ea20));
        v1->f0x10_32 = 0;
    }
    return;
}

void sub_142ace700(uint64_t a1, struct class_14632ea20 *a2)
{
    if (a2 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)a2))->ctor();
        a2->vt = ((struct class_14632ea20_vtbl *)((void *)&g_14632ea20));
        a2->f0x10_32 = 0;
    }
    return;
}
