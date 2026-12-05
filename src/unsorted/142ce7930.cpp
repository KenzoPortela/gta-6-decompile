#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce7930.h"
#include "unsorted/141483480.h"
#include "unsorted/144d9a260.h"

void sub_142ce7930(void)
{
    struct class_146359cb0 *v1;

    v1 = (struct class_146359cb0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
        v1->vt = ((struct class_146359cb0_vtbl *)((void *)&g_146359cb0));
    }
    return;
}
