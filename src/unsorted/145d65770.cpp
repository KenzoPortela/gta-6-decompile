#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d65770.h"
#include "unsorted/141ba2a40.h"
#include "unsorted/143608df0.h"
#include "unsorted/144d9a260.h"

void sub_145d65770(void)
{
    struct class_146479e00 *v1;

    v1 = (struct class_146479e00 *)sub_144d9c160(192);
    if (v1 != NULL) {
        ((struct class_1464856f0 *)((struct class_1464856f0 *)v1))->ctor();
        v1->vt = ((struct class_146479e00_vtbl *)((void *)&g_146479e00));
    }
    return;
}
