#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bb42d0.h"
#include "unsorted/140140f80.h"
#include "unsorted/142bb4220.h"
#include "unsorted/144d9a260.h"

struct class_14633cc60 *class_14633cc60::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14633cc60_vtbl *)((void *)&g_14633cc60));
    this->f0x14c_32 = 0;
    v1 = this->f0x150_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x148_32 = 0;
    this->f0x150_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
