#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143303d90.h"
#include "unsorted/143303d70.h"
#include "unsorted/144d9a260.h"

struct class_1463f5330 *class_1463f5330::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463f5330_vtbl *)((void *)&g_1463f5330));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
