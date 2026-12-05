#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a7650.h"
#include "unsorted/1400773e0.h"
#include "unsorted/14129b950.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"

void class_1465061e0::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1465061e0_vtbl *)((void *)&g_1465061e0));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}
