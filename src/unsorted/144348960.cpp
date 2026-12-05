#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144348960.h"
#include "unsorted/1407f2800.h"
#include "unsorted/144356f40.h"

uint64_t sub_144348960(void)
{
    struct class_1465e8a10 *v1;

    v1 = (struct class_1465e8a10 *)sub_1407f2880(1760);
    if (v1 != NULL) {
        ((struct class_1465e8a90 *)((struct class_1465e8a90 *)v1))->ctor();
        v1->vt = ((struct class_1465e8a10_vtbl *)((void *)&g_1465e8a10));
    }
    return (uint64_t)v1;
}
