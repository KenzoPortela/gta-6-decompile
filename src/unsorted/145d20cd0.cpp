#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d20cd0.h"
#include "unsorted/141293ec0.h"
#include "unsorted/141293f10.h"
#include "unsorted/142f06aa0.h"
#include "unsorted/144d9a260.h"

void sub_145d20cd0(void)
{
    struct class_1463acd60 *v1;

    v1 = (struct class_1463acd60 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1463a1e70 *)((struct class_1463a1e70 *)v1))->ctor();
        v1->vt = ((struct class_1463acd60_vtbl *)((void *)&g_1463acd60));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
    }
    return;
}
