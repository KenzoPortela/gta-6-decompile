#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145873fd0.h"
#include "unsorted/14030ad90.h"
#include "unsorted/1410c4290.h"
#include "unsorted/14154c800.h"
#include "unsorted/141b76c50.h"
#include "unsorted/144235360.h"

struct class_1465b9230 *class_146646910::vf1()
{
    struct class_1465b9230 *v1;

    v1 = (struct class_1465b9230 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9230 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b9230 *class_1465b9230::ctor(struct class_146646910 *a2)
{
    ((struct class_1465bdfc0 *)((struct class_1465bdfc0 *)this))->ctor(a2);
    this->vt = ((struct class_1465b9230_vtbl *)((void *)&g_1465b9230));
    this->f0x60_64 = 0;
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 104)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 136)))->ctor();
    this->f0xa8_64 = 0;
    return this;
}
