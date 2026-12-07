#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412e43c0.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/144d9a260.h"

struct class_14667df60 *class_14667df60::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14667df60_vtbl *)((void *)&g_14667e000));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
