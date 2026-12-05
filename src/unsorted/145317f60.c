#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145317f60.h"
#include "unsorted/140047ce0.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/145317fc0.h"

void sub_145317f60(struct s_145317f60_0 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_1405d5350(a1->f0x8_64, 3, (uint8_t)((a1->f0x58_32 & 0x40) >> 6)) != 0) {
        v1 = sub_145317fc0(a1, (*(uint8_t *)(a1->f0x8_64 + 24) & 2) >> 1);
        a1->f0x58_32 = ((uint32_t)(uint8_t)v1 << 17) | (a1->f0x58_32 & 0xfffdffff);
    }
    return;
}
