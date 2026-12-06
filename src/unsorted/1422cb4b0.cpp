#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422cb4b0.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/140669c40.h"
#include "unsorted/140c192b0.h"
#include "unsorted/1415a36c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/1457988c0.h"

struct class_14619d8f0 *class_14619d8f0::deleting_dtor(uint32_t a2)
{
    sub_140c1b950((void *)this + 552);
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)this + 440)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)this + 424)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)this + 408)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)this + 392)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)this + 376)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)this + 360)))->dtor();
    sub_144fb0750(this->f0x160_64);
    ((struct class_14630f060 *)((struct class_14630f060 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 96);
    }
    return this;
}
