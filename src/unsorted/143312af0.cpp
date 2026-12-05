#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143312af0.h"
#include "unsorted/140203c40.h"
#include "unsorted/14330f8a0.h"
#include "unsorted/144d9a260.h"

struct class_1463f1740 *class_1463f1740::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463f1740_vtbl *)((void *)&g_1463f1740));
    this->f0xe4_32 = 0;
    v1 = this->f0xe8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
