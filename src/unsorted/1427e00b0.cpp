#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427e00b0.h"
#include "unsorted/1427df440.h"
#include "unsorted/144d9a260.h"

void sub_1427e00b0(void)
{
    struct class_1462efd90 *v1;

    v1 = (struct class_1462efd90 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1462efd90 *)(v1))->ctor();
    }
    return;
}

void sub_1427e00e0(uint64_t a1, struct class_1462efd90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462efd90 *)(a2))->ctor(); return;
}

struct class_1462efd90 *class_1462efd90::ctor()
{
    ((struct class_1462efbd0 *)((struct class_1462efbd0 *)this))->ctor();
    this->vt = ((struct class_1462efd90_vtbl *)((void *)&g_1462efd90));
    return this;
}
