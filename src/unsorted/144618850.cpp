#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144618850.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145947210.h"

void sub_144618850(void)
{
    struct class_146648bd8 *v1;

    v1 = (struct class_146648bd8 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_146640b08 *)((struct class_146640b08 *)v1))->ctor();
        v1->vt = ((struct class_146648bd8_vtbl *)((void *)&g_146648bd8));
    }
    return;
}
