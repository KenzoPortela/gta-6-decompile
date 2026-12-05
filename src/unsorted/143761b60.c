#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143761b60.h"
#include "unsorted/140adf130.h"
#include "unsorted/1410c2720.h"
#include "unsorted/144d9a260.h"

void sub_143761b60(uint64_t a1, struct s_143761b60_1 *a2)
{
    uint64_t v1;

    sub_1410c2ea0((void *)a2 + 64);
    v1 = a2->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x40_32 = 0;
    a2->f0x48_64 = 0;
    return;
}
