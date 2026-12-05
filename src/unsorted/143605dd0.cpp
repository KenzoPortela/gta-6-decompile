#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143605dd0.h"
#include "unsorted/14367e710.h"
#include "unsorted/144d9a260.h"

void sub_143605dd0(void)
{
    struct class_14647a0d0 *v1;

    v1 = (struct class_14647a0d0 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_146485240 *)((struct class_146485240 *)v1))->ctor();
        v1->vt = ((struct class_14647a0d0_vtbl *)((void *)&g_14647a0d0));
        v1->f0x48_32 = 0;
    }
    return;
}

void sub_143605e10(uint64_t a1, struct class_14647a0d0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146485240 *)((struct class_146485240 *)a2))->ctor();
        a2->vt = ((struct class_14647a0d0_vtbl *)((void *)&g_14647a0d0));
        a2->f0x48_32 = 0;
    }
    return;
}
