#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145403690.h"
#include "unsorted/140007980.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144f3e760.h"

uint64_t sub_145403690(uint64_t a1, struct s_144f3ea40_0 *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = *(uint8_t *)((a1 & 0xfffffffffffffff0) + 250);
    if (v1 > 14) {
        return 0;
    }
    if (((uint32_t)0x718d >> ((uint32_t)v1 & 0x1f)) & 1) {
        v2 = *(uint32_u *)(g_146546af8 + ((uint64_t)v1 << 2));
    } else {
        if ((uint8_t)(v1 - 9) >= 3) {
            return 0;
        }
        v2 = 518;
    }
    return sub_144eb7510(a2, v2);
}
