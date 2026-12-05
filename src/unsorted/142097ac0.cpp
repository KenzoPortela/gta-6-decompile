#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142097ac0.h"
#include "unsorted/140487980.h"
#include "unsorted/144da28d0.h"
#include "unsorted/14509b3e0.h"
#include "unsorted/1450f2b70.h"

void class_146546c60::sub_142097ac0()
{
    uint16_t v1, v2, v3;

    sub_144da28d0(1);
    this->f0x608_32 = this->f0x608_32 + 1;
    this->f0x690_32 = this->f0x690_32 + 1;
    sub_14509b3e0(((struct class_146186300 *)(this)));
    v1 = this->f0xfe0_16;
    this->f0xfe0_16 = v1 - 1;
    if (v1 == 1) {
        sub_1450f6bb0(((struct class_1465e5e40 *)(((char *)((void *)this)) + 4056)));
    }
    v2 = this->f0x1050_16;
    this->f0x1050_16 = v2 - 1;
    if (v2 == 1) {
        sub_1450f6bb0(((struct class_1465e5e40 *)(((char *)((void *)this)) + 4168)));
    }
    v3 = this->f0x10c0_16;
    this->f0x10c0_16 = v3 - 1;
    if (v3 == 1) {
        sub_1450f6bb0(((struct class_1465e5e40 *)(((char *)((void *)this)) + 4280))); return;
    }
    return;
}
