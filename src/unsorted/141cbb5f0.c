#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cbb5f0.h"
#include "unsorted/141160b20.h"
#include "unsorted/145118560.h"

void sub_141cbb5f0(struct s_141cbb5f0_0 *a1)
{
    uint32_t v1;

    a1->f0x1690_32 = 0;
    sub_145118560((void *)a1 + 5632);
    v1 = a1->f0x1688_32;
    if (v1 != 0) {
        memset(a1->f0x1680_64, 0, (uint64_t)v1 << 2);
    }
    a1->f0x168c_32 = 0;
    return;
}
