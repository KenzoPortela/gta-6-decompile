#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142aa1d20.h"
#include "unsorted/14068ade0.h"
#include "unsorted/142a99240.h"
#include "unsorted/144d9a260.h"

struct class_14631f310 *class_14631f310::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14631f310_vtbl *)((void *)&g_14631f310));
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 48)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
