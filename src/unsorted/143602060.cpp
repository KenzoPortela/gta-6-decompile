#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143602060.h"
#include "unsorted/143601f80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14592fec0.h"

void sub_143602060(void)
{
    struct class_14647a670 *v1;

    v1 = (struct class_14647a670 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146478970 *)((struct class_146478970 *)v1))->ctor();
        v1->vt = ((struct class_14647a670_vtbl *)((void *)&g_14647a670));
        v1->f0x10_32 = 0;
    }
    return;
}
