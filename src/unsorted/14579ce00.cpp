#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579ce00.h"
#include "unsorted/144320000.h"
#include "unsorted/144320030.h"
#include "unsorted/144d9a260.h"

struct class_1465c5ce0 *class_1465c5ce0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465c5c90 *)((struct class_1465c5c90 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465c5c90::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1465c5c90_vtbl *)((void *)&g_1465c5c90));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x20_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1); return;
    }
    return;
}

struct class_1465c5c90 *class_1465c5c90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
