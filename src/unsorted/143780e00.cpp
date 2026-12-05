#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143780e00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459ac3e0.h"

void sub_143780e00(void)
{
    struct class_14650efa0 *v1;

    v1 = (struct class_14650efa0 *)sub_144d9c160(96);
    if (v1 != NULL) {
        ((struct class_146509bb0 *)((struct class_146509bb0 *)v1))->ctor();
        v1->vt = ((struct class_14650efa0_vtbl *)((void *)&g_14650efa0));
    }
    return;
}
