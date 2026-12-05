#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14420bb20.h"
#include "unsorted/140260530.h"
#include "unsorted/14420b240.h"
#include "unsorted/14420b790.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145770e60.h"

struct class_1465b8830 *class_1465b8830::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465b8830_vtbl *)((void *)&g_1465b8830));
    ((struct class_1465bd4f0 *)((struct class_1465bd4f0 *)((uint64_t)this + 368)))->dtor();
    this->f0x120_64 = (uint64_t)&g_1465bba50;
    this->f0x12c_32 = 0;
    v1 = this->f0x130_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
