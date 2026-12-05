#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579d060.h"
#include "unsorted/140c89510.h"
#include "unsorted/1418d6e10.h"
#include "unsorted/144d9a260.h"

struct class_1465ff330 *class_1465ff330::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465ff330::dtor()
{
    void *v1;

    this->vt = ((struct class_1465ff330_vtbl *)((void *)&g_1465ff330));
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
