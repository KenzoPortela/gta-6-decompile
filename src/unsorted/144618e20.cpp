#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144618e20.h"
#include "unsorted/140d9d190.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458f7010.h"

void sub_144618e20(void)
{
    struct class_146648b50 *v1;

    v1 = (struct class_146648b50 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_1466406a0 *)((struct class_1466406a0 *)v1))->ctor();
        v1->vt = ((struct class_146648b50_vtbl *)((void *)&g_146648b50));
    }
    return;
}
