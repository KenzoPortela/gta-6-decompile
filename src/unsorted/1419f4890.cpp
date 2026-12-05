#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419f4890.h"
#include "unsorted/140978220.h"
#include "unsorted/144d9a260.h"

struct class_1461ecb10 *class_1461ecb10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1461ecb10::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1461ecb10_vtbl *)((void *)&g_1461ecb10));
    if ((this->f0x20_8 & 1) != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
