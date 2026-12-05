#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14494f410.h"
#include "unsorted/141ad0730.h"
#include "unsorted/144d9a260.h"

struct class_1466a19b0 *class_1466a19b0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1466a19b0_vtbl *)((void *)&g_1466a19b0));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
