#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459493c0.h"
#include "unsorted/14044fe70.h"
#include "unsorted/140868da0.h"
#include "unsorted/141ac2ab0.h"
#include "unsorted/141c71620.h"
#include "unsorted/144d9a260.h"

struct class_14650a270 *class_14650a270::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14650a270::dtor()
{
    this->vt = ((struct class_14650a270_vtbl *)((void *)&g_14650a270));
    this->vf4();
    sub_141c71620(((struct s_140003910_0 *)(((char *)((void *)this)) + 112)));
    ((struct class_146509f00 *)((struct class_146509f00 *)this))->ctor(); return;
}
