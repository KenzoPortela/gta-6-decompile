#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14434bfa0.h"
#include "unsorted/14016d020.h"
#include "unsorted/141718370.h"
#include "unsorted/144d9a260.h"

void sub_14434bfa0(void)
{
    struct class_1465e9600 *v1;

    v1 = (struct class_1465e9600 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1465e7f00 *)((struct class_1465e7f00 *)v1))->ctor();
        v1->vt = ((struct class_1465e9600_vtbl *)((void *)&g_1465e9600));
    }
    return;
}
