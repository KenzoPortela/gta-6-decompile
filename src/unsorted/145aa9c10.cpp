#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aa9c10.h"
#include "unsorted/14030ad90.h"
#include "unsorted/1410c4290.h"
#include "unsorted/14154c800.h"
#include "unsorted/141d1d7d0.h"
#include "unsorted/1442609b0.h"

struct class_1465ba870 *class_146647710::vf1()
{
    struct class_1465ba870 *v1;

    v1 = (struct class_1465ba870 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465ba870 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465ba870 *class_1465ba870::ctor(struct class_146647710 *a2)
{
    ((struct class_1465bf300 *)((struct class_1465bf300 *)this))->ctor(a2);
    this->vt = ((struct class_1465ba870_vtbl *)((void *)&g_1465ba870));
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 112)))->ctor();
    return this;
}
