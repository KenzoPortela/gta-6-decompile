#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f66fa0.h"
#include "unsorted/140301390.h"
#include "unsorted/141897770.h"
#include "unsorted/144d9a260.h"

struct class_1465b5bc0 *class_1465b5bc0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1465b5bc0_vtbl *)((void *)&g_1465b5bc0));
    v1 = this->f0x1e8_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 407) & 0xfffffffffffffff0);
    }
    v2 = this->f0x180_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)this + 303) & 0xfffffffffffffff0);
    }
    ((struct class_14655d9a0 *)((struct class_14655d9a0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
