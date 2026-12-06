#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145862c40.h"
#include "unsorted/140001000.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c8350.h"
#include "unsorted/14109c820.h"
#include "unsorted/14134ccb0.h"

int32_t class_1463b57f0::vf131()
{
    if ((this->f0x2948_64 & 0x8c0000000) == 0x840000000) {
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf131((uint64_t)(0));
    }
    return 0;
}

int8_t class_1463b4f30::vf131(uint64_t x1)
{
    int64_t v1;
    struct s_14109c820_0 *v2;
    uint64_t v3;

    if (this->f0x2238_64 == 0) {
        return 0;
    }
    v1 = this->f0x18_64;
    if (!(((uint64_t)v1 >> 29) & 1)) {
        return 0;
    }
    if (((v1 > -1) | ((uint8_t)sub_145862ce0(v1) ^ 1)) != 0) {
        return 0;
    }
    if ((this->f0x10_8 & 1) == 0) {
        v2 = (struct s_14109c820_0 *)sub_14134d000(this);
    } else {
        v2 = (struct s_14109c820_0 *)this->f0x28_64;
    }
    v3 = sub_14109c820(v2, 0, 0, 0, 1);
    return (uint8_t)v3 ^ 1;
}

int8_t sub_145862ce0(uint64_t a1)
{
    return (a1 & 0xc000000000) != 0x4000000000;
}
