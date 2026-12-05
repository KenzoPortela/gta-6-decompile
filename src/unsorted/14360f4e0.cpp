#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14360f4e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14584ca00.h"

void sub_14360f4e0(void)
{
    struct class_146479480 *v1;

    v1 = (struct class_146479480 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14647c7f0 *)((struct class_14647c7f0 *)v1))->ctor();
        v1->vt = ((struct class_146479480_vtbl *)((void *)&g_146479480));
    }
    return;
}
