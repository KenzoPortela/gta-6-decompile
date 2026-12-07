#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141265850.h"
#include "unsorted/140486630.h"
#include "unsorted/141237fc0.h"
#include "unsorted/141237ff0.h"
#include "unsorted/141307ff0.h"
#include "unsorted/144d9a260.h"

struct class_14670bb00 *class_14670bb00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}

void class_14670bb00::dtor()
{
    this->vt = ((struct class_14670bb00_vtbl *)((void *)&g_14670bb00));
    if (this->f0xa0_32 != 0x1ffff) {
        sub_141307ff0(((char *)((void *)this)) + 160);
    }
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
