#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414a7d20.h"
#include "unsorted/14041aa80.h"
#include "unsorted/144d9a260.h"

struct class_146472740 *class_146472740::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

void class_146472740::dtor()
{
    this->vt = ((struct class_146472740_vtbl *)((void *)&g_146472740));
    return;
}
