#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14491f450.h"
#include "unsorted/140863ea0.h"
#include "unsorted/1448db240.h"
#include "unsorted/144e52400.h"

uint64_t class_14669c4c0::vf1()
{
    uint64_t v1;
    uint8_t v2;

    v1 = rand();
    sub_144e52400(((char *)((void *)this)) + 136, (uint32_t)v1);
    this->f0xe0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    v2 = this->f0xec_8;
    this->f0xdc_8 = this->f0xdc_8 & 0xfb;
    this->f0xd8_8 = 4;
    this->f0xc0_32 = 0;
    this->f0xec_8 = (v2 & 0xc0) | 8;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0x3f00000000000000;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x2b5a8a22)));
}
