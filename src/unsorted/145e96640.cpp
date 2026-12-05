#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e96640.h"
#include "unsorted/140486630.h"
#include "unsorted/144c6b730.h"
#include "unsorted/144d9a260.h"

struct class_146712660 *class_146712660::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146712660_vtbl *)((void *)&g_146712660));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
