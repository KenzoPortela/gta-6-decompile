#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143679f70.h"
#include "unsorted/1402e51b0.h"
#include "unsorted/143673e90.h"
#include "unsorted/144d9a260.h"

void sub_143679f70(void)
{
    struct class_146486850 *v1;

    v1 = (struct class_146486850 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)v1))->ctor();
        v1->vt = ((struct class_146486850_vtbl *)((void *)&g_146486850));
    }
    return;
}
