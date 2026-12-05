#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ac3640.h"
#include "unsorted/142ac3620.h"
#include "unsorted/144d9a260.h"

struct class_14632f220 *class_14632f220::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14632f220_vtbl *)((void *)&g_14632f220));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
