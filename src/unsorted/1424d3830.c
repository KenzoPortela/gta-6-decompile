#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424d3830.h"
#include "unsorted/1404f1710.h"

void sub_1424d3830(struct s_1424d3830_0 *a1)
{
    struct s_1424d3830_32 *v1;
    uint64_t v2;

    v1 = (struct s_1424d3830_32 *)a1->f0x40_64;
    if (v1 != NULL) {
        v1->f0x120_16 = v1->f0x120_16 - 1;
        if (a1->f0x30_32 == 2) {
            v2 = a1->f0x40_64 + 290;
            *(uint16_u *)v2 = *(uint16_u *)v2 - 1;
        }
        a1->f0x40_64 = 0;
        a1->f0x48_8 = 0;
    }
    a1->f0x34_32 = 0;
    return;
}
