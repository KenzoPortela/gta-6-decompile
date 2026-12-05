#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457447e0.h"
#include "unsorted/14051ab40.h"
#include "unsorted/14068ade0.h"
#include "unsorted/144d9a260.h"

struct class_1463cc6e0 *class_1463cc6e0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463cc6e0_vtbl *)((void *)&g_1463cc6e0));
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 40)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
