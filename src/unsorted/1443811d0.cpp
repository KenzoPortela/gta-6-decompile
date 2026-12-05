#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443811d0.h"
#include "unsorted/14001b330.h"
#include "unsorted/141c7e7e0.h"
#include "unsorted/14434dc40.h"
#include "unsorted/144f97130.h"
#include "unsorted/145869010.h"

void *sub_1443811d0(void *a1, struct class_146681060 *a2)
{
    struct class_1465e9340 *v1;

    v1 = (struct class_1465e9340 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1465e7ce0 *)((struct class_1465e7ce0 *)v1))->ctor();
        v1->vt = ((struct class_1465e9340_vtbl *)((void *)&g_1465e9340));
    }
    sub_145869070(a1, ((struct class_1465e7ce0 *)(v1)), 5, a2);
    return a1;
}
