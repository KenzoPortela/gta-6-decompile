#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422f84d0.h"
#include "unsorted/1411cf130.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

struct class_1461b0b60 *class_1461b0b60::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461b0b60_vtbl *)((void *)&g_146317150));
    sub_144fb0750(((void *)(this->f0x10_64)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
