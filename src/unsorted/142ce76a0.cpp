#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce76a0.h"
#include "unsorted/141483480.h"
#include "unsorted/144d9a260.h"

void sub_142ce76a0(void)
{
    struct class_146359d90 *v1;

    v1 = (struct class_146359d90 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
        v1->vt = ((struct class_146359d90_vtbl *)((void *)&g_146359d90));
    }
    return;
}
