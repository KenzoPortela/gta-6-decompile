#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446046a0.h"
#include "unsorted/144604450.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14585dfb0.h"

void sub_1446046a0(void)
{
    struct class_14664fb50 *v1;

    v1 = (struct class_14664fb50 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_146645a30 *)((struct class_146645a30 *)v1))->ctor();
        v1->vt = ((struct class_14664fb50_vtbl *)((void *)&g_14664fb50));
    }
    return;
}
