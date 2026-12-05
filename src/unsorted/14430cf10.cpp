#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14430cf10.h"
#include "unsorted/140fbb760.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145877c50.h"

void sub_14430cf10(void)
{
    struct class_1465d4050 *v1;

    v1 = (struct class_1465d4050 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1465c6a20 *)((struct class_1465c6a20 *)v1))->ctor();
        v1->vt = ((struct class_1465d4050_vtbl *)((void *)&g_1465d4050));
    }
    return;
}
