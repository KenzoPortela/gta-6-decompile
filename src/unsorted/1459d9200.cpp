#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459d9200.h"
#include "unsorted/14025c8f0.h"
#include "unsorted/14030ad90.h"
#include "unsorted/1410c4290.h"
#include "unsorted/14154c800.h"
#include "unsorted/1416e0bc0.h"
#include "unsorted/141cbab60.h"
#include "unsorted/14290e690.h"
#include "unsorted/144281bb0.h"

struct class_1465bb870 *class_146648160::vf1()
{
    struct class_1465bb870 *v1;

    v1 = (struct class_1465bb870 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465bb870 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465bb870 *class_1465bb870::ctor(struct class_146648160 *a2)
{
    ((struct class_1465c03a0 *)((struct class_1465c03a0 *)this))->ctor(a2);
    this->vt = ((struct class_1465bb870_vtbl *)((void *)&g_1465bb870));
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 96)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 128)))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)this + 160)))->ctor();
    return this;
}
