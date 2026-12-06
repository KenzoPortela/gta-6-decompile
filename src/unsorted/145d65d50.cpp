#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d65d50.h"
#include "unsorted/14087d240.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141d46340.h"
#include "unsorted/144d9a260.h"

struct class_1464770a0 *class_1464770a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_1464770a0;
    sub_14087d240((void *)this + 16);
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_64 = 0;
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 40);
    }
    return this;
}
