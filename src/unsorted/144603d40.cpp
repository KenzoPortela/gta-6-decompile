#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144603d40.h"
#include "unsorted/1416ad3b0.h"
#include "unsorted/141b7bdb0.h"
#include "unsorted/144d9a260.h"

void sub_144603d40(void)
{
    struct class_146648310 *v1;

    v1 = (struct class_146648310 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146645dc0 *)((struct class_146645dc0 *)v1))->ctor();
        v1->vt = ((struct class_146648310_vtbl *)((void *)&g_146648310));
    }
    return;
}
