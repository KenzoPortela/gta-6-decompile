#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14434e200.h"
#include "unsorted/14434e270.h"
#include "unsorted/144d9a260.h"

void sub_14434e200(void)
{
    struct class_1465e93a0 *v1;

    v1 = (struct class_1465e93a0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465e7ca0 *)((struct class_1465e7ca0 *)v1))->ctor();
        v1->vt = ((struct class_1465e93a0_vtbl *)((void *)&g_1465e93a0));
    }
    return;
}
