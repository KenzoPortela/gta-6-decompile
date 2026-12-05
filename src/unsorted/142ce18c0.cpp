#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce18c0.h"
#include "unsorted/141483480.h"
#include "unsorted/144d9a260.h"

void sub_142ce18c0(void)
{
    struct class_14635bc40 *v1;

    v1 = (struct class_14635bc40 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
        v1->vt = ((struct class_14635bc40_vtbl *)((void *)&g_14635bc40));
    }
    return;
}
