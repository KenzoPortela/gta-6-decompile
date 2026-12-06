#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14434dc40.h"
#include "unsorted/141c7e7e0.h"
#include "unsorted/144d9a260.h"

struct class_1465e9340 *sub_14434dc40(void)
{
    struct class_1465e9340 *v1;

    v1 = (struct class_1465e9340 *)sub_144d9c160(32, 16);
    if (v1 != NULL) {
        ((struct class_1465e7ce0 *)((struct class_1465e7ce0 *)v1))->ctor();
        v1->vt = (void *)&g_1465e9340;
    }
    return v1;
}
