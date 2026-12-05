#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436799c0.h"
#include "unsorted/1402e51b0.h"
#include "unsorted/14366f510.h"
#include "unsorted/144d9a260.h"

void sub_1436799c0(void)
{
    struct class_146486490 *v1;

    v1 = (struct class_146486490 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)v1))->ctor();
        v1->vt = ((struct class_146486490_vtbl *)((void *)&g_146486490));
    }
    return;
}
