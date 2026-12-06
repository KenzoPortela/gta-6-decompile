#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142069da0.h"
#include "unsorted/1405c6480.h"
#include "unsorted/140c97620.h"
#include "unsorted/144ecebe0.h"

uint64_t sub_142069da0(struct s_142069da0_0 *a1)
{
    uint64_t v1;

    v1 = sub_144ecebe0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if ((uint8_t)v1 != 0 || a1->f0x10_8 != 1) {
        return sub_140c97620(a1, 1, 0);
    }
    return v1;
}
