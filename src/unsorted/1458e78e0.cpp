#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458e78e0.h"
#include "unsorted/14154c800.h"
#include "unsorted/141bfe860.h"

struct class_1465ba5a0 *class_146647560::vf1()
{
    struct class_1465ba5a0 *v1;

    v1 = (struct class_1465ba5a0 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465ba5a0 *)(v1))->ctor_2(this);
    }
    return v1;
}

struct class_1465ba5a0 *class_1465ba5a0::ctor_2(struct class_146647560 *a2)
{
    this->ctor(a2);
    this->vt = ((struct class_1465ba5a0_vtbl *)((void *)&g_1465ba5a0));
    return this;
}
