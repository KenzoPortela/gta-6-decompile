#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432d7a30.h"
#include "unsorted/1400773e0.h"
#include "unsorted/141d99410.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"

struct class_1463e29f0 *class_1463e29f0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463e29f0_vtbl *)((void *)&g_1463e29f0));
    this->f0x60_64 = 6;
    this->f0x28_64 = 6;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
