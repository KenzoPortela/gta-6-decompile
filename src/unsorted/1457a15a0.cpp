#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a15a0.h"
#include "unsorted/141893b60.h"
#include "unsorted/1436456d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_146483c80 *class_146483c80::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_146483c80;
    sub_1457a9e60((void *)this + 16);
    if (a2 != 0) {
        sub_144d9c130(this, 32);
    }
    return this;
}
