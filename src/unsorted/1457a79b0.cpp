#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a79b0.h"
#include "unsorted/1416ab860.h"
#include "unsorted/1416ac720.h"
#include "unsorted/144caf4a0.h"
#include "unsorted/144d9a260.h"

struct class_146720770 *class_146720770::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_146720770;
    sub_1416ab860((void *)this + 56);
    v1 = this->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x40_64 = 0;
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 72);
    }
    return this;
}
