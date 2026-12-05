#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143679b80.h"
#include "unsorted/1402e51b0.h"
#include "unsorted/143670110.h"
#include "unsorted/144d9a260.h"

void sub_143679b80(void)
{
    struct class_146486170 *v1;

    v1 = (struct class_146486170 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)v1))->ctor();
        v1->vt = ((struct class_146486170_vtbl *)((void *)&g_146486170));
    }
    return;
}
