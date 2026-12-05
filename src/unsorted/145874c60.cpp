#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145874c60.h"
#include "unsorted/14224b550.h"
#include "unsorted/144f97130.h"
#include "unsorted/145874cc0.h"

void class_146319b90__vf6(uint64_t a1, uint64_t a2, void *a3)
{
    struct class_146319c40 *v1, *v2;

    v1 = (struct class_146319c40 *)sub_144f97130(16);
    if (v1 != NULL) {
        *(uint128_t *)v1 = 0;
        ((struct class_14630eb10 *)((struct class_14630eb10 *)v1))->ctor();
        v1->vt = ((struct class_146319c40_vtbl *)((void *)&g_146319c40));
    }
    v2 = ((struct class_146319c40 *)(*(ptr_u *)a3));
    if (v2 != NULL) {
        v2->vt->vf4(v2, 1);
    }
    *(ptr_u *)a3 = v1;
    return;
}
