#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1280.h"
#include "unsorted/1416a7590.h"
#include "unsorted/142f1ca20.h"
#include "unsorted/144d9a260.h"

struct class_1463aa1d0 *class_1463aa1d0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463aa1d0_vtbl *)((void *)&g_1463aa1d0));
    sub_1416a7590(((struct s_1416a7590_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
