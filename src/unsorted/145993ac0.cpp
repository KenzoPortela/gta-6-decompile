#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145993ac0.h"
#include "unsorted/140486630.h"
#include "unsorted/141307ff0.h"
#include "unsorted/141c16ad0.h"
#include "unsorted/144d9a260.h"

struct class_146701b30 *class_146701b30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146701b30::dtor()
{
    this->vt = ((struct class_146701b30_vtbl *)((void *)&g_146701b30));
    if (this->f0x13c_32 != 0x1ffff) {
        sub_141307ff0(((char *)((void *)this)) + 316);
    }
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 208)));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 160)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
