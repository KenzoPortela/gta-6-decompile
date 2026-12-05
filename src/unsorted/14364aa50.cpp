#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14364aa50.h"
#include "unsorted/141b7a570.h"
#include "unsorted/144d9a260.h"

void sub_14364aa50(void)
{
    struct class_146483760 *v1;

    v1 = (struct class_146483760 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14647d1d0 *)((struct class_14647d1d0 *)v1))->ctor();
        v1->vt = ((struct class_146483760_vtbl *)((void *)&g_146483760));
    }
    return;
}
