#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14378cf60.h"
#include "unsorted/140a21470.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a8a460.h"

void sub_14378cf60(void)
{
    struct class_14650edb0 *v1;

    v1 = (struct class_14650edb0 *)sub_144d9c160(128);
    if (v1 != NULL) {
        ((struct class_146506680 *)((struct class_146506680 *)v1))->ctor(10);
        v1->vt = ((struct class_14650edb0_vtbl *)((void *)&g_14650edb0));
    }
    return;
}
