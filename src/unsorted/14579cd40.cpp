#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579cd40.h"
#include "unsorted/14430e1d0.h"
#include "unsorted/14430e270.h"
#include "unsorted/144d9a260.h"

struct class_1465c6450 *class_1465c6450::deleting_dtor(uint32_t a2)
{
    ((struct class_1465c6420 *)((struct class_1465c6420 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465c6420::dtor()
{
    void *v1;

    this->vt = ((struct class_1465c6420_vtbl *)((void *)&g_1465c6420));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}

struct class_1465c6420 *class_1465c6420::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
