#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427e4380.h"
#include "unsorted/14150e4b0.h"
#include "unsorted/14150e5f0.h"
#include "unsorted/144d9a260.h"

void sub_1427e4380(void)
{
    struct class_1462ee860 *v1;

    v1 = (struct class_1462ee860 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1462ee860 *)(v1))->ctor();
    }
    return;
}

void sub_1427e43b0(uint64_t a1, struct class_1462ee860 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462ee860 *)(a2))->ctor(); return;
}

struct class_1462ee860 *class_1462ee860::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462ee860_vtbl *)((void *)&g_1462ee860));
    return this;
}
