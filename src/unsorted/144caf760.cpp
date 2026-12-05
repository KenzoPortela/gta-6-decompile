#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144caf760.h"
#include "unsorted/14087d240.h"
#include "unsorted/144caf540.h"
#include "unsorted/144caf610.h"
#include "unsorted/144d9a260.h"

struct class_14671f610 *class_14671f610::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14671f610_vtbl *)((void *)&g_14671f610));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 40)));
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
