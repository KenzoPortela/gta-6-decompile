#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff1d30.h"
#include "unsorted/141801c90.h"
#include "unsorted/1418d8bd0.h"

int8_t sub_141ff1d30(struct s_141ff1d30_0 *a1, struct s_141ff1d30_1 *a2)
{
    uint8_t v1;

    a1->f0xa48_64 = a2->f0x0_64;
    a1->f0xa50_64 = a2->f0x8_64;
    if ((void *)&a1->f0xa48_64 != a2) {
        sub_141801c90((void *)a1 + 2648, a2->f0x10_64);
    }
    a1->f0xa60_32 = a2->f0x18_32;
    v1 = a2->f0x1c_8;
    a1->f0xa64_8 = v1;
    return v1;
}
