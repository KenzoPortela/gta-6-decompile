#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144617340.h"
#include "unsorted/14030ad90.h"
#include "unsorted/140ea71a0.h"
#include "unsorted/144237070.h"

int32_t class_146641860::vf1()
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x20_32;
    if ((uint8_t)sub_140ea7210(this->f0x24_32) == 0) {
        v2 = 0;
    } else {
        v2 = ((struct class_1466482b0 *)((struct class_1466482b0 *)this))->vf1();
    }
    return ((uint64_t)this & 0xffffffffffffff00) | ((v1 != -1) & (uint8_t)v2);
}
