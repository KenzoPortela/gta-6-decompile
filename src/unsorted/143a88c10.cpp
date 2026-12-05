#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a88c10.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140c33a60.h"
#include "unsorted/143a6b410.h"
#include "unsorted/144d9a260.h"

struct class_1465261c0 *class_1465261c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465261c0::dtor()
{
    this->vt = ((struct class_1465261c0_vtbl *)((void *)&g_1465261c0));
    this->f0x6040_64 = 512;
    sub_1401086f0(((void *)(this->f0x20_64))); return;
}
