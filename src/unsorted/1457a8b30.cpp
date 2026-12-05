#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a8b30.h"
#include "unsorted/143649ba0.h"
#include "unsorted/144d9a260.h"

struct class_146483820 *class_146483820::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146483820_vtbl *)((void *)&g_146483820));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
