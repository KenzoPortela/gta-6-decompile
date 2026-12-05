#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c9bd0.h"
#include "unsorted/1406ed6c0.h"
#include "unsorted/1406ed810.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1416aca60.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"

void sub_1448c9bd0(void)
{
    struct class_146693c40 *v1;

    v1 = (struct class_146693c40 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146693c40_vtbl *)((void *)&g_146693c40));
        ((struct class_14671ca00 *)((struct class_14671ca00 *)((uint64_t)v1 + 56)))->ctor();
    }
    return;
}

void sub_1448c9c20(uint64_t a1, struct class_146693c40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
    a2->vt = ((struct class_146693c40_vtbl *)((void *)&g_146693c40));
    ((struct class_14671ca00 *)((struct class_14671ca00 *)((uint64_t)a2 + 56)))->ctor(); return;
}

struct class_146693c40 *class_146693c40::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146693c40_vtbl *)((void *)&g_146693c40));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
