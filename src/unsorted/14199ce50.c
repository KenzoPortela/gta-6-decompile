#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14199ce50.h"
#include "unsorted/140643e70.h"
#include "unsorted/14131c000.h"
#include "unsorted/14199cdf0.h"

void sub_14199ce50(struct s_14199ce50_0 *a1)
{
    uint8_t local_20[8];

    if (a1->f0x10_32 != 0) {
        sub_140644b10(local_20, 2);
        sub_14131d9d0((void *)a1 + 16);
        a1->f0x8_64 = 0;
        a1->f0x14_32 = 0xffffffff;
        sub_140644920(local_20);
    }
    return;
}
