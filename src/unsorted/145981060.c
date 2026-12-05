#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145981060.h"
#include "unsorted/140001000.h"
#include "unsorted/140031a00.h"
#include "unsorted/1402096b0.h"
#include "unsorted/140886720.h"
#include "unsorted/1423692f0.h"
#include "unsorted/14572dda0.h"
#include "unsorted/14573e0a0.h"
#include "unsorted/1459810d0.h"

int32_t sub_145981060(struct s_1402096b0_0 *a1, struct s_14572dde0_0 *a2)
{
    uint64_t v1, v2;
    uint8_t local_c0[65];
    uint8_t local_78[95];

    v1 = sub_1459810d0(a2);
    if ((uint8_t)v1 == 0) {
        v2 = (sub_14572dde0(a2, local_78) & 0xffffffffffffff00) | 1;
        if (*(uint8_t *)&local_78[94] == 0) {
            sub_14573e0a0(a2, local_c0);
            v2 = sub_14236c340(a1, *(uint32_u *)&local_c0[28], *(uint8_t *)&local_c0[64]);
        }
    } else {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    }
    return v2;
}
