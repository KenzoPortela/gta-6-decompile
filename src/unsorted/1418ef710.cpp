#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418ef710.h"
#include "unsorted/140979bc0.h"
#include "unsorted/144d9a260.h"

struct class_1461ecef0 *class_1461ecef0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1461ecef0_vtbl *)((void *)&g_1461ecef0));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1);
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
