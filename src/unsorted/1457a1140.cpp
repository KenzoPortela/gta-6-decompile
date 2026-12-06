#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1140.h"
#include "unsorted/1416a8920.h"
#include "unsorted/14222dd10.h"
#include "unsorted/144d9a260.h"

struct class_146195910 *class_146195910::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_146195910;
    sub_1416a8920((void *)this + 16);
    if (a2 != 0) {
        sub_144d9c130(this, 40);
    }
    return this;
}
