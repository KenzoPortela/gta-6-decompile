#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142409a20.h"
#include "unsorted/140071c90.h"
#include "unsorted/1423f9110.h"
#include "unsorted/144d9a260.h"

struct class_1461dcb20 *class_1461dcb20::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461dcb20_vtbl *)((void *)&g_1461dcb20));
    this->f0x1010_64 = 255;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
