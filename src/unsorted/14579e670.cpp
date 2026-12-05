#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579e670.h"
#include "unsorted/144604e20.h"
#include "unsorted/144d9a260.h"

struct class_1466455c0 *class_1466455c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1466455c0::dtor()
{
    void *v1;

    this->vt = ((struct class_1466455c0_vtbl *)((void *)&g_1466455c0));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
