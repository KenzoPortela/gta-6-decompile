#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a0fd00.h"
#include "unsorted/1400b0c90.h"
#include "unsorted/1402713e0.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144ecf830.h"

int32_t sub_141a0fd00(struct s_141a0fd00_0 *a1)
{
    uint32_t v1, v2;

    sub_144ecf9d0(a1);
    v1 = a1->f0x254_32;
    if (v1 != 0) {
        if ((uint32_t)sub_144dc06c0(a1->f0x250_32) > v1) {
            a1->f0x240_8 = 0;
            sub_140271460(sub_144da0df0(*(uint32_u *)(a1->f0x10_64 + 156)), 1);
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
    }
    VCALL(a1, 142)(a1);
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    sub_144ecf9b0();
    return v2;
}
