#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141336750.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/141336710.h"
#include "unsorted/1416d7e00.h"

struct class_1466314a8 *class_1466314a8::ctor(uint32_t a2, uint32_t a3, uint8_t a4)
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_1466314a8_vtbl *)((void *)&g_1466314a8));
    this->f0x10_32 = a2;
    this->f0x14_32 = a4;
    this->f0x18_32 = 0;
    this->f0x1c_16 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    sub_1416d7e00(this, a3, 0);
    return this;
}
