#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b84450.h"
#include "unsorted/140629aa0.h"
#include "unsorted/140d37880.h"
#include "unsorted/1417f3180.h"
#include "unsorted/143c409a0.h"
#include "unsorted/144d9a260.h"

struct class_1466e1640 *class_1466e1640::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1466e1640;
    sub_14062a290(this);
    sub_1417f3180((void *)this + 24);
    if (a2 != 0) {
        sub_144d9c130(this, 40);
    }
    return this;
}
