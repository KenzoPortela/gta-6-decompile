#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579a560.h"
#include "unsorted/141cc1660.h"
#include "unsorted/144d9a260.h"

struct class_14636fcd0 *class_14636fcd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14636fcd0::dtor()
{
    void *v1;

    this->vt = ((struct class_14636fcd0_vtbl *)((void *)&g_14636fcd0));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
