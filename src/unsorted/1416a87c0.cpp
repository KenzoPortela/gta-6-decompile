#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a87c0.h"
#include "unsorted/1416a8800.h"
#include "unsorted/144d9a260.h"

struct class_14655bae0 *class_14655bae0::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_14655bae0;
    sub_1416a8800((void *)this + 8);
    if (a2 != 0) {
        sub_144d9c130(this, 200);
    }
    return this;
}
