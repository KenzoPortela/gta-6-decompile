#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e81c80.h"
#include "unsorted/142e81c70.h"
#include "unsorted/144d9a260.h"

struct class_14638e190 *class_14638e190::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14638e190_vtbl *)((void *)&g_14638e190));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
