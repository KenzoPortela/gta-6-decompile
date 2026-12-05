#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455a2ce0.h"
#include "unsorted/14002d460.h"
#include "unsorted/1404b8210.h"
#include "unsorted/144e4eea0.h"

int8_t class_14668b920::vf2()
{
    uint64_t rdx;
    int32_t v1;
    uint16_t v2, v3;

    sub_144e4eea0(((struct s_140311890_0 *)(((char *)((void *)this)) + 64)), rdx);
    v1 = this->f0x18_32;
    v2 = this->f0x8_16;
    if ((*(uint8_t *)(*(uint64_u *)(v1 > -1 ? (uint64_t)&g_149fe5f78 : (uint64_t)&g_149fe64f0) + ((uint32_t)v1 & 0x7fffffff) + 8) & 8) != 0) {
        v3 = (uint32_t)v2 | 8;
    } else {
        v3 = (uint32_t)v2 & 0xfff7;
    }
    this->f0x8_16 = v3;
    return 1;
}
