#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142aa1c50.h"
#include "unsorted/14068ade0.h"
#include "unsorted/142a99240.h"
#include "unsorted/144d9a260.h"

struct class_14631f360 *class_14631f360::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14631f360_vtbl *)((void *)&g_14631f360));
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 48)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
