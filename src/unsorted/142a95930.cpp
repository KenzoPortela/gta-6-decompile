#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a95930.h"
#include "unsorted/140fb6c20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fefc30.h"

struct class_14631f218 *class_14631f218::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_14631f218;
    sub_144fefc30((void *)this + 12);
    if (a2 != 0) {
        sub_144d9c130(this, 16);
    }
    return this;
}
