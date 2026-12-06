#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431f47d0.h"
#include "unsorted/1408ab0e0.h"
#include "unsorted/1409487d0.h"
#include "unsorted/144d9a260.h"

struct class_1463d5f30 *class_1463d5f30::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1463d5f30;
    sub_14094b3c0((void *)this + 64);
    sub_14094b3c0((void *)this + 40);
    if (a2 != 0) {
        sub_144d9c130(this, 88);
    }
    return this;
}
