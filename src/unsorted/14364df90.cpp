#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14364df90.h"
#include "unsorted/140066af0.h"
#include "unsorted/141c9a440.h"
#include "unsorted/144d9a260.h"

void sub_14364df90(void)
{
    struct class_14647c9d0 *v1;

    v1 = (struct class_14647c9d0 *)sub_144d9c160(88);
    if (v1 != NULL) {
        ((struct class_1465d8f10 *)((struct class_1465d8f10 *)v1))->ctor();
        v1->vt = ((struct class_14647c9d0_vtbl *)((void *)&g_14647c9d0));
        v1->f0x48_64 = 0;
        v1->f0x50_8 = 0;
    }
    return;
}
