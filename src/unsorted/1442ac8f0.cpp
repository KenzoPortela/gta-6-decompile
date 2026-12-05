#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ac8f0.h"
#include "unsorted/1442ac870.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458207d0.h"

void sub_1442ac8f0(void)
{
    struct class_1465d9760 *v1;

    v1 = (struct class_1465d9760 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465d10c0 *)((struct class_1465d10c0 *)v1))->ctor();
        v1->vt = ((struct class_1465d9760_vtbl *)((void *)&g_1465d9760));
    }
    return;
}
