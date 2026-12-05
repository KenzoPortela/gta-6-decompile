#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458e7670.h"
#include "unsorted/14190a050.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458947f0.h"

struct class_146187b80 *class_146187b80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146187b80::dtor()
{
    this->vt = ((struct class_146187b80_vtbl *)((void *)&g_146187b80));
    return;
}
