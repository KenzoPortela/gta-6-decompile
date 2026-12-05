#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b39450.h"
#include "unsorted/140007340.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140392ef0.h"
#include "unsorted/14061c920.h"
#include "unsorted/14062fb00.h"
#include "unsorted/14062fc50.h"
#include "unsorted/140f0fcb0.h"
#include "unsorted/142966e50.h"
#include "unsorted/145073ad0.h"

void sub_141b39450(struct s_141b39450_0 *a1)
{
    a1->f0x18_8 = a1->f0x18_8 | 0x40;
    sub_141b39470(a1);
    a1->f0x18_8 = a1->f0x18_8 & 0xbf;
    return;
}

void sub_141b39470(struct s_141b39470_0 *a1)
{
    uint64_t v1;
    v256_t v2;
    uint8_t local_48[52];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    sub_140f0fea0(a1);
    if (*(uint64_u *)&g_14ab56e38 == v1) {
        if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
            if (*(uint8_t *)((void *)a1 + (int64_t)(int32_t)a1->f0x2e0_32 * 52 + 613) == 0) {
                v2 = *(v256_u *)((void *)a1 + 36);
                *(v256_u *)&local_48[20] = *(v256_u *)((void *)a1 + 56);
                *(v256_u *)local_48 = v2;
                sub_14062fc50(local_48, 32, 0);
                sub_14062fb00(a1, 0, 5, local_48);
            }
        }
    }
    a1->f0x2e4_32 = 0;
    if (a1->f0x58_32 != 0) {
        sub_142966f30(a1, 0);
        sub_142966f30(a1, 1);
    }
    sub_142966ff0(a1);
    sub_14061c920(a1); return;
}
