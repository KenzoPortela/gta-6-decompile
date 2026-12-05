#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436307c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14584ca00.h"

void sub_1436307c0(void)
{
    struct class_146488170 *v1;

    v1 = (struct class_146488170 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14647c7f0 *)((struct class_14647c7f0 *)v1))->ctor();
        v1->vt = ((struct class_146488170_vtbl *)((void *)&g_146488170));
        v1->f0x10_64 = 0;
    }
    return;
}
