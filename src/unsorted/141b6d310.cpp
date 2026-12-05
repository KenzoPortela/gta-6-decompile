#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b6d310.h"
#include "unsorted/14124a200.h"
#include "unsorted/144de8620.h"

uint64_t class_146597d30::ctor()
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    this->vt = ((struct class_146597d30_vtbl *)((void *)&g_146597d30));
    v1 = sub_144de8620();
    if (v1 == this->f0x8_64) {
        v2 = this->f0x10_32;
        this->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            v3 = sub_144de8620();
            v4 = this->f0x8_64;
            this->f0x8_64 = v3 == v4 ? 0xffffffffffffffff : v4;
            return this->vt->vf8(this);
        }
    }
    return v1;
}
