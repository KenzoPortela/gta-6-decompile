#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a3b910.h"
#include "unsorted/140066af0.h"
#include "unsorted/1418ed660.h"
#include "unsorted/141912220.h"
#include "unsorted/141cd99d0.h"
#include "unsorted/1436020d0.h"

void sub_145a3b910(uint64_t a1, struct class_14647a620 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647cdb0 *)((struct class_14647cdb0 *)a2))->ctor();
    a2->vt = ((struct class_14647a620_vtbl *)((void *)&g_14647a620));
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    a2->f0x38_32 = 0;
    ((struct class_14647d1b0 *)((struct class_14647d1b0 *)((uint64_t)a2 + 64)))->ctor(); return;
}
