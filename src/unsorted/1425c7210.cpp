#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425c7210.h"
#include "unsorted/1425bef70.h"
#include "unsorted/1425c71c0.h"
#include "unsorted/144d9a260.h"

struct class_146202e90 *class_146202e90::deleting_dtor_2(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146202e90_vtbl *)((void *)&g_146202e90));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
