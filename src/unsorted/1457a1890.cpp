#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1890.h"
#include "unsorted/143e27720.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_14655bbe0 *class_14655bbe0::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_14655bbe0;
    sub_1457ade00((void *)this + 8);
    if (a2 != 0) {
        sub_144d9c130(this, 24);
    }
    return this;
}
