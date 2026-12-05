#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436020d0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1418ed660.h"
#include "unsorted/141912220.h"
#include "unsorted/141cd99d0.h"
#include "unsorted/144d9a260.h"

void sub_1436020d0(void)
{
    struct class_14647a620 *v1;

    v1 = (struct class_14647a620 *)sub_144d9c160(128);
    if (v1 != NULL) {
        ((struct class_14647cdb0 *)((struct class_14647cdb0 *)v1))->ctor();
        v1->vt = ((struct class_14647a620_vtbl *)((void *)&g_14647a620));
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        ((struct class_14647d1b0 *)((struct class_14647d1b0 *)((uint64_t)v1 + 64)))->ctor();
    }
    return;
}
