#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14434e720.h"
#include "unsorted/14434e590.h"
#include "unsorted/14434e600.h"
#include "unsorted/144d9a260.h"

void sub_14434e720(void)
{
    struct class_1465e92c0 *v1;

    v1 = (struct class_1465e92c0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465e7c80 *)((struct class_1465e7c80 *)v1))->ctor();
        v1->vt = ((struct class_1465e92c0_vtbl *)((void *)&g_1465e92c0));
    }
    return;
}
