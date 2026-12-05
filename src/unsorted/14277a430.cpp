#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14277a430.h"
#include "unsorted/1407317c0.h"
#include "unsorted/14276b500.h"
#include "unsorted/144d9a260.h"

struct class_1462eb260 *class_1462eb260::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1462eb260_vtbl *)((void *)&g_1462eb260));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
