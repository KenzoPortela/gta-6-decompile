#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436cc9a0.h"
#include "unsorted/14087d240.h"
#include "unsorted/1419b0140.h"
#include "unsorted/144d9a260.h"

void sub_1436cc9a0(uint64_t a1, struct s_1436cc9a0_1 *a2)
{
    uint64_t v1, v2;

    sub_14087d240((void *)a2 + 40);
    v1 = a2->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x30_64 = 0;
    sub_14087d240((void *)a2 + 24);
    v2 = a2->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x20_64 = 0;
    return;
}
