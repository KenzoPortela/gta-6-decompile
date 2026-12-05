#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143679790.h"
#include "unsorted/1402e51b0.h"
#include "unsorted/143668dc0.h"
#include "unsorted/144d9a260.h"

void sub_143679790(void)
{
    struct class_146485bd0 *v1;

    v1 = (struct class_146485bd0 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)v1))->ctor();
        v1->vt = ((struct class_146485bd0_vtbl *)((void *)&g_146485bd0));
    }
    return;
}
