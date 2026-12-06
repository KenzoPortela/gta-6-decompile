#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145968ef0.h"
#include "unsorted/141974d20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0780.h"

struct class_1465284c0 *class_1465284c0::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1465284c0;
    sub_144fb0780((void *)this + 24);
    if (a2 != 0) {
        sub_144d9c130(this, 56);
    }
    return this;
}
