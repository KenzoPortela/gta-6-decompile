#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438f8c70.h"
#include "unsorted/140aabe60.h"

void class_14651c340::vf5()
{
    uint32_t v1;

    v1 = this->f0x2c0_32;
    this->f0x2c0_32 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    this->vt->vf0_deleting_dtor(this, 1); return;
}
