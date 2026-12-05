#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d65620.h"
#include "unsorted/141cc64d0.h"
#include "unsorted/143606df0.h"
#include "unsorted/144d9a260.h"

void sub_145d65620(void)
{
    struct class_146479ec0 *v1;

    v1 = (struct class_146479ec0 *)sub_144d9c160(104);
    if (v1 != NULL) {
        ((struct class_146485380 *)((struct class_146485380 *)v1))->ctor();
        v1->vt = ((struct class_146479ec0_vtbl *)((void *)&g_146479ec0));
    }
    return;
}
