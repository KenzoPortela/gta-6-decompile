#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458691a0.h"
#include "unsorted/14030ad90.h"
#include "unsorted/1410c4290.h"
#include "unsorted/1412b5f50.h"
#include "unsorted/14154c800.h"
#include "unsorted/141b61ba0.h"

struct class_1465bb3d0 *class_146648080::vf1()
{
    struct class_1465bb3d0 *v1;

    v1 = (struct class_1465bb3d0 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465bb3d0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465bb3d0 *class_1465bb3d0::ctor(struct class_146648080 *a2)
{
    ((struct class_1465bffb0 *)((struct class_1465bffb0 *)this))->ctor(a2);
    this->vt = ((struct class_1465bb3d0_vtbl *)((void *)&g_1465bb3d0));
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 96)))->ctor();
    this->f0x80_64 = 0;
    return this;
}
