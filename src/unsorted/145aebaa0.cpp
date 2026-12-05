#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aebaa0.h"
#include "unsorted/14025c8f0.h"
#include "unsorted/140c714b0.h"
#include "unsorted/14154c800.h"
#include "unsorted/1416e0bc0.h"
#include "unsorted/1419507d0.h"
#include "unsorted/141a60080.h"
#include "unsorted/141d3e800.h"
#include "unsorted/144231170.h"

struct class_1465b9000 *class_146646700::vf1()
{
    struct class_1465b9000 *v1;

    v1 = (struct class_1465b9000 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9000 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b9000 *class_1465b9000::ctor(struct class_146646700 *a2)
{
    ((struct class_1465bde00 *)((struct class_1465bde00 *)this))->ctor(a2);
    this->vt = ((struct class_1465b9000_vtbl *)((void *)&g_1465b9000));
    ((struct class_146641380 *)((struct class_146641380 *)((uint64_t)this + 96)))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)this + 144)))->ctor();
    ((struct class_1466415c0 *)((struct class_1466415c0 *)((uint64_t)this + 192)))->ctor();
    return this;
}
