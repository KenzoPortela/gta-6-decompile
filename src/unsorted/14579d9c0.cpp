#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579d9c0.h"
#include "unsorted/141b3a840.h"
#include "unsorted/144d9a260.h"

struct class_1466476f0 *class_1466476f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 72);
    }
    return this;
}

void class_1466476f0::dtor()
{
    void *v1;

    this->vt = (void *)&g_1466476f0;
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
