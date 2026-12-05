#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ae1c70.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1401544a0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"

struct class_1465a4470 *class_1465a4470::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->f0x54_64 = 3;
    this->vt = ((struct class_1465a4470_vtbl *)((void *)&g_1465a4470));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
