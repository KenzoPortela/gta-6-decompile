#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442bbac0.h"
#include "unsorted/141912220.h"
#include "unsorted/144d9a260.h"

void sub_1442bbac0(void)
{
    struct class_1465cea00 *v1;

    v1 = (struct class_1465cea00 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_14647cdb0 *)((struct class_14647cdb0 *)v1))->ctor();
        v1->vt = ((struct class_1465cea00_vtbl *)((void *)&g_1465cea00));
        *(uint128_u *)(((char *)((void *)v1)) + 40) = 0;
    }
    return;
}
