#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14581d430.h"
#include "unsorted/141a88050.h"
#include "unsorted/143094120.h"
#include "unsorted/144d9a260.h"

void sub_14581d430(void)
{
    struct class_1463cb820 *v1;

    v1 = (struct class_1463cb820 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_1463c9080 *)((struct class_1463c9080 *)v1))->ctor();
        v1->vt = ((struct class_1463cb820_vtbl *)((void *)&g_1463cb820));
        v1->f0x38_64 = 0;
    }
    return;
}
