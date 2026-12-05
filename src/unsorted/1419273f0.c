#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419273f0.h"
#include "unsorted/140ad6430.h"
#include "unsorted/140f2e680.h"
#include "unsorted/14150bae0.h"
#include "unsorted/141927470.h"

int32_t sub_1419273f0(struct s_1419273f0_0 *a1)
{
    struct s_141927470_0 *v1;

    if (sub_140f2eb10(a1->f0x50_64, a1->f0x58_32, 1) != 0) {
        if (a1->f0x40_64 != 0) {
            v1 = (struct s_141927470_0 *)sub_140f2eb10(a1->f0x50_64, a1->f0x58_32, 1);
            sub_141927470(v1, a1->f0x40_64);
        }
    }
    sub_14150bae0(a1);
    *(uint128_t *)a1 = 0;
    a1->f0x40_64 = 0;
    a1->f0x58_32 = 0x1ffff;
    a1->f0x48_32 = 0x1ffff;
    a1->f0x50_64 = 0;
    *(uint128_u *)((void *)a1 + 116) = 0;
    a1->f0x84_8 = 0;
    a1->f0x88_32 = 0x1ffff;
    return 0;
}
