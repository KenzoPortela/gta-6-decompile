#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1990.h"
#include "unsorted/143e52cc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_14655c3e0 *class_14655c3e0::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_14655c3e0;
    sub_1457a97a0((void *)this + 32);
    if (a2 != 0) {
        sub_144d9c130(this, 64);
    }
    return this;
}
