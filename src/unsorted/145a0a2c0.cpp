#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a0a2c0.h"
#include "unsorted/1416c45e0.h"
#include "unsorted/144d9a260.h"

struct class_146627cf0 *class_146627cf0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146627cf0::dtor()
{
    this->vt = ((struct class_146627cf0_vtbl *)((void *)&g_146627cf0));
    this->f0xc0_64 = 19;
    return;
}
