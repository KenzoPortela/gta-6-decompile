#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14364aae0.h"
#include "unsorted/141b7a570.h"
#include "unsorted/144d9a260.h"

void sub_14364aae0(void)
{
    struct class_146483730 *v1;

    v1 = (struct class_146483730 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14647d1d0 *)((struct class_14647d1d0 *)v1))->ctor();
        v1->vt = ((struct class_146483730_vtbl *)((void *)&g_146483730));
        v1->f0x18_32 = 0;
    }
    return;
}
