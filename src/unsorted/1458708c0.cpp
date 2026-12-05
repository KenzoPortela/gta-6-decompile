#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458708c0.h"
#include "unsorted/141b6f320.h"
#include "unsorted/141d613b0.h"
#include "unsorted/143dc8010.h"
#include "unsorted/143dc9150.h"
#include "unsorted/144d9a260.h"

struct class_1465470a0 *class_1465470a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1465470f0 *class_1465470f0::deleting_dtor(uint32_t a2)
{
    ((struct class_146547000 *)((struct class_146547000 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146547000::dtor()
{
    this->vt = ((struct class_146547000_vtbl *)((void *)&g_146547000));
    return;
}

void class_1465470a0::dtor()
{
    void *v1;

    this->vt = ((struct class_1465470a0_vtbl *)((void *)&g_1465470a0));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        sub_141b6f5d0(v1, this->f0x30_32);
        this->f0x28_64 = 0;
        this->f0x30_32 = 0;
    }
    this->vt = ((struct class_1465470a0_vtbl *)((void *)&g_146547000));
    return;
}
