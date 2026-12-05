#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442be940.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14585eba0.h"

void sub_1442be940(void)
{
    struct class_1465d80b0 *v1;

    v1 = (struct class_1465d80b0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1465ce7d0 *)((struct class_1465ce7d0 *)v1))->ctor();
        v1->vt = ((struct class_1465d80b0_vtbl *)((void *)&g_1465d80b0));
    }
    return;
}

void sub_1442be980(uint64_t a1, struct class_1465d80b0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465ce7d0 *)((struct class_1465ce7d0 *)a2))->ctor();
        a2->vt = ((struct class_1465d80b0_vtbl *)((void *)&g_1465d80b0));
    }
    return;
}
