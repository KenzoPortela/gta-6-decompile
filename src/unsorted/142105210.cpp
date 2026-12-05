#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142105210.h"
#include "unsorted/14031ed60.h"
#include "unsorted/140b1f100.h"
#include "unsorted/145073c10.h"

int8_t class_146642240::vf4()
{
    struct s_142105210_32 *v1;
    uint32_t v2, v3;
    struct s_142105210_33 *v4;
    uint8_t v5;

    v1 = (struct s_142105210_32 *)sub_145073c10();
    v2 = ((uint64_t)v1 & 0xffffffffffffff00) | v1->f0xbf1_8;
    v3 = this->f0x10_32;
    if ((int32_t)v3 > 0) {
        v4 = (struct s_142105210_33 *)sub_145073c10();
        v2 = v2;
        v5 = v4->f0xa88_32 < v3;
    } else {
        v5 = 0;
    }
    return ((uint8_t)v2 | v5) & 1;
}
