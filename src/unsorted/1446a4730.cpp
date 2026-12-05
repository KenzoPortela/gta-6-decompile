#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446a4730.h"
#include "unsorted/141db7490.h"
#include "unsorted/144d9a260.h"

struct class_146663070 *class_146663070::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146663070_vtbl *)((void *)&g_146663070));
    sub_141db7490(((struct s_141db7490_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
