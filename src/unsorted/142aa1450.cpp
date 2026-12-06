#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142aa1450.h"
#include "unsorted/14068ade0.h"
#include "unsorted/142a99240.h"
#include "unsorted/144d9a260.h"

struct class_14631f540 *class_14631f540::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_14631f540;
    sub_14068ade0((void *)this + 48);
    if (a2 != 0) {
        sub_144d9c130(this, 64);
    }
    return this;
}
