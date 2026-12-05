#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443805f0.h"
#include "unsorted/1416e9a40.h"
#include "unsorted/144350bc0.h"
#include "unsorted/144380530.h"
#include "unsorted/144f97130.h"

void *sub_1443805f0(void *a1, uint32_t a2, void *a3)
{
    struct class_1465e9180 *v1;

    v1 = (struct class_1465e9180 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1465e7900 *)((struct class_1465e7900 *)v1))->ctor();
        v1->vt = ((struct class_1465e9180_vtbl *)((void *)&g_1465e9180));
    }
    sub_144380530(a1, ((struct class_1465e7920 *)(v1)), 1, a2);
    *(uint128_t *)(*(uint64_u *)a1 + 32) = *(uint128_t *)a3;
    return a1;
}
