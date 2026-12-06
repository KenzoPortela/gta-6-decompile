#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1430.h"
#include "unsorted/14360f6e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a1470.h"

struct class_1464778b0 *class_1464778b0::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1464778b0;
    sub_1457a1470((void *)this + 80);
    if (a2 != 0) {
        sub_144d9c130(this, 104);
    }
    return this;
}
