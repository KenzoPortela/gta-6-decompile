#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416c8210.h"
#include "unsorted/14032c150.h"
#include "unsorted/14032c340.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/1409384c0.h"

struct class_1465e29a0 *class_1465e29a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 1112);
    }
    return this;
}

void class_1465e29a0::dtor()
{
    this->vt = ((struct class_1465e29a0_vtbl *)((void *)&g_1465e29a0));
    ((struct class_1465e1ef0 *)((struct class_1465e1ef0 *)this))->ctor_2(); return;
}
