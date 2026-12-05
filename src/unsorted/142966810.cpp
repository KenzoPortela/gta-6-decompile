#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142966810.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140f0fcb0.h"
#include "unsorted/144d9a260.h"

struct class_146305830 *class_146305830::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146305830_vtbl *)((void *)&g_146305830));
    this->f0x60_64 = (uint64_t)&g_1461f6a70;
    this->f0x90_64 = 2;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
