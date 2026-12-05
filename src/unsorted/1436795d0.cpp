#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436795d0.h"
#include "unsorted/1402e51b0.h"
#include "unsorted/143665650.h"
#include "unsorted/144d9a260.h"

void sub_1436795d0(void)
{
    struct class_1464860d0 *v1;

    v1 = (struct class_1464860d0 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)v1))->ctor();
        v1->vt = ((struct class_1464860d0_vtbl *)((void *)&g_1464860d0));
    }
    return;
}
