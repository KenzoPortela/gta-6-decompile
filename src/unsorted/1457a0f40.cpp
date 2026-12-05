#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a0f40.h"
#include "unsorted/1416a8620.h"
#include "unsorted/142ae6c00.h"
#include "unsorted/144d9a260.h"

struct class_14632c660 *class_14632c660::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14632c660_vtbl *)((void *)&g_14632c660));
    sub_1416a8620(((struct s_1416a8620_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
