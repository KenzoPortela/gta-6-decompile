#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e0d670.h"
#include "unsorted/141338760.h"
#include "unsorted/144d9a260.h"

struct class_1465eb040 *class_1465eb040::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465eb040_vtbl *)((void *)&g_1465eb040));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
