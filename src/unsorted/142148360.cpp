#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142148360.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140486630.h"
#include "unsorted/140a8f230.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144fefc30.h"

struct class_146704570 *class_146704570::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146704570_vtbl *)((void *)&g_146704570));
    sub_144e3af50(((char *)((void *)this)) + 156);
    sub_144fefc30(((char *)((void *)this)) + 152);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
