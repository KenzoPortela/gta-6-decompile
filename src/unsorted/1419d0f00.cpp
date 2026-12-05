#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419d0f00.h"
#include "unsorted/140486630.h"
#include "unsorted/144d9a260.h"

struct class_1467034b0 *class_1467034b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1467034b0::dtor()
{
    this->vt = ((struct class_1467034b0_vtbl *)((void *)&g_1467034b0));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
