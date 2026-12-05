#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443d3b50.h"
#include "unsorted/140576cc0.h"
#include "unsorted/14087ead0.h"
#include "unsorted/144d9a260.h"

struct class_146650370 *class_146650370::deleting_dtor_2(uint32_t a2)
{
    this->vt = ((struct class_146650370_vtbl *)((void *)&g_146650370));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
