#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bae9f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14087d240.h"
#include "unsorted/144d9a260.h"

void sub_142bae9f0(uint64_t a1, struct s_142bae9f0_1 *a2)
{
    uint64_t v1;

    sub_14087d240((void *)a2 + 8);
    v1 = a2->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x10_64 = 0;
    return;
}
