#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14367a050.h"
#include "unsorted/1402e51b0.h"
#include "unsorted/143677320.h"
#include "unsorted/144d9a260.h"

void sub_14367a050(void)
{
    struct class_146486710 *v1;

    v1 = (struct class_146486710 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)v1))->ctor();
        v1->vt = ((struct class_146486710_vtbl *)((void *)&g_146486710));
    }
    return;
}
