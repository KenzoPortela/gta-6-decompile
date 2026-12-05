#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443504b0.h"
#include "unsorted/1416e9a40.h"
#include "unsorted/144d9a260.h"

void sub_1443504b0(void)
{
    struct class_1465e91c0 *v1;

    v1 = (struct class_1465e91c0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1465e7900 *)((struct class_1465e7900 *)v1))->ctor();
        v1->vt = ((struct class_1465e91c0_vtbl *)((void *)&g_1465e91c0));
    }
    return;
}
