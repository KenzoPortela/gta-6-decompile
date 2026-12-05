#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a92f0.h"
#include "unsorted/1414a4a50.h"
#include "unsorted/1433371a0.h"
#include "unsorted/1433371d0.h"
#include "unsorted/143337240.h"
#include "unsorted/144d9a260.h"

struct class_1463f82d8 *class_1463f82d8::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v2;

    this->vt = ((struct class_1463f82d8_vtbl *)((void *)&g_1463f82d8));
    v1 = this->f0x3a_16;
    if (v1 != 0) {
        sub_1433371d0(((void *)(this->f0x30_64)), v1);
    }
    v2 = this->f0x2a_16;
    if (v2 != 0) {
        sub_1414a5010(((void *)(this->f0x20_64)), v2);
    }
    sub_1457a9360(this->f0x10_64, this->f0x1a_16);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_1457a9360(uint64_t a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        sub_143337240(((struct s_143337240_0 *)(a1 + v1)));
        v1 = v1 + 40;
    } while ((uint64_t)((uint32_t)a2 << 3) * 5 != v1);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
