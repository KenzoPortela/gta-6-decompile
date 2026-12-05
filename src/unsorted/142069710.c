#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142069710.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/14044d3a0.h"
#include "unsorted/144e6d7e0.h"

void sub_142069710(struct s_142069710_0 *a1)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    struct s_140066b50_0 *v3;

    v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_140066b50_0 *)sub_144e6e9f0(v1);
        v4 = sub_140066b50(v3, 0xbff67458);
        if ((uint8_t)sub_14044d3a0(v3, 0x50a7be76) != 0) {
            v5 = sub_140066b50(v3, 0x50a7be76);
        } else {
            v5 = 0;
        }
        v2 = (uint32_t)((uint8_t)v4 | (uint8_t)v5) << 8;
    }
    a1->f0x10_32 = (a1->f0x10_32 & 0xfffffeff) | v2;
    sub_1400ee880(a1); return;
}
