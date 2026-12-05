#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142baf120.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b222b0.h"

void sub_142baf120(void)
{
    struct class_14633ce78 *v1;

    v1 = (struct class_14633ce78 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14633ce88 *)((struct class_14633ce88 *)v1))->ctor();
        v1->vt = ((struct class_14633ce78_vtbl *)((void *)&g_14633ce78));
        *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
    }
    return;
}
