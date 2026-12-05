#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143679a30.h"
#include "unsorted/1402e51b0.h"
#include "unsorted/14366f810.h"
#include "unsorted/144d9a260.h"

void sub_143679a30(void)
{
    struct class_146485f90 *v1;

    v1 = (struct class_146485f90 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)v1))->ctor();
        v1->vt = ((struct class_146485f90_vtbl *)((void *)&g_146485f90));
    }
    return;
}
