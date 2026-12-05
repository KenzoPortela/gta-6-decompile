#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142036280.h"
#include "unsorted/141153270.h"
#include "unsorted/141153750.h"
#include "unsorted/141849070.h"
#include "unsorted/144d9a260.h"

struct class_146472610 *class_146472610::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146472610_vtbl *)((void *)&g_146472610));
    sub_141153750(((struct s_141153750_0 *)(((char *)((void *)this)) + 48)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
