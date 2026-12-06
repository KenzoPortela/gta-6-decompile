#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d29430.h"
#include "unsorted/141a88050.h"
#include "unsorted/143094060.h"
#include "unsorted/144d9a260.h"

struct class_1463cb840 *sub_145d29430(void)
{
    struct class_1463cb840 *v1;

    v1 = (struct class_1463cb840 *)sub_144d9c160(64, 8);
    if (v1 != NULL) {
        ((struct class_1463c9080 *)((struct class_1463c9080 *)v1))->ctor();
        v1->vt = (void *)&g_1463cb840;
        v1->f0x38_64 = 0;
    }
    return v1;
}
