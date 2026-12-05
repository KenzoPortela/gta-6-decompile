#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a82e0.h"
#include "unsorted/140466440.h"
#include "unsorted/140f9ea10.h"
#include "unsorted/144d9a260.h"

struct class_14632dc10 *class_14632dc10::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14632dc10_vtbl *)((void *)&g_14632dc10));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
