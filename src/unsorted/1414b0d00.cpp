#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414b0d00.h"
#include "unsorted/1407d8de0.h"
#include "unsorted/144d9a260.h"

struct class_1465c37b0 *class_1465c37b0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465c37b0_vtbl *)((void *)&g_1465c3750));
    this->f0x6c_32 = 0;
    v1 = this->f0x70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}
