#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436794f0.h"
#include "unsorted/1402e51b0.h"
#include "unsorted/143654ba0.h"
#include "unsorted/144d9a260.h"

void sub_1436794f0(void)
{
    struct class_146486cb0 *v1;

    v1 = (struct class_146486cb0 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)v1))->ctor();
        v1->vt = ((struct class_146486cb0_vtbl *)((void *)&g_146486cb0));
    }
    return;
}
