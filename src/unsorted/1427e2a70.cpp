#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427e2a70.h"
#include "unsorted/1427e2ad0.h"
#include "unsorted/144d9a260.h"

void sub_1427e2a70(void)
{
    struct class_1462ef240 *v1;

    v1 = (struct class_1462ef240 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1462ef240 *)(v1))->ctor();
    }
    return;
}

void sub_1427e2aa0(uint64_t a1, struct class_1462ef240 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462ef240 *)(a2))->ctor(); return;
}

struct class_1462ef240 *class_1462ef240::ctor()
{
    ((struct class_1462ef150 *)((struct class_1462ef150 *)this))->ctor();
    this->vt = ((struct class_1462ef240_vtbl *)((void *)&g_1462ef240));
    return this;
}
