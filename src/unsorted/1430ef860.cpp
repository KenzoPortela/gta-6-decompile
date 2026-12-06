#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430ef860.h"
#include "unsorted/14019bc20.h"
#include "unsorted/14068ade0.h"
#include "unsorted/141003c40.h"
#include "unsorted/144d9a260.h"

struct class_1463cc780 *class_1463cc780::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1463cc780;
    sub_14068ade0((void *)this + 32);
    if (a2 != 0) {
        sub_144d9c130(this, 80);
    }
    return this;
}
