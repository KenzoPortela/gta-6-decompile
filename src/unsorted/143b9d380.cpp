#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b9d380.h"
#include "unsorted/143b9d360.h"
#include "unsorted/144d9a260.h"

struct class_146534190 *class_146534190::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146534190_vtbl *)((void *)&g_146534190));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
