#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144caad60.h"
#include "unsorted/14196bbf0.h"
#include "unsorted/143152e20.h"
#include "unsorted/144d9a260.h"

void sub_144caad60(void)
{
    struct class_14671dd80 *v1;

    v1 = (struct class_14671dd80 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)v1))->ctor();
        v1->f0x10_32 = 0;
        v1->vt = ((struct class_14671dd80_vtbl *)((void *)&g_14671dd80));
    }
    return;
}

void sub_144caada0(uint64_t a1, struct class_14671dd80 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)a2))->ctor();
        a2->f0x10_32 = 0;
        a2->vt = ((struct class_14671dd80_vtbl *)((void *)&g_14671dd80));
    }
    return;
}
