#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422ed8c0.h"
#include "unsorted/14100c1d0.h"
#include "unsorted/1412a87f0.h"
#include "unsorted/144d9a260.h"

void sub_1422ed8c0(void)
{
    struct class_1461b1630 *v1;

    v1 = (struct class_1461b1630 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1461ae430 *)((struct class_1461ae430 *)v1))->ctor();
        v1->vt = ((struct class_1461b1630_vtbl *)((void *)&g_1461b1630));
        *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
    }
    return;
}

void sub_1422ed900(uint64_t a1, struct class_1461b1630 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ae430 *)((struct class_1461ae430 *)a2))->ctor();
        a2->vt = ((struct class_1461b1630_vtbl *)((void *)&g_1461b1630));
        *(uint128_u *)(((char *)((void *)a2)) + 32) = 0;
    }
    return;
}
