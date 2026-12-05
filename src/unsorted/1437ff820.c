#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437ff820.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/1400bd5b0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140643e70.h"
#include "unsorted/14131c000.h"
#include "unsorted/14196f130.h"
#include "unsorted/141b22760.h"
#include "unsorted/1455db8cc.h"

void sub_1437ff820(struct s_1437ff820_0 *a1, uint64_t a2)
{
    struct s_1437ff820_35 *v1;
    uint64_t v2, v3, v4;
    uint64_t local_30;
    uint8_t local_24[4];
    uint8_t local_20[8];

    if (a1->f0x98_64 != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 == NULL) {
        return;
    }
    sub_140644b10(local_20, 2);
    v2 = *(uint64_u *)&g_14abce178;
    local_30 = a2;
    if (((v2 + 0x1fffff >= a2) & (v2 <= a2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_30 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_30 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            a2 = local_30;
        }
    }
    sub_14196f390(local_24, a2);
    sub_141b22760((void *)a1 + 148, local_24);
    sub_14131d9d0(local_24);
    a1->f0x98_64 = v1->f0x8_64;
    sub_140644920(local_20);
    return;
}
