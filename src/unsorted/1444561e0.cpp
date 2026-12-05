#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444561e0.h"
#include "unsorted/140076200.h"
#include "unsorted/144d9a260.h"

struct class_1466228f0 *class_1466228f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1466228f0::dtor()
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = ((struct class_1466228f0_vtbl *)((void *)&g_1466228f0));
    v1 = this->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        this->f0x8_64 = 0;
    }
    v2 = this->f0x14188_64;
    this->f0x14188_64 = 0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x14188_64 = 0;
    this->f0x160_64 = 0;
    this->f0x44_32 = 0;
    v3 = this->f0x48_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x34_32 = 0;
    v4 = this->f0x38_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v5 = this->f0x28_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}
