#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bebb70.h"
#include "unsorted/141fccaf0.h"
#include "unsorted/1424a0c50.h"
#include "unsorted/144d9a260.h"

struct class_146340380 *class_146340380::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3;

    this->vt = ((struct class_146340380_vtbl *)((void *)&g_146340380));
    v1 = this->f0x12_16;
    if (v1 != 0) {
        v2 = this->f0x8_64;
        v3 = 0;
        do {
            sub_1424a0c50(((struct s_140002c80_32 *)(v2 + v3)));
            v3 = v3 + 32;
        } while ((uint32_t)v1 << 5 != v3);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
