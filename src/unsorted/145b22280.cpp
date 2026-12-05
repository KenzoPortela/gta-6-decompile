#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b22280.h"
#include "unsorted/142baf120.h"
#include "unsorted/145b222b0.h"

void sub_145b22280(uint64_t a1, struct class_14633ce78 *a2)
{
    if (a2 != NULL) {
        ((struct class_14633ce88 *)((struct class_14633ce88 *)a2))->ctor();
        a2->vt = ((struct class_14633ce78_vtbl *)((void *)&g_14633ce78));
        *(uint128_u *)(((char *)((void *)a2)) + 32) = 0;
    }
    return;
}
