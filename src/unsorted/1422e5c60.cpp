#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422e5c60.h"
#include "unsorted/1422e1a30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b4f5e0.h"

void sub_1422e5c60(void)
{
    struct class_146546f70 *v1;

    v1 = (struct class_146546f70 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1461ae730 *)((struct class_1461ae730 *)v1))->ctor();
        v1->vt = ((struct class_146546f70_vtbl *)((void *)&g_146546f70));
    }
    return;
}
