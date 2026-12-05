#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a8430.h"
#include "unsorted/1416a9a10.h"
#include "unsorted/142ae9ea0.h"
#include "unsorted/144d9a260.h"

struct class_1465a7d80 *class_1465a7d80::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465a7d80_vtbl *)((void *)&g_1465a7d80));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
