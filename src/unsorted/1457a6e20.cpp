#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a6e20.h"
#include "unsorted/142003bf0.h"
#include "unsorted/1431c5780.h"
#include "unsorted/144d9a260.h"

struct class_1463d7b70 *class_1463d7b70::deleting_dtor(uint64_t a2)
{
    uint16_t v1;

    this->vt = ((struct class_1463d7b70_vtbl *)((void *)&g_1463d7b70));
    v1 = this->f0x12_16;
    if (v1 != 0) {
        sub_1431c5780(((void *)(this->f0x8_64)), v1);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
