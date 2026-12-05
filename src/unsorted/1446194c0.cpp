#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446194c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458b60c0.h"

void sub_1446194c0(void)
{
    struct class_146648af0 *v1;

    v1 = (struct class_146648af0 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1466405d0 *)((struct class_1466405d0 *)v1))->ctor();
        v1->vt = ((struct class_146648af0_vtbl *)((void *)&g_146648af0));
    }
    return;
}
