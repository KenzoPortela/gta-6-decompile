#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145da3130.h"
#include "unsorted/14154fb00.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/143b7ac40.h"
#include "unsorted/144d9a260.h"

void sub_145da3130(void)
{
    struct class_14652f520 *v1;

    v1 = (struct class_14652f520 *)sub_144d9c160(120);
    if (v1 != NULL) {
        ((struct class_14652d750 *)((struct class_14652d750 *)v1))->ctor();
        v1->vt = ((struct class_14652f520_vtbl *)((void *)&g_14652f520));
    }
    return;
}
