#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145968ef0.h"
#include "unsorted/141974d20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0780.h"

struct class_1465284c0 *class_1465284c0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465284c0_vtbl *)((void *)&g_1465284c0));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
