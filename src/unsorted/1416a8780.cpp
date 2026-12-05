#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a8780.h"
#include "unsorted/1416a7590.h"
#include "unsorted/144d9a260.h"

struct class_1463aa230 *class_1463aa230::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463aa230_vtbl *)((void *)&g_1463aa230));
    sub_1416a7590(((struct s_1416a7590_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
