#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc29f0.h"
#include "unsorted/141483480.h"
#include "unsorted/144d9a260.h"

void sub_142cc29f0(void)
{
    struct class_146367010 *v1;

    v1 = (struct class_146367010 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
        v1->vt = ((struct class_146367010_vtbl *)((void *)&g_146367010));
    }
    return;
}
