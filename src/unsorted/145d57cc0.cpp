#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d57cc0.h"
#include "unsorted/14340ceb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145824290.h"

void sub_145d57cc0(void)
{
    struct class_14640b2c0 *v1;

    v1 = (struct class_14640b2c0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146403570 *)((struct class_146403570 *)v1))->ctor();
        v1->vt = ((struct class_14640b2c0_vtbl *)((void *)&g_14640b2c0));
    }
    return;
}
