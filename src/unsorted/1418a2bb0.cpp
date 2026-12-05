#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418a2bb0.h"
#include "unsorted/140486630.h"
#include "unsorted/1417dd5b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144fefc30.h"

struct class_146704bb0 *class_146704bb0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146704bb0::dtor()
{
    this->vt = ((struct class_146704bb0_vtbl *)((void *)&g_146704bb0));
    sub_144e3af50(((char *)((void *)this)) + 188);
    sub_144fefc30(((char *)((void *)this)) + 168);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
