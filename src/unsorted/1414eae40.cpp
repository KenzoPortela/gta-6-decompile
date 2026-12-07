#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414eae40.h"
#include "unsorted/1414eae90.h"
#include "unsorted/1414eaee0.h"
#include "unsorted/144d9a260.h"

struct class_1465607e8 *sub_1414eae40(void)
{
    struct class_1465607e8 *v1;

    v1 = (struct class_1465607e8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 16);
    if (v1 != NULL) {
        ((struct class_14655f518 *)((struct class_14655f518 *)v1))->ctor();
        v1->vt = ((struct class_1465607e8_vtbl *)((void *)&g_1465607e8));
        ((struct class_14655f3f0 *)((struct class_14655f3f0 *)((uint64_t)v1 + 128)))->ctor();
    }
    return v1;
}
