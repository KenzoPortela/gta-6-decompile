#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14199cdf0.h"
#include "unsorted/14131c000.h"
#include "unsorted/14199ce50.h"
#include "unsorted/144d9a260.h"

struct class_1466829e0 *class_1466829e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 24);
    }
    return this;
}

void class_1466829e0::dtor()
{
    this->vt = (void *)&g_1466829e0;
    sub_14199ce50(this);
    sub_14131d9d0((void *)this + 16); return;
}
