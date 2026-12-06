#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579b870.h"
#include "unsorted/14363f1d0.h"
#include "unsorted/144d9a260.h"

struct class_14647e690 *class_14647e690::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 40);
    }
    return this;
}

void class_14647e690::dtor()
{
    void *v1;

    this->vt = (void *)&g_14647e690;
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
