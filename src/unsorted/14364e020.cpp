#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14364e020.h"
#include "unsorted/140066af0.h"
#include "unsorted/141c9a440.h"
#include "unsorted/144d9a260.h"

void sub_14364e020(void)
{
    struct class_14647c950 *v1;

    v1 = (struct class_14647c950 *)sub_144d9c160(96);
    if (v1 != NULL) {
        ((struct class_1465d8f10 *)((struct class_1465d8f10 *)v1))->ctor();
        v1->vt = ((struct class_14647c950_vtbl *)((void *)&g_14647c950));
        v1->f0x48_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 80) = 0;
    }
    return;
}
