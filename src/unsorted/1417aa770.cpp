#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417aa770.h"
#include "unsorted/140486630.h"
#include "unsorted/144d9a260.h"

struct class_146704d40 *class_146704d40::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146704d40::dtor()
{
    this->vt = ((struct class_146704d40_vtbl *)((void *)&g_146704d40));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
