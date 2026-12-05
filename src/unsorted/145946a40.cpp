#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145946a40.h"
#include "unsorted/141c6e770.h"
#include "unsorted/143606310.h"
#include "unsorted/144d9a260.h"

void sub_145946a40(void)
{
    struct class_14647a040 *v1;

    v1 = (struct class_14647a040 *)sub_144d9c160(184);
    if (v1 != NULL) {
        ((struct class_1464856a0 *)((struct class_1464856a0 *)v1))->ctor();
        v1->vt = ((struct class_14647a040_vtbl *)((void *)&g_14647a040));
    }
    return;
}
