#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a25f70.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140c475e0.h"

void class_14640aa30::vf2(uint32_t a2)
{
    uint32_t v1, v2;

    if (this->f0x50_32 == a2) {
        v1 = this->f0x68_32;
        this->f0x68_32 = v1 + 1;
        *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v1 << 2) + 96) = 0;
        this->f0x50_64 = 0xffffffffffffffff;
        sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 8)));
        this->f0x28_32 = 0;
    }
    if (this->f0x58_32 == a2) {
        v2 = this->f0x68_32;
        this->f0x68_32 = v2 + 1;
        *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v2 << 2) + 96) = 1;
        this->f0x58_64 = 0xffffffffffffffff;
        sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 44)));
        this->f0x4c_32 = 0;
    }
    return;
}
