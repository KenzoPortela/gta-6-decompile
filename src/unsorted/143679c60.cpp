#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143679c60.h"
#include "unsorted/1402e51b0.h"
#include "unsorted/143654ba0.h"
#include "unsorted/144d9a260.h"

void sub_143679c60(void)
{
    struct class_146486350 *v1;

    v1 = (struct class_146486350 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)v1))->ctor();
        v1->vt = ((struct class_146486350_vtbl *)((void *)&g_146486350));
    }
    return;
}
