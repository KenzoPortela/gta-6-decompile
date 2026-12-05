#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441ff950.h"
#include "unsorted/140435940.h"
#include "unsorted/1415af1f0.h"
#include "unsorted/141b444f0.h"
#include "unsorted/144d9a260.h"

struct class_1465c25f0 *class_1465c25f0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    ((struct class_1465bd670 *)((struct class_1465bd670 *)((uint64_t)this + 72)))->dtor();
    this->vt = ((struct class_1465c25f0_vtbl *)((void *)&g_1465bbed0));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
