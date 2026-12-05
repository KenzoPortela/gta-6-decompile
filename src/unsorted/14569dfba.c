#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14569dfba.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1421591b3.h"

void sub_14569dfba(struct s_14569dfba_0 *a1, struct s_14569dfba_1 *a2)
{
    uint64_t v1, v2;

    v1 = bswap64(a1->f0x10_64);
    a2->f0x0_64 = bswap64(a1->f0x18_64);
    a2->f0x8_64 = v1;
    v2 = bswap64(a1->f0x0_64);
    a2->f0x10_64 = bswap64(a1->f0x8_64);
    a2->f0x18_64 = v2;
    return;
}
