#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416e6500.h"
#include "unsorted/140886360.h"
#include "unsorted/1410a9b90.h"

int32_t class_1463b7370::vf3()
{
    uint64_t v1;
    int32_t v2;

    v1 = ((struct class_1463b72e0 *)((struct class_1463b72e0 *)this))->vf3();
    v2 = this->f0x160_32;
    return v2 > (int32_t)v1 ? (uint32_t)v2 : (uint32_t)v1;
}

int32_t class_1463b72e0::vf3()
{
    int8_t v1;
    uint32_t v2;

    v1 = this->f0x15e_8;
    if (v1 > -1) {
        v2 = v1;
    } else {
        v2 = *(uint32_u *)(this->f0x150_64 + 172);
    }
    return v2;
}
