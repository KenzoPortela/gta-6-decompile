#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ba9310.h"
#include "unsorted/140051f40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14523f9e0.h"

struct class_14633b870 *sub_142ba9310(struct class_14633b870 *a1, uint32_t a2)
{
    a1->vt = ((struct class_14633b870_vtbl *)((void *)&g_14633b870));
    a1->f0x38_64 = 48;
    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
