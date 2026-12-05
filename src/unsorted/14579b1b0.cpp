#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579b1b0.h"
#include "unsorted/141824ce0.h"
#include "unsorted/141824d10.h"
#include "unsorted/144d9a260.h"

struct class_146402070 *class_146402070::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146402070::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146402070_vtbl *)((void *)&g_146402070));
    v1 = this->f0xd0_64;
    if (v1 != 0) {
        sub_144d9c130(v1); return;
    }
    return;
}
