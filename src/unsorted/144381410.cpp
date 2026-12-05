#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144381410.h"
#include "unsorted/141c7e7e0.h"
#include "unsorted/141c7e810.h"
#include "unsorted/14434c3d0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1458690a0.h"

void *sub_144381410(void *a1)
{
    struct class_1465e94e0 *v1;

    v1 = (struct class_1465e94e0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1465e7c60 *)((struct class_1465e7c60 *)v1))->ctor();
        v1->vt = ((struct class_1465e94e0_vtbl *)((void *)&g_1465e94e0));
    }
    sub_1458690a0(a1, ((struct class_1465e7c60 *)(v1)), 24);
    return a1;
}
