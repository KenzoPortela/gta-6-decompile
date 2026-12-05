#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aadfb0.h"
#include "unsorted/14156d2e0.h"
#include "unsorted/1417abe10.h"
#include "unsorted/141ab22f0.h"
#include "unsorted/142002fe0.h"
#include "unsorted/1431c1810.h"

void class_1463d8b90::vf2(uint64_t a2)
{
    struct class_1463d6000 *v1;

    v1 = (struct class_1463d6000 *)sub_141ab22f0();
    if (v1 != NULL) {
        ((struct class_1463d6000 *)(v1))->ctor(this, a2);
    }
    return;
}

struct class_1463d6000 *class_1463d6000::ctor(struct class_1463d8b90 *a2, uint64_t a3)
{
    ((struct class_1463d6080 *)((struct class_1463d6080 *)this))->ctor(a2, ((void *)(a3)));
    this->vt = ((struct class_1463d6000_vtbl *)((void *)&g_1463d6000));
    this->f0x18_8 = 0;
    return this;
}
