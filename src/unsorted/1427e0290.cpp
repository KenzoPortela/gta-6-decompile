#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427e0290.h"
#include "unsorted/1427df440.h"
#include "unsorted/144d9a260.h"

void sub_1427e0290(void)
{
    struct class_1462efcb0 *v1;

    v1 = (struct class_1462efcb0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1462efcb0 *)(v1))->ctor();
    }
    return;
}

void sub_1427e02c0(uint64_t a1, struct class_1462efcb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462efcb0 *)(a2))->ctor(); return;
}

struct class_1462efcb0 *class_1462efcb0::ctor()
{
    ((struct class_1462efbd0 *)((struct class_1462efbd0 *)this))->ctor();
    this->vt = ((struct class_1462efcb0_vtbl *)((void *)&g_1462efcb0));
    return this;
}
