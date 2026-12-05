#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a339e0.h"
#include "unsorted/141cd6a20.h"
#include "unsorted/1428a0300.h"
#include "unsorted/1458366e0.h"

void class_1462fa8d0::vf2(uint64_t a2)
{
    if ((uint32_t)a2 == 8) {
        sub_141cd6a20(this);
        sub_1458366e0(this);
        this->f0x18_32 = 0;
        a2 = 8;
    }
    ((struct class_1462fa870 *)((struct class_1462fa870 *)this))->vf2(a2); return;
}

void class_1462fa870::vf2(uint32_t a2)
{
    void *v1;

    if (this->vt->vf5__purecall(this)   == 0) {
        return;
    }
    v1 = (void *)this->vt->vf5__purecall(this);
    VCALL(v1, 1)(v1, a2); return;
}
