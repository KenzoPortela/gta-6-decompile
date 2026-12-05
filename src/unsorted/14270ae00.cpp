#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14270ae00.h"
#include "unsorted/140049600.h"
#include "unsorted/1453ffbd0.h"

struct class_146256740 *class_146256740::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a5;
    v2 = a6;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 542;
    this->vt = ((struct class_146256740_vtbl *)((void *)&g_146256740));
    this->f0xa0_32 = a2;
    this->f0xa4_32 = a3;
    this->f0xa8_32 = a4;
    this->f0xac_32 = v1;
    this->f0xb0_8 = v2;
    return this;
}
