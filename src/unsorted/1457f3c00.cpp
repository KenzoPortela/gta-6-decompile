#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457f3c00.h"
#include "unsorted/14032c340.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/1409384c0.h"
#include "unsorted/141a20c50.h"
#include "unsorted/1457b7420.h"

struct class_1465e3470 *class_1465e3470::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 88);
    }
    return this;
}

void class_1465e3470::dtor()
{
    this->vt = ((struct class_1465e3470_vtbl *)((void *)&g_1465e3470));
    ((struct class_1465e1ef0 *)((struct class_1465e1ef0 *)this))->ctor_2(); return;
}
