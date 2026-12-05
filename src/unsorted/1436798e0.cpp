#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436798e0.h"
#include "unsorted/1402e51b0.h"
#include "unsorted/14366b6f0.h"
#include "unsorted/144d9a260.h"

void sub_1436798e0(void)
{
    struct class_146485a90 *v1;

    v1 = (struct class_146485a90 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)v1))->ctor();
        v1->vt = ((struct class_146485a90_vtbl *)((void *)&g_146485a90));
    }
    return;
}
