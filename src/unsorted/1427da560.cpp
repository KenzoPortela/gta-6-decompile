#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427da560.h"
#include "unsorted/1427d1970.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145879140.h"

void sub_1427da560(void)
{
    struct class_1462f5a90 *v1;

    v1 = (struct class_1462f5a90 *)sub_144d9c160(136);
    if (v1 != NULL) {
        ((struct class_1462f2540 *)((struct class_1462f2540 *)v1))->ctor();
        v1->vt = ((struct class_1462f5a90_vtbl *)((void *)&g_1462f5a90));
    }
    return;
}

void sub_1427da5a0(uint64_t a1, struct class_1462f5a90 *a2)
{
    if (a2 != NULL) {
        ((struct class_1462f2540 *)((struct class_1462f2540 *)a2))->ctor();
        a2->vt = ((struct class_1462f5a90_vtbl *)((void *)&g_1462f5a90));
    }
    return;
}
