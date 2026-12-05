#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14434d820.h"
#include "unsorted/14434d890.h"
#include "unsorted/144d9a260.h"

void sub_14434d820(void)
{
    struct class_1465e9400 *v1;

    v1 = (struct class_1465e9400 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1465e7d00 *)((struct class_1465e7d00 *)v1))->ctor();
        v1->vt = ((struct class_1465e9400_vtbl *)((void *)&g_1465e9400));
    }
    return;
}
