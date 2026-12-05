#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143679720.h"
#include "unsorted/1402e51b0.h"
#include "unsorted/143654ba0.h"
#include "unsorted/144d9a260.h"

void sub_143679720(void)
{
    struct class_146485c70 *v1;

    v1 = (struct class_146485c70 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)v1))->ctor();
        v1->vt = ((struct class_146485c70_vtbl *)((void *)&g_146485c70));
    }
    return;
}
