#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144618ea0.h"
#include "unsorted/140d9d290.h"
#include "unsorted/144618e20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458f7010.h"

void sub_144618ea0(void)
{
    struct class_146648b30 *v1;

    v1 = (struct class_146648b30 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_1466406a0 *)((struct class_1466406a0 *)v1))->ctor();
        v1->vt = ((struct class_146648b30_vtbl *)((void *)&g_146648b30));
    }
    return;
}
