#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14582a0e0.h"
#include "unsorted/14032c340.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/1409384c0.h"
#include "unsorted/1417ed450.h"
#include "unsorted/14582a140.h"

struct class_1465e27c0 *class_1465e27c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 48);
    }
    return this;
}

void class_1465e27c0::dtor()
{
    this->vt = ((struct class_1465e27c0_vtbl *)((void *)&g_1465e27c0));
    sub_14582a140(((struct class_1465e25e0 *)(this)));
    ((struct class_1465e1ef0 *)((struct class_1465e1ef0 *)this))->ctor_2(); return;
}
