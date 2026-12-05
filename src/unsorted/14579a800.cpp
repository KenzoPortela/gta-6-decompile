#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579a800.h"
#include "unsorted/142e57ec0.h"
#include "unsorted/144d9a260.h"

struct class_14638b5a0 *class_14638b5a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14638b5a0::dtor()
{
    void *v1;

    this->vt = ((struct class_14638b5a0_vtbl *)((void *)&g_14638b5a0));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
