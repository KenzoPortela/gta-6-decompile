#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144160fe0.h"
#include "unsorted/143210b80.h"
#include "unsorted/144d9a260.h"

struct class_1465adc10 *class_1465adc10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465adc10::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1465adc10_vtbl *)((void *)&g_1465adc10));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}
