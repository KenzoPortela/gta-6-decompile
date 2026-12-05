#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14599c710.h"
#include "unsorted/142002a70.h"

void sub_14599c710(uint64_t a1, struct class_1463d7100 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d7100 *)(a2))->ctor(); return;
}

struct class_1463d7100 *class_1463d7100::ctor()
{
    this->vt = ((struct class_1463d7100_vtbl *)((void *)&g_1463d7100));
    this->f0x8_32 = 0;
    this->f0xc_64 = 0;
    return this;
}
