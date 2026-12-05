#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143643090.h"
#include "unsorted/141d00180.h"
#include "unsorted/144d9a260.h"

void sub_143643090(void)
{
    struct class_146483df0 *v1;

    v1 = (struct class_146483df0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14647e0b0 *)((struct class_14647e0b0 *)v1))->ctor();
        v1->vt = ((struct class_146483df0_vtbl *)((void *)&g_146483df0));
        v1->f0x20_32 = 0;
    }
    return;
}
