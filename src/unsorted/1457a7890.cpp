#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a7890.h"
#include "unsorted/14087d240.h"
#include "unsorted/142baf120.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_14633ce78 *class_14633ce78::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14633ce78_vtbl *)((void *)&g_14633ce78));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 32)));
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x28_64 = 0;
    ((struct class_14633ce88 *)((struct class_14633ce88 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
