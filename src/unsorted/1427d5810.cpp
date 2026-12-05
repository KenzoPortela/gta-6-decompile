#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427d5810.h"
#include "unsorted/140008d70.h"
#include "unsorted/14150e4b0.h"
#include "unsorted/14150e5f0.h"
#include "unsorted/1427d15d0.h"
#include "unsorted/144d9a260.h"

void sub_1427d5810(void)
{
    struct class_1462f1db0 *v1;

    v1 = (struct class_1462f1db0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1462f1db0 *)(v1))->ctor();
    }
    return;
}

void sub_1427d5840(uint64_t a1, struct class_1462f1db0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462f1db0 *)(a2))->ctor(); return;
}

void sub_1427d5850(uint64_t a1, struct class_146209118 *a2)
{
    sub_1427d15d0(a2); return;
}

struct class_1462f1db0 *class_1462f1db0::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462f1db0_vtbl *)((void *)&g_1462f1db0));
    return this;
}
