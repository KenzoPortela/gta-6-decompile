#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143641da0.h"
#include "unsorted/141d00160.h"
#include "unsorted/144d9a260.h"

void sub_143641da0(void)
{
    struct class_146483f10 *v1;

    v1 = (struct class_146483f10 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14647e1f0 *)((struct class_14647e1f0 *)v1))->ctor();
        v1->vt = ((struct class_146483f10_vtbl *)((void *)&g_146483f10));
    }
    return;
}

void sub_143641de0(uint64_t a1, struct class_146483f10 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647e1f0 *)((struct class_14647e1f0 *)a2))->ctor();
        a2->vt = ((struct class_146483f10_vtbl *)((void *)&g_146483f10));
    }
    return;
}
