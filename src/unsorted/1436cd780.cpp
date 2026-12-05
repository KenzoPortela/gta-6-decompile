#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436cd780.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1436cd6e0.h"
#include "unsorted/144d9a260.h"

struct class_146625d20 *class_146625d20::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146625d20_vtbl *)((void *)&g_146625d20));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
