#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d23d20.h"
#include "unsorted/14152e0c0.h"
#include "unsorted/142f79090.h"
#include "unsorted/144d9a260.h"

struct class_1463b6648 *class_1463b6648::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463b6648_vtbl *)((void *)&g_1463b6648));
    this->f0x30_64 = (uint64_t)&g_1463b6670;
    this->f0x60_64 = 4;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
