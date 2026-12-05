#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c28760.h"
#include "unsorted/141a3c7e0.h"
#include "unsorted/141a3c810.h"
#include "unsorted/144d9a260.h"

struct class_146347070 *class_146347070::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146347070::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_146347070_vtbl *)((void *)&g_146347070));
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = this->f0x38_64;
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}
