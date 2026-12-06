#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142353ff0.h"
#include "unsorted/142353d80.h"
#include "unsorted/142353fc0.h"
#include "unsorted/144d9a260.h"

struct class_1461bc650 *class_1461bc650::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1461bc650;
    sub_142353fc0((void *)this + 24);
    if (a2 != 0) {
        sub_144d9c130(this, 40);
    }
    return this;
}
