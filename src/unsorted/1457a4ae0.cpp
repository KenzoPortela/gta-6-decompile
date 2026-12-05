#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a4ae0.h"
#include "unsorted/141adc4e0.h"
#include "unsorted/142ad7e80.h"
#include "unsorted/144d9a260.h"

struct class_14632da10 *class_14632da10::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14632da10_vtbl *)((void *)&g_14632da10));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
