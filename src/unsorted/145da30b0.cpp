#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145da30b0.h"
#include "unsorted/14154fb00.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/143b79c00.h"
#include "unsorted/144d9a260.h"

void sub_145da30b0(void)
{
    struct class_14652f610 *v1;

    v1 = (struct class_14652f610 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_14652d710 *)((struct class_14652d710 *)v1))->ctor();
        v1->vt = ((struct class_14652f610_vtbl *)((void *)&g_14652f610));
    }
    return;
}
