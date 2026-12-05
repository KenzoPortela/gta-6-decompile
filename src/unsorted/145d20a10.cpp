#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d20a10.h"
#include "unsorted/141293ec0.h"
#include "unsorted/141293f10.h"
#include "unsorted/142f01210.h"
#include "unsorted/144d9a260.h"

void sub_145d20a10(void)
{
    struct class_1463ad010 *v1;

    v1 = (struct class_1463ad010 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1463a1e70 *)((struct class_1463a1e70 *)v1))->ctor();
        v1->vt = ((struct class_1463ad010_vtbl *)((void *)&g_1463ad010));
        v1->f0x20_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return;
}
