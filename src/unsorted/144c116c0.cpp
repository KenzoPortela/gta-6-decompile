#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c116c0.h"
#include "unsorted/144d9a260.h"

struct class_1466fdc30 *class_1466fdc30::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1466fdc30;
    memset((void *)this + 64, 0, 336);
    if (a2 != 0) {
        sub_144d9c130(this, 160);
    }
    return this;
}
