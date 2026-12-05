#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443e2200.h"
#include "unsorted/140007d70.h"
#include "unsorted/140989c90.h"
#include "unsorted/14242ef70.h"
#include "unsorted/144d9a260.h"

struct class_1465fb800 *class_1465fb800::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465fb800::dtor()
{
    this->vt = ((struct class_1465fb800_vtbl *)((void *)&g_1465fb800));
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->dtor(); return;
}
