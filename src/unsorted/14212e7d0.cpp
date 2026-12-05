#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14212e7d0.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/140863ea0.h"
#include "unsorted/144e52400.h"

uint64_t class_146697c50::vf1()
{
    uint64_t v1;

    this->f0x350_8 = this->f0x350_8 & 0xf9;
    *(uint128_t *)(((char *)((void *)this)) + 816) = 0;
    v1 = rand();
    sub_144e52400(((char *)((void *)this)) + 800, (uint32_t)v1);
    this->f0x340_32 = 0xbf800000;
    this->f0x350_8 = this->f0x350_8 & 0xfe;
    this->f0x348_64 = 0;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x2097f3de)));
}
