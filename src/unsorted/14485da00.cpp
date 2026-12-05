#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14485da00.h"
#include "unsorted/140a7c620.h"
#include "unsorted/141b72960.h"
#include "unsorted/144d9a260.h"

struct class_1466e5870 *class_1466e5870::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1466e5870_vtbl *)((void *)&g_1466e5870));
    this->f0x5c_32 = 0;
    v1 = this->f0x60_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x4c_32 = 0;
    v2 = this->f0x50_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
