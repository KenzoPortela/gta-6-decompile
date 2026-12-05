#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579a390.h"
#include "unsorted/140e44d30.h"
#include "unsorted/144d9a260.h"

struct class_14634f770 *class_14634f770::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14634f770::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14634f770_vtbl *)((void *)&g_14634f770));
    v1 = this->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1); return;
    }
    return;
}
