#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b9ecc0.h"
#include "unsorted/14207e7e0.h"
#include "unsorted/143b9eca0.h"
#include "unsorted/144d9a260.h"

struct class_1465335f0 *class_1465335f0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465335f0_vtbl *)((void *)&g_1465335f0));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
