#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143680fc0.h"
#include "unsorted/14203f1f0.h"
#include "unsorted/142c1f4a0.h"
#include "unsorted/144d9a260.h"

struct class_146488730 *class_146488730::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146488730_vtbl *)((void *)&g_146488730));
    sub_142c1f6c0(((struct s_140007b80_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
