#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14420a780.h"
#include "unsorted/14031c540.h"
#include "unsorted/1420b7ac0.h"
#include "unsorted/1441fa9c0.h"
#include "unsorted/1441ffc60.h"
#include "unsorted/144200340.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145770e60.h"
#include "unsorted/145774130.h"

struct class_1465b88b0 *class_1465b88b0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1465b88b0_vtbl *)((void *)&g_1465b88b0));
    ((struct class_1465bd570 *)((struct class_1465bd570 *)((uint64_t)this + 368)))->dtor();
    this->f0x120_64 = (uint64_t)&g_1465bbd20;
    this->f0x12c_32 = 0;
    v1 = this->f0x130_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    ((struct class_1465bd5b0 *)((struct class_1465bd5b0 *)((uint64_t)this + 208)))->dtor();
    this->f0x80_64 = (uint64_t)&g_1465bbc30;
    this->f0x8c_32 = 0;
    v2 = this->f0x90_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
